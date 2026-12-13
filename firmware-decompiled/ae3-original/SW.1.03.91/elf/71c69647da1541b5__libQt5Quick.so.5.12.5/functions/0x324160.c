// 功能：功能未能确认；可见对 QQuickItemPrivate::QQuickItemPrivate、QQuickItem::QQuickItem 的调用。
// rea decompile_all
// name: FUN_00324160
// address: 0x324160
// body: available
// range: 0x324160-0x32428f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00324160(QQuickItemPrivate *param_1)

{
  QQuickItem *this;
  
  QQuickItemPrivate::QQuickItemPrivate(param_1);
  *(undefined ***)param_1 = &PTR_FUN_00438460;
  *(undefined ***)(param_1 + 0x140) = &PTR_LAB_00438500;
  this = operator_new(0x20);
  QQuickItem::QQuickItem(this,(QQuickItem *)0x0);
  *(QQuickItem **)(param_1 + 0x148) = this;
  FUN_0032978c(param_1 + 0x150,param_1,FUN_00323ae4,0);
  FUN_0032978c(param_1 + 0x260,param_1,FUN_00323c08,0);
  FUN_0023ab5c(param_1 + 0x370,0);
  param_1[0x400] = (QQuickItemPrivate)0x20;
  param_1[0x401] = (QQuickItemPrivate)((byte)param_1[0x401] & 0xfe);
  *(undefined8 *)(param_1 + 0x408) = 0x8000000000000000;
  *(undefined8 *)(param_1 + 0x410) = 0x8000000000000000;
  *(undefined8 *)(param_1 + 0x420) = 0;
  *(undefined8 *)(param_1 + 0x428) = 0;
  *(undefined8 *)(param_1 + 0x430) = 0;
  *(undefined8 *)(param_1 + 0x438) = 0;
  *(undefined8 *)(param_1 + 0x418) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x450) = 0x4097700000000000;
  *(undefined8 *)(param_1 + 0x440) = 0;
  *(undefined8 *)(param_1 + 0x458) = 0x40a3880000000000;
  *(undefined8 *)(param_1 + 0x448) = 0;
  *(undefined8 *)(param_1 + 0x460) = 0x4059000000000000;
  *(undefined8 *)(param_1 + 0x468) = 0;
  *(undefined8 *)(param_1 + 0x470) = 0;
  *(undefined4 *)(param_1 + 0x478) = 400;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  *(undefined8 *)(param_1 + 0x480) = 0x3ff0000000000000;
  FUN_0023ab5c(param_1 + 0x490,0);
  *(undefined8 *)(param_1 + 0x520) = 0;
  *(undefined4 *)(param_1 + 0x528) = 0;
  *(undefined4 *)(param_1 + 0x52c) = 3;
  *(undefined4 *)(param_1 + 0x530) = 1;
  *(undefined8 *)(param_1 + 0x538) = 0;
  return;
}

