// 功能：功能未能确认；可见将 param_3 写入 puVar2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0041b1e8
// address: 0x41b1e8
// body: available
// range: 0x41b1e8-0x41b32f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_0041b1e8(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar2 = operator_new(0x60);
  lVar5 = *(long *)(param_2 + 8);
  lVar1 = *(long *)(param_2 + 10);
  *(undefined4 **)(puVar2 + 8) = puVar2 + 0xc;
                    /* try { // try from 0041b234 to 0041b237 has its CatchHandler @ 0041b35c */
  FUN_0040bb60(puVar2 + 8,lVar5,lVar5 + lVar1);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar1 = *(long *)(param_2 + 0x12);
  *(undefined4 **)(puVar2 + 0x10) = puVar2 + 0x14;
                    /* try { // try from 0041b24c to 0041b24f has its CatchHandler @ 0041b330 */
  FUN_0040bb60(puVar2 + 0x10,lVar5,lVar5 + lVar1);
  lVar5 = *(long *)(param_2 + 6);
  *puVar2 = *param_2;
  *(undefined8 *)(puVar2 + 2) = param_3;
  *(undefined8 *)(puVar2 + 4) = 0;
  *(undefined8 *)(puVar2 + 6) = 0;
  if (lVar5 != 0) {
    uVar4 = FUN_0041b1e8(param_1,lVar5,puVar2,param_4);
    *(undefined8 *)(puVar2 + 6) = uVar4;
  }
  puVar6 = *(undefined4 **)(param_2 + 4);
  if (puVar6 != (undefined4 *)0x0) {
    puVar7 = puVar2;
    do {
                    /* try { // try from 0041b278 to 0041b27b has its CatchHandler @ 0041b370 */
      puVar3 = operator_new(0x60);
      *(undefined4 **)(puVar3 + 8) = puVar3 + 0xc;
                    /* try { // try from 0041b29c to 0041b29f has its CatchHandler @ 0041b360 */
      FUN_0040bb60(puVar3 + 8,*(long *)(puVar6 + 8),*(long *)(puVar6 + 8) + *(long *)(puVar6 + 10));
      *(undefined4 **)(puVar3 + 0x10) = puVar3 + 0x14;
                    /* try { // try from 0041b2b8 to 0041b2bb has its CatchHandler @ 0041b3a4 */
      FUN_0040bb60(puVar3 + 0x10,*(long *)(puVar6 + 0x10),
                   *(long *)(puVar6 + 0x10) + *(long *)(puVar6 + 0x12));
      *puVar3 = *puVar6;
      *(undefined8 *)(puVar3 + 4) = 0;
      *(undefined8 *)(puVar3 + 6) = 0;
      *(undefined4 **)(puVar7 + 4) = puVar3;
      *(undefined4 **)(puVar3 + 2) = puVar7;
      if (*(long *)(puVar6 + 6) != 0) {
                    /* try { // try from 0041b30c to 0041b327 has its CatchHandler @ 0041b370 */
        uVar4 = FUN_0041b1e8(param_1,*(long *)(puVar6 + 6),puVar3,param_4);
        *(undefined8 *)(puVar3 + 6) = uVar4;
      }
      puVar6 = *(undefined4 **)(puVar6 + 4);
      puVar7 = puVar3;
    } while (puVar6 != (undefined4 *)0x0);
  }
  return puVar2;
}

