// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_0027923c
// address: 0x27923c
// body: available
// range: 0x27923c-0x279313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0027923c(long param_1,long *param_2,undefined8 *param_3,undefined1 *param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  QString *pQVar5;
  undefined8 uVar6;
  undefined1 local_8 [8];
  
  if ((*(byte *)(*param_2 + 0x34) & 1) != 0) {
    lVar3 = FUN_002427c4(*param_2 + 0x20);
    if (lVar3 == 0) goto LAB_00279278;
    FUN_002791f0(param_2);
  }
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = FUN_001c02bc(*(undefined8 *)(*param_2 + 0x18));
  if (uVar1 < uVar2) {
    *(uint *)(param_1 + 8) = uVar1 + 1;
    if (param_4 != (undefined1 *)0x0) {
      FUN_001d5fb8(local_8,0);
      *param_4 = local_8[0];
    }
    if (param_3 != (undefined8 *)0x0) {
      param_2 = (long *)*param_2;
      pQVar5 = (QString *)FUN_001c02cc(param_2[3],uVar1);
      uVar6 = QV4::ExecutionEngine::newString(*(ExecutionEngine **)(*param_2 + 8),pQVar5);
      *param_3 = uVar6;
    }
    return (ulong)uVar1 | 0x3800000000000;
  }
LAB_00279278:
  uVar4 = FUN_00237f24(param_1,param_2,param_3,param_4);
  return uVar4;
}

