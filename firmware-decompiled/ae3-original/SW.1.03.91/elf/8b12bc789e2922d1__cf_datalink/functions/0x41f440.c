// 功能：功能未能确认；检查条件 param_2[1] != 0。
// rea decompile_all
// name: FUN_0041f440
// address: 0x41f440
// body: available
// range: 0x41f440-0x41f52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041f440(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  byte *pbVar5;
  byte *pbVar4;
  long *plVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  uVar9 = 0;
  if (param_2[1] != 0) {
    uVar9 = 0;
    pbVar5 = (byte *)*param_2;
    do {
      pbVar4 = pbVar5 + 1;
      uVar9 = uVar9 * 0x21 & 0x3ffffffffffffff ^ (ulong)(byte)(&DAT_00449828)[(int)(uint)*pbVar5];
      pbVar5 = pbVar4;
    } while (pbVar4 != (byte *)*param_2 + param_2[1]);
  }
  uVar8 = *(ulong *)(param_1 + 8);
  uVar3 = 0;
  if (uVar8 != 0) {
    uVar3 = uVar9 / uVar8;
  }
  lVar10 = uVar9 - uVar3 * uVar8;
  plVar6 = (long *)FUN_0041dcc8(param_1,lVar10,param_2,uVar9);
  if ((plVar6 == (long *)0x0) || (*plVar6 == 0)) {
    puVar7 = operator_new(0x30);
    lVar1 = *param_2;
    lVar2 = param_2[1];
    *puVar7 = 0;
    puVar7[1] = puVar7 + 3;
                    /* try { // try from 0041f4f4 to 0041f4f7 has its CatchHandler @ 0041f52c */
    FUN_0040bb60(puVar7 + 1,lVar1,lVar1 + lVar2);
    FUN_0041f310(param_1,lVar10,uVar9,puVar7);
    return;
  }
  return;
}

