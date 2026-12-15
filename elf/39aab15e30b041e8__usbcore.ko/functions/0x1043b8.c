// 功能：功能未能确认；可见对 _mcount、usb_autoresume_device 的调用。
// rea decompile_all
// name: usb_reset_device
// address: 0x1043b8
// body: available
// range: 0x1043b8-0x104553 inclusive
// range: 0x104558-0x1045d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int usb_reset_device(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  uint uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  
  _mcount();
  lVar11 = *(long *)(param_1 + 0x370);
  lVar5 = *(long *)(param_1 + 0x38);
  if (lVar5 == 0) {
    return ((*(uint *)(param_1 + 0x18) & 0xfffffff7) != 0) - 0x16;
  }
  if (*(long *)(lVar5 + 0x370) == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = 0;
    if (*(int *)(lVar5 + 0x4b8) != 0) {
      lVar6 = *(long *)(*(long *)(*(long *)(lVar5 + 0x370) + 0x98) + 0xd0);
    }
  }
  if ((*(uint *)(param_1 + 0x18) & 0xfffffff7) == 0) {
    iVar3 = -0x16;
  }
  else {
    lVar9 = sp_el0;
    uVar1 = *(uint *)(lVar9 + 0x2c);
    lVar5 = *(long *)(*(long *)(lVar6 + 0x1f8) + (ulong)*(byte *)(param_1 + 0x482) * 8 + -8);
    *(uint *)(lVar9 + 0x2c) = uVar1 | 0x80000;
    usb_autoresume_device(param_1);
    if (lVar11 == 0) {
      lVar5 = lVar5 + 0x2d8;
      mutex_lock(lVar5);
      iVar3 = FUN_00103e70(param_1);
      mutex_unlock(lVar5);
    }
    else {
      uVar8 = (uint)*(byte *)(lVar11 + 4);
      if (*(byte *)(lVar11 + 4) != 0) {
        plVar10 = (long *)(lVar11 + 0x98);
        iVar3 = 0;
        do {
          lVar9 = *plVar10;
          lVar6 = *(long *)(lVar9 + 0xc0);
          if (lVar6 != 0) {
            if ((*(code **)(lVar6 + -0x30) == (code *)0x0) || (*(long *)(lVar6 + -0x28) == 0)) {
              if (*(int *)(lVar9 + 0x24) == 2) goto LAB_00104564;
            }
            else {
              iVar2 = (**(code **)(lVar6 + -0x30))(lVar9);
              if (iVar2 != 0) {
LAB_00104564:
                usb_forced_unbind_intf(lVar9);
              }
              uVar8 = (uint)*(byte *)(lVar11 + 4);
            }
          }
          iVar3 = iVar3 + 1;
          plVar10 = plVar10 + 1;
        } while (iVar3 < (int)uVar8);
      }
      lVar5 = lVar5 + 0x2d8;
      mutex_lock(lVar5);
      iVar3 = FUN_00103e70(param_1);
      mutex_unlock(lVar5);
      iVar2 = *(byte *)(lVar11 + 4) - 1;
      if (*(byte *)(lVar11 + 4) != 0) {
        do {
          while ((lVar5 = *(long *)(lVar11 + (long)iVar2 * 8 + 0x98),
                 (*(byte *)(lVar5 + 0x28) >> 5 & 1) != 0 || (*(long *)(lVar5 + 0xc0) == 0))) {
LAB_001044cc:
            iVar2 = iVar2 + -1;
            if (iVar2 == -1) goto LAB_00104514;
          }
          pcVar7 = *(code **)(*(long *)(lVar5 + 0xc0) + -0x28);
          if (pcVar7 != (code *)0x0) {
            iVar4 = (*pcVar7)(lVar5);
            if (iVar4 != 0) goto LAB_001044c0;
            goto LAB_001044cc;
          }
          if (*(int *)(lVar5 + 0x24) == 2) {
LAB_001044c0:
            *(byte *)(lVar5 + 0x28) = *(byte *)(lVar5 + 0x28) | 0x20;
            goto LAB_001044cc;
          }
          iVar2 = iVar2 + -1;
        } while (iVar2 != -1);
      }
LAB_00104514:
      usb_unbind_and_rebind_marked_interfaces(param_1);
    }
    usb_autosuspend_device(param_1);
    lVar5 = sp_el0;
    *(uint *)(lVar5 + 0x2c) = *(uint *)(lVar5 + 0x2c) & 0xfff7ffff | uVar1 & 0x80000;
  }
  return iVar3;
}

