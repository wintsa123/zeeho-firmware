// 功能：功能未能确认；可见对 _mcount、device_del 的调用。
// rea decompile_all
// name: usb_disable_device
// address: 0x10e5c8
// body: available
// range: 0x10e5c8-0x10e63b inclusive
// range: 0x10e640-0x10e7df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_disable_device(long param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  
  _mcount();
  lVar6 = *(long *)(param_1 + 0x40);
  lVar3 = *(long *)(param_1 + 0x370);
  if (lVar3 != 0) {
    if (*(char *)(lVar3 + 4) != '\0') {
      iVar5 = 0;
      do {
        lVar4 = (long)iVar5;
        iVar5 = iVar5 + 1;
        lVar3 = *(long *)(lVar3 + lVar4 * 8 + 0x98);
        *(byte *)(lVar3 + 0x28) = *(byte *)(lVar3 + 0x28) | 4;
        lVar3 = *(long *)(param_1 + 0x370);
      } while (iVar5 < (int)(uint)*(byte *)(lVar3 + 4));
      iVar5 = 0;
      if (*(byte *)(lVar3 + 4) != 0) {
        do {
          while( true ) {
            lVar4 = (long)iVar5;
            iVar5 = iVar5 + 1;
            lVar4 = *(long *)(lVar3 + lVar4 * 8 + 0x98);
            if ((*(byte *)(lVar4 + 0x7c) >> 1 & 1) == 0) break;
            FUN_0010df80();
            device_del(lVar4 + 0x30);
            lVar3 = *(long *)(param_1 + 0x370);
            bVar2 = *(byte *)(lVar3 + 4);
            if ((int)(uint)bVar2 <= iVar5) goto LAB_0010e688;
          }
          bVar2 = *(byte *)(lVar3 + 4);
        } while (iVar5 < (int)(uint)bVar2);
LAB_0010e688:
        if (bVar2 != 0) {
          iVar5 = 0;
          do {
            lVar4 = (long)iVar5;
            iVar5 = iVar5 + 1;
            lVar4 = (lVar4 + 0x12) * 8;
            put_device(*(long *)(lVar3 + lVar4 + 8) + 0x30);
            *(undefined8 *)(*(long *)(param_1 + 0x370) + lVar4 + 8) = 0;
            lVar3 = *(long *)(param_1 + 0x370);
          } while (iVar5 < (int)(uint)*(byte *)(lVar3 + 4));
        }
      }
    }
    if ((*(byte *)(param_1 + 0x485) >> 1 & 1) == 0) {
      usb_unlocked_disable_lpm(param_1);
      usb_disable_ltm(param_1);
      *(undefined8 *)(param_1 + 0x370) = 0;
      iVar5 = *(int *)(param_1 + 0x18);
    }
    else {
      usb_set_usb2_hardware_lpm(param_1,0);
      usb_unlocked_disable_lpm(param_1);
      usb_disable_ltm(param_1);
      *(undefined8 *)(param_1 + 0x370) = 0;
      iVar5 = *(int *)(param_1 + 0x18);
    }
    if (iVar5 == 7) {
      usb_set_device_state(param_1,6);
    }
  }
  if (*(long *)(*(long *)(lVar6 + 0x108) + 0x100) != 0) {
    iVar5 = param_2;
    if (param_2 < 0x10) {
      do {
        usb_disable_endpoint(param_1,iVar5,0);
        iVar1 = iVar5 + 0x80;
        iVar5 = iVar5 + 1;
        usb_disable_endpoint(param_1,iVar1,0);
      } while (iVar5 != 0x10);
    }
    mutex_lock(*(undefined8 *)(lVar6 + 0x1e8));
    usb_hcd_alloc_bandwidth(param_1,0,0,0);
    mutex_unlock(*(undefined8 *)(lVar6 + 0x1e8));
  }
  if (param_2 < 0x10) {
    do {
      usb_disable_endpoint(param_1,param_2,1);
      iVar5 = param_2 + 0x80;
      param_2 = param_2 + 1;
      usb_disable_endpoint(param_1,iVar5,1);
    } while (param_2 != 0x10);
  }
  return;
}

