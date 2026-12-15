// 功能：功能未能确认；可见对 snd_mixer_elem_get_type、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001517f0
// address: 0x1517f0
// body: available
// range: 0x1517f0-0x151c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x151824 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001517f0(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  
  iVar3 = snd_mixer_elem_get_type();
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("snd_mixer_elem_get_type(melem) == SND_MIXER_ELEM_SIMPLE","simple_none.c",0x2ae,
                  "simple_update");
  }
  lVar4 = snd_mixer_elem_get_private(param_1);
  if (*(long *)(lVar4 + 0x18) == 0) {
    lVar8 = -0x8000000000000000;
    lVar9 = 0x7fffffffffffffff;
    uVar6 = 0;
    uVar5 = 0;
  }
  else {
    uVar6 = *(uint *)(lVar4 + 0x28);
    if (*(int *)(lVar4 + 0x20) == 2) {
      lVar9 = *(long *)(lVar4 + 0x30);
      lVar8 = *(long *)(lVar4 + 0x38);
      uVar5 = 2;
    }
    else {
      lVar8 = -0x8000000000000000;
      lVar9 = 0x7fffffffffffffff;
      uVar5 = 4;
    }
  }
  if (*(long *)(lVar4 + 0x68) != 0) {
    uVar5 = uVar5 | 4;
    if (uVar6 < *(uint *)(lVar4 + 0x78)) {
      uVar6 = *(uint *)(lVar4 + 0x78);
    }
  }
  if (*(long *)(lVar4 + 0xb8) != 0) {
    uVar5 = uVar5 | 4;
    if (uVar6 < *(uint *)(lVar4 + 200)) {
      uVar6 = *(uint *)(lVar4 + 200);
    }
  }
  if (*(long *)(lVar4 + 0x90) != 0) {
    uVar5 = uVar5 | 2;
    if (uVar6 < *(uint *)(lVar4 + 0xa0)) {
      uVar6 = *(uint *)(lVar4 + 0xa0);
    }
    if (*(long *)(lVar4 + 0xa8) < lVar9) {
      lVar9 = *(long *)(lVar4 + 0xa8);
    }
    if (lVar8 < *(long *)(lVar4 + 0xb0)) {
      lVar8 = *(long *)(lVar4 + 0xb0);
    }
  }
  if (*(long *)(lVar4 + 0x108) == 0) {
    uVar7 = uVar6;
  }
  else {
    uVar5 = uVar5 & 0xfffffffb | 0x20;
    uVar7 = *(uint *)(lVar4 + 0x118);
    if (*(uint *)(lVar4 + 0x118) < uVar6) {
      uVar7 = uVar6;
    }
  }
  if (*(long *)(lVar4 + 0x158) != 0) {
    uVar5 = uVar5 & 0xfffffffb | 0x20;
    if (uVar7 < *(uint *)(lVar4 + 0x168)) {
      uVar7 = *(uint *)(lVar4 + 0x168);
    }
  }
  if (*(long *)(lVar4 + 0x1a8) != 0) {
    uVar5 = uVar5 & 0xfffffffb | 0x200;
    if (uVar6 < *(uint *)(lVar4 + 0x1b8)) {
      uVar6 = *(uint *)(lVar4 + 0x1b8);
    }
  }
  if (*(long *)(lVar4 + 0x1f8) != 0) {
    uVar5 = uVar5 & 0xfffffffb | 0x200;
    if (uVar6 < *(uint *)(lVar4 + 0x208)) {
      uVar6 = *(uint *)(lVar4 + 0x208);
    }
  }
  if (*(long *)(lVar4 + 0x130) == 0) {
    lVar10 = lVar8;
    lVar11 = lVar9;
  }
  else {
    uVar5 = uVar5 & 0xfffffffd | 8;
    if (uVar7 < *(uint *)(lVar4 + 0x140)) {
      uVar7 = *(uint *)(lVar4 + 0x140);
    }
    lVar11 = *(long *)(lVar4 + 0x148);
    if (lVar9 < *(long *)(lVar4 + 0x148)) {
      lVar11 = lVar9;
    }
    lVar10 = *(long *)(lVar4 + 0x150);
    if (*(long *)(lVar4 + 0x150) < lVar8) {
      lVar10 = lVar8;
    }
  }
  if (*(long *)(lVar4 + 0x1d0) != 0) {
    uVar5 = uVar5 & 0xfffffffd | 0x80;
    if (uVar6 < *(uint *)(lVar4 + 0x1e0)) {
      uVar6 = *(uint *)(lVar4 + 0x1e0);
    }
    if (*(long *)(lVar4 + 0x1e8) < lVar9) {
      lVar9 = *(long *)(lVar4 + 0x1e8);
    }
    if (lVar8 < *(long *)(lVar4 + 0x1f0)) {
      lVar8 = *(long *)(lVar4 + 0x1f0);
    }
  }
  if (*(long *)(lVar4 + 0x220) != 0) {
    if (uVar6 < *(uint *)(lVar4 + 0x230)) {
      uVar6 = *(uint *)(lVar4 + 0x230);
    }
    uVar5 = uVar5 & 0xfffffffb | 0xa00;
  }
  if (*(long *)(lVar4 + 0x40) != 0) {
    uVar5 = uVar5 | 0x3000;
    if (uVar7 < *(uint *)(lVar4 + 0x50)) {
      uVar7 = *(uint *)(lVar4 + 0x50);
    }
  }
  if (*(long *)(lVar4 + 0xe0) != 0) {
    uVar5 = uVar5 | 0x1000;
    if (uVar7 < *(uint *)(lVar4 + 0xf0)) {
      uVar7 = *(uint *)(lVar4 + 0xf0);
    }
  }
  if (*(long *)(lVar4 + 0x180) != 0) {
    uVar5 = uVar5 | 0x2000;
    if (uVar7 < *(uint *)(lVar4 + 400)) {
      uVar7 = *(uint *)(lVar4 + 400);
    }
  }
  uVar12 = uVar7;
  if (0x20 < uVar7) {
    uVar12 = 0x20;
  }
  uVar13 = uVar6;
  if (0x20 < uVar6) {
    uVar13 = 0x20;
  }
  if ((uVar5 & 0x24) != 0) {
    uVar5 = uVar5 | 0x40;
  }
  if ((uVar5 & 10) != 0) {
    uVar5 = uVar5 | 0x10;
  }
  if ((uVar5 & 0x204) != 0) {
    uVar5 = uVar5 | 0x400;
  }
  if ((uVar5 & 0x82) != 0) {
    uVar5 = uVar5 | 0x100;
  }
  if (1 < uVar7 || 1 < uVar6) {
    if ((*(long *)(lVar4 + 0x18) != 0) && (1 < *(uint *)(lVar4 + 0x28))) {
      uVar1 = uVar5 & 0xfffffbbf;
      uVar2 = uVar5 & 4;
      uVar5 = uVar5 & 0xfffffeef;
      if (uVar2 != 0) {
        uVar5 = uVar1;
      }
    }
    if ((*(long *)(lVar4 + 0xb8) != 0) ||
       ((*(long *)(lVar4 + 0x68) != 0 && (1 < *(uint *)(lVar4 + 0x78))))) {
      uVar5 = uVar5 & 0xfffffbbf;
    }
    if ((*(long *)(lVar4 + 0x90) != 0) && (1 < *(uint *)(lVar4 + 0xa0))) {
      uVar5 = uVar5 & 0xfffffeef;
    }
    if (1 < uVar7) {
      if ((*(long *)(lVar4 + 0x158) != 0) ||
         ((*(long *)(lVar4 + 0x108) != 0 && (1 < *(uint *)(lVar4 + 0x118))))) {
        uVar5 = uVar5 & 0xffffffbf;
      }
      if ((*(long *)(lVar4 + 0x130) != 0) && (1 < *(uint *)(lVar4 + 0x140))) {
        uVar5 = uVar5 & 0xffffffef;
      }
      if (uVar6 < 2) goto LAB_00151b14;
    }
    if (((*(long *)(lVar4 + 0x1f8) != 0) ||
        ((*(long *)(lVar4 + 0x1a8) != 0 && (1 < *(uint *)(lVar4 + 0x1b8))))) ||
       ((*(long *)(lVar4 + 0x220) != 0 && (1 < *(uint *)(lVar4 + 0x230))))) {
      uVar5 = uVar5 & 0xfffffbff;
    }
    if ((*(long *)(lVar4 + 0x1d0) != 0) && (1 < *(uint *)(lVar4 + 0x1e0))) {
      uVar5 = uVar5 & 0xfffffeff;
    }
  }
