// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: usb_alloc_dev
// address: 0x1005d0
// body: available
// range: 0x1005d0-0x1007db inclusive
// range: 0x1007e0-0x1007fb inclusive
// range: 0x100800-0x100843 inclusive
// range: 0x100848-0x10089f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long usb_alloc_dev(long param_1,long *param_2,uint param_3)

{
  char *__s;
  byte bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  uVar8 = (ulong)param_3;
  _mcount();
  lVar4 = kmem_cache_alloc_trace(_DAT_00129670,0x24080c0,0x520);
  if (lVar4 != 0) {
    lVar5 = usb_get_hcd(param_2);
    if (lVar5 != 0) {
      if ((*(code **)(param_2[0x21] + 0xd0) == (code *)0x0 || param_1 == 0) ||
         (iVar3 = (**(code **)(param_2[0x21] + 0xd0))(param_2,lVar4), iVar3 != 0)) {
        lVar5 = lVar4 + 0x98;
        bVar2 = true;
        device_initialize(lVar5);
        lVar6 = *param_2;
        *(undefined ***)(lVar4 + 0xf0) = &usb_device_type;
        *(undefined ***)(lVar4 + 0x120) = &usb_bus_type;
        *(undefined ***)(lVar4 + 800) = &usb_device_groups;
        *(undefined8 *)(lVar4 + 0x270) = *(undefined8 *)(lVar6 + 0x1d8);
        uVar7 = *(undefined8 *)(lVar6 + 0x1e8);
        *(undefined4 *)(lVar4 + 0x4c0) = 0;
        *(undefined8 *)(lVar4 + 0x280) = uVar7;
        *(long *)(lVar4 + 0x60) = lVar4 + 0x60;
        *(long *)(lVar4 + 0x68) = lVar4 + 0x60;
        *(undefined1 *)(lVar4 + 0x49) = 5;
        *(undefined1 *)(lVar4 + 0x48) = 7;
        *(undefined4 *)(lVar4 + 0x18) = 1;
        *(undefined4 *)(lVar4 + 0x518) = 1;
        usb_enable_endpoint(lVar4,lVar4 + 0x48,0);
        *(byte *)(lVar4 + 0x484) = *(byte *)(lVar4 + 0x484) | 1;
        if (param_1 == 0) {
          lVar6 = param_2[1];
          *(long *)(lVar4 + 0x98) = *param_2;
          *(undefined4 *)(lVar4 + 0x14) = 0;
          *(undefined1 *)(lVar4 + 4) = 0x30;
          dev_set_name(lVar5,"usb%d",(int)lVar6);
        }
        else {
          __s = (char *)(lVar4 + 4);
          if (*(char *)(param_1 + 4) == '0') {
            snprintf(__s,0x10,"%d",uVar8);
            *(undefined4 *)(lVar4 + 0x14) = 0;
          }
          else {
            snprintf(__s,0x10,"%s.%d",(char *)(param_1 + 4),param_3);
            if (param_3 < 0xf) {
              *(uint *)(lVar4 + 0x14) =
                   (param_3 << (ulong)((*(byte *)(param_1 + 0x483) - 1) * 4 & 0x1f)) +
                   *(int *)(param_1 + 0x14);
            }
            else {
              *(int *)(lVar4 + 0x14) =
                   (0xf << (ulong)((*(byte *)(param_1 + 0x483) - 1) * 4 & 0x1f)) +
                   *(int *)(param_1 + 0x14);
            }
          }
          lVar6 = param_2[1];
          *(long *)(lVar4 + 0x98) = param_1 + 0x98;
          dev_set_name(lVar5,"%d-%s",(int)lVar6,__s);
          if (*(long *)(param_1 + 0x38) == 0) {
            uVar8 = usb_hcd_find_raw_port_number(param_2,uVar8);
            uVar8 = uVar8 & 0xffffffff;
          }
          bVar2 = false;
          uVar7 = usb_of_get_child_node(*(undefined8 *)(param_1 + 0x2c8),uVar8);
          *(undefined8 *)(lVar4 + 0x2c8) = uVar7;
        }
        iVar3 = DAT_001268e8;
        *(char *)(lVar4 + 0x482) = (char)param_3;
        *(long *)(lVar4 + 0x38) = param_1;
        *(long **)(lVar4 + 0x40) = param_2;
        *(long *)(lVar4 + 0x4a8) = lVar4 + 0x4a8;
        *(long *)(lVar4 + 0x4b0) = lVar4 + 0x4a8;
        pm_runtime_set_autosuspend_delay(lVar5,iVar3 * 1000);
        lVar5 = _jiffies;
        *(long *)(lVar4 + 0x4d0) = _jiffies;
        *(long *)(lVar4 + 0x4c8) = -lVar5;
        if (bVar2) {
          *(byte *)(lVar4 + 0x484) = *(byte *)(lVar4 + 0x484) | 8;
          return lVar4;
        }
        bVar1 = *(byte *)(lVar4 + 0x484);
        *(byte *)(lVar4 + 0x484) =
             bVar1 & 0xc0 |
             bVar1 & 0x10 | bVar1 & 7 | (byte)(((uint)((ulong)param_2[0x24] >> 8) & 1) << 3) |
             (*(byte *)(param_2 + 0x25) >> 5 & 1) << 5;
        return lVar4;
      }
      usb_put_hcd(param_2);
    }
    kfree(lVar4);
  }
  return 0;
}

