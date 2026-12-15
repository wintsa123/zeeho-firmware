// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_0041b6f8
// address: 0x41b6f8
// body: available
// range: 0x41b6f8-0x41b963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_0041b6f8(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *local_8;
  
  puVar3 = operator_new(0xf8);
  lVar6 = *(long *)(param_2 + 8);
  lVar1 = *(long *)(param_2 + 10);
  *(undefined4 **)(puVar3 + 8) = puVar3 + 0xc;
                    /* try { // try from 0041b740 to 0041b743 has its CatchHandler @ 0041ba2c */
  FUN_0040bb60(puVar3 + 8,lVar6,lVar6 + lVar1);
  *(undefined4 **)(puVar3 + 0x10) = puVar3 + 0x14;
                    /* try { // try from 0041b75c to 0041b75f has its CatchHandler @ 0041ba24 */
  FUN_0040bb60(puVar3 + 0x10,*(long *)(param_2 + 0x10),
               *(long *)(param_2 + 0x10) + *(long *)(param_2 + 0x12));
  lVar6 = *(long *)(param_2 + 0x18);
  lVar1 = *(long *)(param_2 + 0x1a);
  *(undefined4 **)(puVar3 + 0x18) = puVar3 + 0x1c;
                    /* try { // try from 0041b774 to 0041b777 has its CatchHandler @ 0041ba1c */
  FUN_0040bb60(puVar3 + 0x18,lVar6,lVar6 + lVar1);
  *(undefined4 **)(puVar3 + 0x20) = puVar3 + 0x24;
                    /* try { // try from 0041b790 to 0041b793 has its CatchHandler @ 0041ba14 */
  FUN_0040bb60(puVar3 + 0x20,*(long *)(param_2 + 0x20),
               *(long *)(param_2 + 0x20) + *(long *)(param_2 + 0x22));
  *(undefined4 **)(puVar3 + 0x28) = puVar3 + 0x2c;
                    /* try { // try from 0041b7ac to 0041b7af has its CatchHandler @ 0041ba0c */
  FUN_0040bb60(puVar3 + 0x28,*(long *)(param_2 + 0x28),
               *(long *)(param_2 + 0x28) + *(long *)(param_2 + 0x2a));
  local_8 = puVar3 + 0x30;
  *(undefined8 *)(puVar3 + 0x30) = 0;
  uVar8 = *(undefined8 *)(param_2 + 0x36);
  *(undefined8 *)(puVar3 + 0x32) = *(undefined8 *)(param_2 + 0x32);
  uVar5 = *(undefined8 *)(param_2 + 0x38);
  uVar2 = *(undefined8 *)(param_2 + 0x3a);
  *(undefined8 *)(puVar3 + 0x34) = 0;
  *(undefined8 *)(puVar3 + 0x36) = uVar8;
  *(undefined8 *)(puVar3 + 0x38) = uVar5;
  *(undefined8 *)(puVar3 + 0x3a) = uVar2;
  *(undefined8 *)(puVar3 + 0x3c) = 0;
                    /* try { // try from 0041b7ec to 0041b7ef has its CatchHandler @ 0041b964 */
  FUN_00411248(local_8,param_2 + 0x30,&local_8);
  lVar6 = *(long *)(param_2 + 6);
  *puVar3 = *param_2;
  *(undefined8 *)(puVar3 + 2) = param_3;
  *(undefined8 *)(puVar3 + 4) = 0;
  *(undefined8 *)(puVar3 + 6) = 0;
  if (lVar6 != 0) {
    uVar5 = FUN_0041b6f8(param_1,lVar6,puVar3,param_4);
    *(undefined8 *)(puVar3 + 6) = uVar5;
  }
  puVar9 = *(undefined4 **)(param_2 + 4);
  if (puVar9 != (undefined4 *)0x0) {
    puVar10 = puVar3;
    do {
                    /* try { // try from 0041b818 to 0041b81b has its CatchHandler @ 0041badc */
      puVar4 = operator_new(0xf8);
      *(undefined4 **)(puVar4 + 8) = puVar4 + 0xc;
                    /* try { // try from 0041b83c to 0041b83f has its CatchHandler @ 0041bad8 */
      FUN_0040bb60(puVar4 + 8,*(long *)(puVar9 + 8),*(long *)(puVar9 + 8) + *(long *)(puVar9 + 10));
      *(undefined4 **)(puVar4 + 0x10) = puVar4 + 0x14;
                    /* try { // try from 0041b85c to 0041b85f has its CatchHandler @ 0041bae0 */
      FUN_0040bb60(puVar4 + 0x10,*(long *)(puVar9 + 0x10),
                   *(long *)(puVar9 + 0x10) + *(long *)(puVar9 + 0x12));
      *(undefined4 **)(puVar4 + 0x18) = puVar4 + 0x1c;
                    /* try { // try from 0041b878 to 0041b87b has its CatchHandler @ 0041bad0 */
      FUN_0040bb60(puVar4 + 0x18,*(long *)(puVar9 + 0x18),
                   *(long *)(puVar9 + 0x18) + *(long *)(puVar9 + 0x1a));
      *(undefined4 **)(puVar4 + 0x20) = puVar4 + 0x24;
                    /* try { // try from 0041b894 to 0041b897 has its CatchHandler @ 0041baa8 */
      FUN_0040bb60(puVar4 + 0x20,*(long *)(puVar9 + 0x20),
                   *(long *)(puVar9 + 0x20) + *(long *)(puVar9 + 0x22));
      *(undefined4 **)(puVar4 + 0x28) = puVar4 + 0x2c;
                    /* try { // try from 0041b8b0 to 0041b8b3 has its CatchHandler @ 0041baa0 */
      FUN_0040bb60(puVar4 + 0x28,*(long *)(puVar9 + 0x28),
                   *(long *)(puVar9 + 0x28) + *(long *)(puVar9 + 0x2a));
      local_8 = puVar4 + 0x30;
      uVar8 = *(undefined8 *)(puVar9 + 0x32);
      uVar7 = *(undefined8 *)(puVar9 + 0x36);
      uVar5 = *(undefined8 *)(puVar9 + 0x38);
      uVar2 = *(undefined8 *)(puVar9 + 0x3a);
      *(undefined8 *)(puVar4 + 0x30) = 0;
      *(undefined8 *)(puVar4 + 0x32) = uVar8;
      *(undefined8 *)(puVar4 + 0x34) = 0;
      *(undefined8 *)(puVar4 + 0x36) = uVar7;
      *(undefined8 *)(puVar4 + 0x38) = uVar5;
      *(undefined8 *)(puVar4 + 0x3a) = uVar2;
      *(undefined8 *)(puVar4 + 0x3c) = 0;
                    /* try { // try from 0041b8e8 to 0041b8eb has its CatchHandler @ 0041ba34 */
      FUN_00411248(local_8,puVar9 + 0x30,&local_8);
      *puVar4 = *puVar9;
      *(undefined8 *)(puVar4 + 4) = 0;
      *(undefined8 *)(puVar4 + 6) = 0;
      *(undefined4 **)(puVar10 + 4) = puVar4;
      *(undefined4 **)(puVar4 + 2) = puVar10;
      if (*(long *)(puVar9 + 6) != 0) {
                    /* try { // try from 0041b944 to 0041b95b has its CatchHandler @ 0041badc */
        uVar5 = FUN_0041b6f8(param_1,*(long *)(puVar9 + 6),puVar4,param_4);
        *(undefined8 *)(puVar4 + 6) = uVar5;
      }
      puVar9 = *(undefined4 **)(puVar9 + 4);
      puVar10 = puVar4;
    } while (puVar9 != (undefined4 *)0x0);
  }
  return puVar3;
}