LAB_00151b14:
  if (((uVar5 & 0x224) != 0) && ((uVar5 & 0x220) == 0)) {
    uVar5 = uVar5 & 0xfffff3fb | 0x20;
  }
  if ((uVar5 & 0x224) == 4) {
    uVar5 = uVar5 | 0x220;
  }
  if ((uVar5 & 0x8a) == 2) {
    uVar5 = uVar5 | 0x88;
  }
  *(uint *)(lVar4 + 0x10) = uVar5;
  *(uint *)(lVar4 + 0x268) = uVar12;
  if ((*(byte *)(lVar4 + 0x250) & 1) == 0) {
    if (lVar11 == 0x7fffffffffffffff) {
      lVar11 = 0;
    }
    *(long *)(lVar4 + 600) = lVar11;
    if (lVar10 == -0x8000000000000000) {
      lVar10 = 0;
    }
    *(long *)(lVar4 + 0x260) = lVar10;
  }
  *(uint *)(lVar4 + 0x398) = uVar13;
  if ((*(byte *)(lVar4 + 0x380) & 1) == 0) {
    if (lVar9 == 0x7fffffffffffffff) {
      lVar9 = 0;
    }
    *(long *)(lVar4 + 0x388) = lVar9;
    if (lVar8 == -0x8000000000000000) {
      lVar8 = 0;
    }
    *(long *)(lVar4 + 0x390) = lVar8;
  }
  return 0;
}

