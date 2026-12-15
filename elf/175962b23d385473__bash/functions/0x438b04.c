// 功能：功能未能确认；可见将 param_2 写入 lVar1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_00438b04
// address: 0x438b04
// body: available
// range: 0x438b04-0x438bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00438b04(ulong param_1,undefined2 param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar4 = FUN_004389f4();
  uVar6 = param_1 & 0xfff;
  if ((&pidstat_table)[uVar6] == (int)uVar4) {
    *(undefined4 *)(bgpids + (long)(int)uVar4 * 0x10 + 8) = 0xffffffff;
    uVar4 = FUN_004389f4();
  }
  lVar3 = bgpids;
  uVar5 = -(uVar4 >> 0x1f & 1) & 0xfffffff000000000 | (uVar4 & 0xffffffff) << 4;
  lVar1 = bgpids + uVar5;
  *(int *)(lVar1 + 8) = (int)param_1;
  *(undefined2 *)(lVar1 + 0xc) = param_2;
  iVar2 = (&pidstat_table)[uVar6];
  *(int *)(lVar3 + uVar5) = iVar2;
  *(undefined4 *)(lVar1 + 4) = 0xffffffff;
  DAT_004b0fd0 = DAT_004b0fd0 + 1;
  if (iVar2 != -1) {
    *(int *)(lVar3 + (long)iVar2 * 0x10 + 4) = (int)uVar4;
  }
  (&pidstat_table)[uVar6] = (int)uVar4;
  return lVar1;
}

