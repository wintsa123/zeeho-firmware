// 功能：功能未能确认；可见对 _mcount、msleep 的调用。
// rea decompile_all
// name: FUN_00102d20
// address: 0x102d20
// body: available
// range: 0x102d20-0x102dc3 inclusive
// range: 0x102dc8-0x102deb inclusive
// range: 0x102df0-0x102e2b inclusive
// range: 0x102e30-0x102e43 inclusive
// range: 0x102e48-0x102e5b inclusive
// range: 0x102e60-0x102e8b inclusive
// range: 0x102e90-0x102eaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00102d20(long param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  _mcount();
  plVar4 = *(long **)(*(long *)(param_1 + 0x1f8) + (long)param_2 * 8 + -8);
  if (*(int *)(param_1 + 0x58) == 0) {
    lVar3 = *(long *)(param_1 + 8);
    if (*(char *)(lVar3 + 0x34e) == '\x03') {
      lVar5 = *plVar4;
      if ((lVar5 != 0) && ((*(byte *)(lVar5 + 0x4d8) & 5) == 5)) {
        iVar2 = FUN_00101240(lVar3,(char)plVar4[0x60]);
        if (iVar2 == 0) {
          msleep(0x28);
          iVar2 = FUN_00102160(lVar5);
          if (iVar2 != 0) goto LAB_00102e6c;
        }
        else {
LAB_00102e6c:
          dev_warn(lVar5 + 0x98,"Port disable: can\'t disable remote wake\n");
        }
        *(byte *)(lVar5 + 0x4d8) = *(byte *)(lVar5 + 0x4d8) & 0xfe;
        lVar3 = *(long *)(param_1 + 8);
      }
      iVar2 = FUN_00101240(lVar3,*(byte *)(plVar4 + 0x60) | 0x300,5);
    }
    else {
      iVar2 = usb_clear_port_feature(lVar3,param_2,1);
    }
    lVar3 = *plVar4;
    if ((lVar3 == 0) || (param_3 == 0)) {
      bVar1 = iVar2 != 0 && iVar2 != -0x13;
      goto LAB_00102d9c;
    }
    bVar1 = iVar2 != 0 && iVar2 != -0x13;
  }
  else {
    lVar3 = *plVar4;
    if ((lVar3 == 0) || (param_3 == 0)) {
      return 0;
    }
    bVar1 = false;
    iVar2 = 0;
  }
  usb_set_device_state(lVar3,0);
LAB_00102d9c:
  if (bVar1) {
    dev_err(plVar4 + 1,"cannot disable (err = %d)\n",iVar2);
  }
  return iVar2;
}

