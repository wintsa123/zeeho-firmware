// 功能：构造 UsbManager 对象。
// rea decompile_all
// name: CarbitECSDK::UsbManager::UsbManager
// address: 0x271738
// body: available
// range: 0x271738-0x27183b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::UsbManager::UsbManager() */

void __thiscall CarbitECSDK::UsbManager::UsbManager(UsbManager *this)

{
  this[0x18] = (UsbManager)0x0;
  this[0x38] = (UsbManager)0x0;
  this[0x58] = (UsbManager)0x0;
  this[0x78] = (UsbManager)0x0;
  this[0x98] = (UsbManager)0x0;
  this[0xb8] = (UsbManager)0x0;
  this[0xd8] = (UsbManager)0x0;
  *(UsbManager **)(this + 8) = this + 0x18;
  *(undefined8 *)(this + 0x10) = 0;
  *(UsbManager **)(this + 0x28) = this + 0x38;
  *(undefined8 *)(this + 0x30) = 0;
  *(UsbManager **)(this + 0x48) = this + 0x58;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(UsbManager **)(this + 0xf0) = this + 0xf0;
  *(UsbManager **)(this + 0x68) = this + 0x78;
  *(UsbManager **)(this + 0x88) = this + 0x98;
  *(UsbManager **)(this + 0xa8) = this + 0xb8;
  *(UsbManager **)(this + 200) = this + 0xd8;
  *(UsbManager **)(this + 0xf8) = this + 0xf0;
  *(undefined8 *)(this + 0x100) = 0;
  std::condition_variable::condition_variable((condition_variable *)(this + 0x108));
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  this[0x168] = (UsbManager)0x0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x178) = 0;
                    /* try { // try from 002717f4 to 002717f7 has its CatchHandler @ 0027183c */
  QTDeviceTimerManager::QTDeviceTimerManager((QTDeviceTimerManager *)(this + 0x180));
  this[0x1f0] = (UsbManager)0x0;
  *(UsbManager **)(this + 0x1f8) = this + 0x228;
  *(undefined8 *)(this + 0x200) = 1;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x220) = 0;
  *(undefined8 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0x218) = 0x3f800000;
  return;
}

