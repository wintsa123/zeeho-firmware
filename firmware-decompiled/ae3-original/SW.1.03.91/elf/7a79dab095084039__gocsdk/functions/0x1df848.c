// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_001df848
// address: 0x1df848
// body: available
// range: 0x1df848-0x1df8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001df848(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 auStack_800 [2048];
  
  puVar4 = param_1 + 0x180;
  for (lVar1 = 0x22f; lVar1 != -1; lVar1 = lVar1 + -1) {
    *(undefined4 *)puVar4 = 0;
    puVar4 = (undefined8 *)((long)puVar4 + 4);
  }
  param_1[0x298] = 0x50;
  param_1[0x299] = 0xc000000000000000;
  param_1[0x29a] = 0x4049000000000000;
  pvVar2 = operator_new(0x1fd8);
  param_1[0x29b] = pvVar2;
  pvVar2 = operator_new(0x318);
  param_1[0x29c] = pvVar2;
  uVar3 = FUN_001e3054(&DAT_0021d250,2,&DAT_0021d240);
  param_1[0x29d] = uVar3;
  *param_1 = 0;
  FUN_001f0a58(0x200,1,auStack_800,param_1,param_1 + 0x100);
  return;
}

