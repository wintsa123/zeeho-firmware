// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004501f8
// address: 0x4501f8
// body: available
// range: 0x4501f8-0x45045f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4502f0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004501f8(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *__ptr;
  void *__ptr_00;
  undefined8 uVar7;
  void *__ptr_01;
  void *pvVar8;
  char *pcVar9;
  uint extraout_w8;
  uint extraout_w8_00;
  ulong uVar10;
  ulong extraout_x9;
  uint *puVar11;
  uint *puVar12;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10 [4];
  
  __ptr = (void *)FUN_00408b94(0x40000);
  __ptr_00 = (void *)FUN_00408b94(0x44043);
  if (*(char *)(param_1 + 6) == '\x01') {
    uVar7 = 0x20000;
  }
  else {
    uVar7 = 0x40000;
  }
  __ptr_01 = (void *)FUN_00408b94(uVar7);
  uVar5 = 0;
  uVar4 = 1;
  while( true ) {
    uVar3 = FUN_00409a04(0,__ptr,0x40000);
    uVar1 = uVar3;
    if ((int)uVar3 < 0) {
      uVar1 = 0;
    }
    if ((int)uVar3 < 1) {
      local_18 = 0;
      FUN_00408dc0(1,&local_18,4);
      free(__ptr_01);
      free(__ptr);
      free(__ptr_00);
      return 1;
    }
    uVar3 = *(uint *)(param_1 + 8);
    uVar2 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
    local_18 = uVar2;
    if ((uVar3 & 1) != 0) {
      uVar4 = FUN_0044f620(1,__ptr,uVar1);
      uVar3 = extraout_w8;
    }
    if ((uVar3 >> 8 & 1) != 0) {
      uVar5 = FUN_0044f724(0,__ptr,uVar1);
    }
    if (*(char *)(param_1 + 6) == '\x01') {
      iVar6 = FUN_00457868();
    }
    else {
      iVar6 = FUN_00457ce4(__ptr,uVar1,__ptr_00,&local_20,__ptr_01);
    }
    if (iVar6 != 0) break;
    if (local_20 < uVar1) {
      if (*(char *)(param_1 + 6) == '\x03') {
        local_1c = uVar1;
        iVar6 = FUN_0044fc30(__ptr_00,local_20,__ptr,&local_1c);
        if ((iVar6 != 0) || (local_1c != uVar1)) {
          pcVar9 = "optimization";
LAB_004502e0:
                    /* WARNING: Subroutine does not return */
          FUN_004083a8("%s: %s","internal error",pcVar9);
        }
      }
      uVar3 = (local_20 & 0xff00ff00) >> 8 | (local_20 & 0xff00ff) << 8;
      local_14 = uVar3 >> 0x10 | uVar3 << 0x10;
    }
    else {
      local_14 = uVar2;
    }
    uVar3 = *(uint *)(param_1 + 8);
    if ((uVar3 & 1) == 0) {
      puVar11 = local_10;
    }
    else {
      uVar2 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      local_10[0] = uVar2 >> 0x10 | uVar2 << 0x10;
      puVar11 = local_10 + 1;
    }
    puVar12 = puVar11;
    if ((uVar3 >> 8 & 1) != 0) {
      uVar2 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      puVar12 = puVar11 + 1;
      *puVar11 = uVar2 >> 0x10 | uVar2 << 0x10;
    }
    uVar10 = (ulong)local_20;
    if (local_20 < uVar1) {
      puVar11 = puVar12;
      if ((uVar3 >> 1 & 1) != 0) {
        puVar11 = puVar12 + 1;
        uVar3 = FUN_0044f620(1,__ptr_00,local_20);
        uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
        *puVar12 = uVar3 >> 0x10 | uVar3 << 0x10;
        uVar10 = extraout_x9;
        uVar3 = extraout_w8_00;
      }
      puVar12 = puVar11;
      if ((uVar3 >> 9 & 1) != 0) {
        puVar12 = puVar11 + 1;
        uVar3 = FUN_0044f724(0,__ptr_00,uVar10 & 0xffffffff);
        uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
        *puVar11 = uVar3 >> 0x10 | uVar3 << 0x10;
      }
    }
    FUN_00408dc0(1,&local_18,(long)puVar12 - (long)&local_18);
    if (local_20 < uVar1) {
      pvVar8 = __ptr_00;
      uVar1 = local_20;
    }
    else {
      pvVar8 = __ptr;
    }
    FUN_00408dc0(1,pvVar8,uVar1);
  }
  pcVar9 = "compression";
  goto LAB_004502e0;
}

