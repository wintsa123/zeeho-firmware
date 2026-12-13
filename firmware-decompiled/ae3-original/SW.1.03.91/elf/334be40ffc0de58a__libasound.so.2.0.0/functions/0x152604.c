// 功能：功能未能确认；可见对 snd_mixer_elem_get_type、__assert_fail 的调用。
// rea decompile_all
// name: FUN_00152604
// address: 0x152604
// body: available
// range: 0x152604-0x1529e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x152650 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00152604(undefined8 param_1)

{
  void *__src;
  void *__src_00;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  undefined1 auStack_6c8 [256];
  undefined1 auStack_5c8 [256];
  undefined1 auStack_4c8 [1224];
  
  iVar3 = snd_mixer_elem_get_type();
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("snd_mixer_elem_get_type(elem) == SND_MIXER_ELEM_SIMPLE","simple_none.c",0x147,
                  "selem_read");
  }
  lVar5 = snd_mixer_elem_get_private(param_1);
  __src = (void *)(lVar5 + 0x270);
  memcpy(auStack_6c8,__src,0x100);
  memset(__src,0,0x100);
  iVar3 = *(int *)(lVar5 + 0x370);
  __src_00 = (void *)(lVar5 + 0x3a0);
  *(undefined4 *)(lVar5 + 0x370) = 0xffffffff;
  memcpy(auStack_5c8,__src_00,0x100);
  memset(__src_00,0,0x100);
  iVar2 = *(int *)(lVar5 + 0x4a0);
  *(undefined4 *)(lVar5 + 0x4a0) = 0xffffffff;
  if (((*(long *)(lVar5 + 0x40) != 0) || (*(long *)(lVar5 + 0x180) != 0)) ||
     (*(long *)(lVar5 + 0xe0) != 0)) {
    uVar6 = FUN_00151d7c(lVar5);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    goto LAB_001528d4;
  }
  if (*(long *)(lVar5 + 0x130) == 0) {
    if (*(long *)(lVar5 + 0x90) != 0) {
      uVar7 = 3;
      goto LAB_00152714;
    }
    if ((*(long *)(lVar5 + 0x18) != 0) && (*(int *)(lVar5 + 0x20) == 2)) {
      uVar7 = 0;
      goto LAB_00152714;
    }
  }
  else {
    uVar7 = 7;
LAB_00152714:
    uVar6 = FUN_00152358(lVar5,0,uVar7);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
  }
  if ((*(uint *)(lVar5 + 0x10) & 0x24) == 0) {
    *(undefined4 *)(lVar5 + 0x370) = 0;
  }
  else {
    if ((*(long *)(lVar5 + 0x108) != 0) && (uVar6 = FUN_00152468(lVar5,0,6), (int)uVar6 < 0)) {
      return uVar6;
    }
    if ((*(long *)(lVar5 + 0x68) != 0) && (uVar6 = FUN_00152468(lVar5,0,2), (int)uVar6 < 0)) {
      return uVar6;
    }
    if (((*(long *)(lVar5 + 0x18) != 0) && (*(int *)(lVar5 + 0x20) == 1)) &&
       (uVar6 = FUN_00152468(lVar5,0,0), (int)uVar6 < 0)) {
      return uVar6;
    }
    if ((*(long *)(lVar5 + 0x158) != 0) && (uVar6 = FUN_00152534(lVar5,0,8), (int)uVar6 < 0)) {
      return uVar6;
    }
    if ((*(long *)(lVar5 + 0xb8) != 0) && (uVar6 = FUN_00152534(lVar5,0,4), (int)uVar6 < 0)) {
      return uVar6;
    }
  }
  if (*(long *)(lVar5 + 0x1d0) == 0) {
    if (*(long *)(lVar5 + 0x90) != 0) {
      uVar7 = 3;
      goto LAB_001527b4;
    }
    if ((*(long *)(lVar5 + 0x18) != 0) && (*(int *)(lVar5 + 0x20) == 2)) {
      uVar7 = 0;
      goto LAB_001527b4;
    }
  }
  else {
    uVar7 = 0xb;
LAB_001527b4:
    uVar6 = FUN_00152358(lVar5,1,uVar7);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
  }
  if ((*(uint *)(lVar5 + 0x10) & 0x204) == 0) {
    *(undefined4 *)(lVar5 + 0x4a0) = 0;
  }
  else {
    if ((*(long *)(lVar5 + 0x1a8) != 0) && (uVar6 = FUN_00152468(lVar5,1,10), (int)uVar6 < 0)) {
      return uVar6;
    }
    if ((*(long *)(lVar5 + 0x68) != 0) && (uVar6 = FUN_00152468(lVar5,1,2), (int)uVar6 < 0)) {
      return uVar6;
    }
    if (((*(long *)(lVar5 + 0x18) != 0) && (*(int *)(lVar5 + 0x20) == 1)) &&
       (uVar6 = FUN_00152468(lVar5,1,0), (int)uVar6 < 0)) {
      return uVar6;
    }
    if ((*(long *)(lVar5 + 0x1f8) != 0) && (uVar6 = FUN_00152534(lVar5,1,0xc), (int)uVar6 < 0)) {
      return uVar6;
    }
    if ((*(long *)(lVar5 + 0xb8) != 0) && (uVar6 = FUN_00152534(lVar5,1,4), (int)uVar6 < 0)) {
      return uVar6;
    }
    lVar9 = *(long *)(lVar5 + 0x220);
    if (lVar9 != 0) {
      memset(auStack_4c8,0,0x4c8);
      uVar6 = snd_hctl_elem_read(lVar9,auStack_4c8);
      if ((int)uVar6 < 0) {
        return uVar6;
      }
      for (uVar8 = 0; uVar8 < *(uint *)(lVar5 + 0x398); uVar8 = uVar8 + 1) {
        uVar1 = uVar8;
        if (*(uint *)(lVar5 + 0x230) <= uVar8) {
          uVar1 = 0;
        }
        iVar4 = snd_ctl_elem_value_get_enumerated(auStack_4c8,uVar1);
        if (iVar4 != *(int *)(lVar5 + 0x248)) {
          *(uint *)(lVar5 + 0x4a0) =
               *(uint *)(lVar5 + 0x4a0) & (1 << (ulong)(uVar8 & 0x1f) ^ 0xffffffffU);
        }
      }
    }
  }
LAB_001528d4:
  iVar4 = memcmp(auStack_6c8,__src,0x100);
  if (((iVar4 == 0) && (*(int *)(lVar5 + 0x370) == iVar3)) &&
     (iVar3 = memcmp(auStack_5c8,__src_00,0x100), iVar3 == 0)) {
    uVar6 = (ulong)(*(int *)(lVar5 + 0x4a0) != iVar2);
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}

