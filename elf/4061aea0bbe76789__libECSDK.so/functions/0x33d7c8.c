// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x210 处的操作。
// rea decompile_all
// name: FUN_0033d7c8
// address: 0x33d7c8
// body: available
// range: 0x33d7c8-0x33d9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33d9e0 to 0x5578e0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033d7c8(long param_1)

{
  if (param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x210));
  *(undefined8 *)(param_1 + 0x210) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x218));
  *(undefined8 *)(param_1 + 0x218) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x228));
  *(undefined8 *)(param_1 + 0x228) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x230));
  *(undefined8 *)(param_1 + 0x230) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x220));
  *(undefined8 *)(param_1 + 0x220) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x180));
  *(undefined8 *)(param_1 + 0x180) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x140));
  *(undefined8 *)(param_1 + 0x140) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x188));
  *(undefined8 *)(param_1 + 0x188) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x148));
  *(undefined8 *)(param_1 + 0x148) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 1000));
  *(undefined8 *)(param_1 + 1000) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x3f0));
  *(undefined8 *)(param_1 + 0x3f0) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x400));
  *(undefined8 *)(param_1 + 0x400) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x3f8));
  *(undefined8 *)(param_1 + 0x3f8) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x430));
  *(undefined8 *)(param_1 + 0x430) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x408));
  *(undefined8 *)(param_1 + 0x408) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x410));
  *(undefined8 *)(param_1 + 0x410) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x418));
  *(undefined8 *)(param_1 + 0x418) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x420));
  *(undefined8 *)(param_1 + 0x420) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x428));
  *(undefined8 *)(param_1 + 0x428) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x498));
  *(undefined8 *)(param_1 + 0x498) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0xc0));
  *(undefined8 *)(param_1 + 0xc0) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0xf0));
  *(undefined8 *)(param_1 + 0xf0) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0xe0));
  *(undefined8 *)(param_1 + 0xe0) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0xe8));
  *(undefined8 *)(param_1 + 0xe8) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x150));
  *(undefined8 *)(param_1 + 0x150) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x110));
  *(undefined8 *)(param_1 + 0x110) = 0;
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x5a8));
  *(undefined8 *)(param_1 + 0x5a8) = 0;
  FUN_00345018(param_1 + 0x438,0);
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x598));
  *(undefined8 *)(param_1 + 0x598) = 0;
  FUN_0034c528(param_1 + 0x2d8);
  FUN_0034c528(param_1 + 0x330);
  (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x5c0));
  *(undefined8 *)(param_1 + 0x5c0) = 0;
  (*(code *)PTR_free_004f1838)(param_1);
  return;
}

