// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_0041baf8
// address: 0x41baf8
// body: available
// range: 0x41baf8-0x41c0ab inclusive
// range: 0x41c1ac-0x41c1af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41c0a8 to 0x409200 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41c1ac to 0x409200 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041baf8(long *param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  long lVar6;
  undefined8 *puVar8;
  undefined8 *puVar7;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  
  *param_1 = (long)(param_1 + 2);
  FUN_0040bb60(param_1,*param_2,*param_2 + param_2[1]);
  param_1[4] = (long)(param_1 + 6);
                    /* try { // try from 0041bb48 to 0041bb4b has its CatchHandler @ 0041c27c */
  FUN_0040bb60(param_1 + 4,param_2[4],param_2[4] + param_2[5]);
  param_1[8] = (long)(param_1 + 10);
                    /* try { // try from 0041bb68 to 0041bb6b has its CatchHandler @ 0041c274 */
  FUN_0040bb60(param_1 + 8,param_2[8],param_2[8] + param_2[9]);
  *(undefined4 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = (long)(param_1 + 0xd);
  param_1[0x10] = (long)(param_1 + 0xd);
  param_1[0x11] = 0;
  if (param_2[0xe] != 0) {
                    /* try { // try from 0041bb94 to 0041bb97 has its CatchHandler @ 0041c304 */
    lVar2 = FUN_0041b1e8();
    lVar3 = lVar2;
    while (*(long *)(lVar3 + 0x10) != 0) {
      lVar3 = *(long *)(lVar3 + 0x10);
    }
    param_1[0xf] = lVar3;
    lVar3 = lVar2;
    while (*(long *)(lVar3 + 0x18) != 0) {
      lVar3 = *(long *)(lVar3 + 0x18);
    }
    lVar6 = param_2[0x11];
    param_1[0x10] = lVar3;
    param_1[0x11] = lVar6;
    param_1[0xe] = lVar2;
  }
  lVar10 = param_2[0x13];
  lVar6 = param_2[0x15];
  lVar3 = param_2[0x16];
  lVar2 = param_2[0x17];
  param_1[0x12] = 0;
  param_1[0x13] = lVar10;
  param_1[0x14] = 0;
  param_1[0x15] = lVar6;
  param_1[0x16] = lVar3;
  param_1[0x17] = lVar2;
  param_1[0x18] = 0;
                    /* try { // try from 0041bc10 to 0041bc13 has its CatchHandler @ 0041c2fc */
  FUN_00411248(param_1 + 0x12);
  lVar10 = param_2[0x1a];
  lVar6 = param_2[0x1c];
  lVar3 = param_2[0x1d];
  lVar2 = param_2[0x1e];
  param_1[0x19] = 0;
  param_1[0x1a] = lVar10;
  param_1[0x1b] = 0;
  param_1[0x1c] = lVar6;
  param_1[0x1d] = lVar3;
  param_1[0x1e] = lVar2;
  param_1[0x1f] = 0;
                    /* try { // try from 0041bc4c to 0041bc4f has its CatchHandler @ 0041c2f4 */
  FUN_00411248(param_1 + 0x19);
  param_1[0x20] = (long)(param_1 + 0x22);
                    /* try { // try from 0041bc6c to 0041bc6f has its CatchHandler @ 0041c2ec */
  FUN_0040bb60(param_1 + 0x20,param_2[0x20],param_2[0x20] + param_2[0x21]);
  param_1[0x24] = (long)(param_1 + 0x26);
                    /* try { // try from 0041bc8c to 0041bc8f has its CatchHandler @ 0041c2e4 */
  FUN_0040bb60(param_1 + 0x24,param_2[0x24],param_2[0x24] + param_2[0x25]);
  *(int *)(param_1 + 0x28) = (int)param_2[0x28];
  param_1[0x29] = (long)(param_1 + 0x2b);
                    /* try { // try from 0041bcb4 to 0041bcb7 has its CatchHandler @ 0041c2dc */
  FUN_0040bb60(param_1 + 0x29,param_2[0x29],param_2[0x29] + param_2[0x2a]);
  *(int *)(param_1 + 0x2d) = (int)param_2[0x2d];
  param_1[0x2e] = (long)(param_1 + 0x30);
                    /* try { // try from 0041bcdc to 0041bcdf has its CatchHandler @ 0041c2d4 */
  FUN_0040bb60(param_1 + 0x2e,param_2[0x2e],param_2[0x2e] + param_2[0x2f]);
  param_1[0x32] = (long)(param_1 + 0x34);
                    /* try { // try from 0041bcfc to 0041bcff has its CatchHandler @ 0041c2cc */
  FUN_0040bb60(param_1 + 0x32,param_2[0x32],param_2[0x32] + param_2[0x33]);
  *(undefined4 *)(param_1 + 0x37) = 0;
  param_1[0x38] = 0;
  param_1[0x39] = (long)(param_1 + 0x37);
  param_1[0x3a] = (long)(param_1 + 0x37);
  param_1[0x3b] = 0;
  if (param_2[0x38] != 0) {
                    /* try { // try from 0041bd2c to 0041bd2f has its CatchHandler @ 0041c334 */
    lVar2 = FUN_0041b3d8(param_1 + 0x36);
    lVar3 = lVar2;
    while (*(long *)(lVar3 + 0x10) != 0) {
      lVar3 = *(long *)(lVar3 + 0x10);
    }
    param_1[0x39] = lVar3;
    lVar3 = lVar2;
    while (*(long *)(lVar3 + 0x18) != 0) {
      lVar3 = *(long *)(lVar3 + 0x18);
    }
    lVar6 = param_2[0x3b];
    param_1[0x3a] = lVar3;
    param_1[0x3b] = lVar6;
    param_1[0x38] = lVar2;
  }
  *(undefined4 *)(param_1 + 0x3d) = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = (long)(param_1 + 0x3d);
  param_1[0x40] = (long)(param_1 + 0x3d);
  param_1[0x41] = 0;
  if (param_2[0x3e] != 0) {
                    /* try { // try from 0041bd94 to 0041bd97 has its CatchHandler @ 0041c344 */
    lVar2 = FUN_0041b6f8();
    lVar3 = lVar2;
    while (*(long *)(lVar3 + 0x10) != 0) {
      lVar3 = *(long *)(lVar3 + 0x10);
    }
    param_1[0x3f] = lVar3;
    lVar3 = lVar2;
    while (*(long *)(lVar3 + 0x18) != 0) {
      lVar3 = *(long *)(lVar3 + 0x18);
    }
    lVar6 = param_2[0x41];
    param_1[0x40] = lVar3;
    param_1[0x41] = lVar6;
    param_1[0x3e] = lVar2;
  }
  lVar3 = param_2[0x42];
  lVar2 = param_2[0x43];
  param_1[0x42] = 0;
  uVar13 = lVar2 - lVar3;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  puVar4 = (undefined8 *)0x0;
  if ((long)uVar13 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar13 >> 4)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0041c1ac to 0041c1af has its CatchHandler @ 0041c1b0 */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 0041be0c to 0041be0f has its CatchHandler @ 0041c1b0 */
    puVar4 = operator_new(uVar13);
  }
  param_1[0x42] = (long)puVar4;
  param_1[0x43] = (long)puVar4;
  param_1[0x44] = (long)puVar4 + uVar13;
  puVar12 = (undefined8 *)param_2[0x42];
  puVar9 = (undefined8 *)param_2[0x43];
  if (puVar12 != puVar9) {
    puVar7 = puVar12;
    puVar11 = puVar4;
    do {
      puVar8 = puVar7 + 2;
      uVar1 = puVar7[1];
      *puVar11 = *puVar7;
      puVar11[1] = uVar1;
      puVar7 = puVar8;
      puVar11 = puVar11 + 2;
    } while (puVar9 != puVar8);
    puVar4 = (undefined8 *)
             ((long)puVar4 + ((long)puVar9 - (long)(puVar12 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  lVar3 = param_2[0x45];
  lVar2 = param_2[0x46];
  param_1[0x43] = (long)puVar4;
  uVar14 = lVar2 - lVar3;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  uVar13 = ((long)uVar14 >> 3) * -0x5555555555555555;
  pvVar5 = (void *)0x0;
  if (uVar13 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar13) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0041c0a8 to 0041c0ab has its CatchHandler @ 0041c0ac */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 0041bea0 to 0041bea3 has its CatchHandler @ 0041c0ac */
    pvVar5 = operator_new(uVar14);
  }
  param_1[0x45] = (long)pvVar5;
  param_1[0x46] = (long)pvVar5;
  param_1[0x47] = (long)pvVar5 + uVar14;
  lVar2 = param_2[0x45];
  lVar3 = param_2[0x46];
  if (lVar2 != lVar3) {
    lVar6 = 0;
    do {
      puVar4 = (undefined8 *)(lVar2 + lVar6);
      puVar9 = (undefined8 *)((long)pvVar5 + lVar6);
      lVar6 = lVar6 + 0x18;
      uVar1 = puVar4[1];
      *puVar9 = *puVar4;
      puVar9[1] = uVar1;
      puVar9[2] = puVar4[2];
    } while (lVar6 != ((((ulong)(lVar3 - (lVar2 + 0x18)) >> 3) * 0xaaaaaaaaaaaaaab &
                       0x1fffffffffffffff) + 1) * 0x18);
    pvVar5 = (void *)((long)pvVar5 + lVar6);
  }
  lVar6 = param_2[0x48];
  lVar3 = param_2[0x4d];
  lVar2 = param_2[0x4e];
  param_1[0x46] = (long)pvVar5;
  param_1[0x48] = lVar6;
  lVar6 = param_2[0x4a];
  param_1[0x49] = 0;
  param_1[0x4a] = lVar6;
  lVar6 = param_2[0x4c];
  param_1[0x4b] = 0;
  param_1[0x4c] = lVar6;
  param_1[0x4d] = lVar3;
  param_1[0x4e] = lVar2;
  param_1[0x4f] = 0;
                    /* try { // try from 0041bf64 to 0041bf67 has its CatchHandler @ 0041c30c */
  FUN_004117a8(param_1 + 0x49);
  param_1[0x52] = 0;
  if ((code *)param_2[0x52] != (code *)0x0) {
                    /* try { // try from 0041bf8c to 0041bf8f has its CatchHandler @ 0041c314 */
    (*(code *)param_2[0x52])(param_1 + 0x50,param_2 + 0x50,2);
    param_1[0x53] = param_2[0x53];
    param_1[0x52] = param_2[0x52];
  }
                    /* try { // try from 0041bfac to 0041bfaf has its CatchHandler @ 0041c33c */
  FUN_0040e7c0(param_1 + 0x54,param_2 + 0x54);
  param_1[0x59] = 0;
  if ((code *)param_2[0x59] != (code *)0x0) {
                    /* try { // try from 0041bfd4 to 0041bfd7 has its CatchHandler @ 0041c254 */
    (*(code *)param_2[0x59])(param_1 + 0x57,param_2 + 0x57,2);
    param_1[0x5a] = param_2[0x5a];
    param_1[0x59] = param_2[0x59];
  }
                    /* try { // try from 0041bff4 to 0041bff7 has its CatchHandler @ 0041c1b8 */
  FUN_0040e930(param_1 + 0x5b,param_2 + 0x5b);
                    /* try { // try from 0041c004 to 0041c007 has its CatchHandler @ 0041c24c */
  FUN_0040e9a0(param_1 + 0x5f,param_2 + 0x5f);
                    /* try { // try from 0041c014 to 0041c017 has its CatchHandler @ 0041c214 */
  FUN_0040e9a0(param_1 + 99,param_2 + 99);
  *(char *)(param_1 + 0x67) = (char)param_2[0x67];
  param_1[0x68] = param_2[0x68];
  param_1[0x69] = param_2[0x69];
  param_1[0x6c] = 0;
  if ((code *)param_2[0x6c] != (code *)0x0) {
                    /* try { // try from 0041c054 to 0041c057 has its CatchHandler @ 0041c284 */
    (*(code *)param_2[0x6c])(param_1 + 0x6a,param_2 + 0x6a,2);
    param_1[0x6d] = param_2[0x6d];
    param_1[0x6c] = param_2[0x6c];
  }
  *(char *)(param_1 + 0x6e) = (char)param_2[0x6e];
  param_1[0x6f] = param_2[0x6f];
  param_1[0x70] = param_2[0x70];
  return;
}

