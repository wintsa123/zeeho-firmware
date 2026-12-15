// 功能：功能未能确认；可见对 _mcount、usb_find_alt_setting 的调用。
// rea decompile_all
// name: usb_hcd_alloc_bandwidth
// address: 0x10b2c0
// body: available
// range: 0x10b2c0-0x10b4b3 inclusive
// range: 0x10b4b8-0x10b503 inclusive
// range: 0x10b508-0x10b563 inclusive
// range: 0x10b568-0x10b59b inclusive
// range: 0x10b5a0-0x10b5f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int usb_hcd_alloc_bandwidth(long param_1,long param_2,long param_3,long param_4)

{
  byte bVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0x40);
  lVar4 = *(long *)(lVar5 + 0x108);
  if (*(long *)(lVar4 + 0x100) == 0) {
    return 0;
  }
  if (param_2 == 0 && param_3 == 0) {
    plVar3 = (long *)(param_1 + 0x380);
    do {
      if (plVar3[0x10] != 0) {
        (**(code **)(lVar4 + 0xf8))(lVar5,param_1,plVar3[0x10]);
        lVar4 = *(long *)(lVar5 + 0x108);
      }
      lVar6 = *plVar3;
      plVar3 = plVar3 + 1;
      if (lVar6 != 0) {
        (**(code **)(lVar4 + 0xf8))(lVar5,param_1,lVar6);
        lVar4 = *(long *)(lVar5 + 0x108);
      }
    } while (plVar3 != (long *)(param_1 + 0x3f8));
    (**(code **)(lVar4 + 0x100))(lVar5,param_1);
    return 0;
  }
  if (param_2 != 0) {
    bVar1 = *(byte *)(param_2 + 4);
    plVar3 = (long *)(param_1 + 0x380);
    do {
      if (((plVar3[0x10] != 0) &&
          (iVar2 = (**(code **)(*(long *)(lVar5 + 0x108) + 0xf8))(lVar5,param_1,plVar3[0x10]),
          iVar2 < 0)) ||
         ((*plVar3 != 0 &&
          (iVar2 = (**(code **)(*(long *)(lVar5 + 0x108) + 0xf8))(lVar5,param_1,*plVar3), iVar2 < 0)
          ))) goto LAB_0010b3fc;
      plVar3 = plVar3 + 1;
    } while ((long *)(param_1 + 0x3f8) != plVar3);
    if (bVar1 != 0) {
      plVar3 = (long *)(param_2 + 0x198);
      do {
        lVar6 = *plVar3;
        iVar7 = 0;
        lVar4 = usb_find_alt_setting(param_2,*(undefined1 *)(lVar6 + 10),0);
        if (lVar4 == 0) {
          lVar4 = lVar6 + 8;
        }
        if (*(char *)(lVar4 + 4) != '\0') {
          do {
            lVar6 = (long)iVar7;
            iVar7 = iVar7 + 1;
            iVar2 = (**(code **)(*(long *)(lVar5 + 0x108) + 0xf0))
                              (lVar5,param_1,*(long *)(lVar4 + 0x18) + lVar6 * 0x50);
            if (iVar2 < 0) goto LAB_0010b3fc;
          } while (iVar7 < (int)(uint)*(byte *)(lVar4 + 4));
        }
        plVar3 = plVar3 + 1;
      } while ((long *)(param_2 + ((ulong)(bVar1 - 1) + 0x34) * 8) != plVar3);
    }
  }
  if (param_3 != 0 && param_4 != 0) {
    plVar3 = (long *)usb_ifnum_to_if(param_1,*(undefined1 *)(param_3 + 2));
    if (plVar3 == (long *)0x0) {
      return -0x16;
    }
    if (((*(byte *)(plVar3 + 5) >> 6 & 1) != 0) &&
       (param_3 = usb_altnum_to_altsetting(plVar3,0), param_3 == 0)) {
      param_3 = *plVar3;
    }
    iVar7 = 0;
    if (*(char *)(param_3 + 4) != '\0') {
      do {
        lVar4 = (long)iVar7;
        iVar7 = iVar7 + 1;
        iVar2 = (**(code **)(*(long *)(lVar5 + 0x108) + 0xf8))
                          (lVar5,param_1,*(long *)(param_3 + 0x18) + lVar4 * 0x50);
        if (iVar2 < 0) goto LAB_0010b3fc;
      } while (iVar7 < (int)(uint)*(byte *)(param_3 + 4));
    }
    iVar7 = 0;
    if (*(char *)(param_4 + 4) != '\0') {
      do {
        lVar4 = (long)iVar7;
        iVar7 = iVar7 + 1;
        iVar2 = (**(code **)(*(long *)(lVar5 + 0x108) + 0xf0))
                          (lVar5,param_1,*(long *)(param_4 + 0x18) + lVar4 * 0x50);
        if (iVar2 < 0) goto LAB_0010b3fc;
      } while (iVar7 < (int)(uint)*(byte *)(param_4 + 4));
    }
  }
  iVar2 = (**(code **)(*(long *)(lVar5 + 0x108) + 0x100))(lVar5,param_1);
  if (iVar2 < 0) {
LAB_0010b3fc:
    (**(code **)(*(long *)(lVar5 + 0x108) + 0x108))(lVar5,param_1);
  }
  return iVar2;
}

