// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: __kfifo_init
// address: 0x508da0
// body: available
// range: 0x508da0-0x508e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 __kfifo_init(undefined4 *param_1,undefined8 param_2,ulong param_3,ulong param_4)

{
  undefined8 uVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  
  uVar3 = 0;
  if (param_4 != 0) {
    uVar3 = (param_3 & 0xffffffff) / param_4;
  }
  uVar4 = 0;
  if ((uVar3 != 0) && (uVar4 = (uint)uVar3, (uVar3 - 1 & uVar3) != 0)) {
    iVar5 = 0x20;
    if ((uVar3 & 0xffff0000) == 0) {
      uVar3 = uVar3 << 0x10;
      iVar5 = 0x10;
    }
    if ((uVar3 & 0xff000000) == 0) {
      uVar3 = uVar3 << 8;
      iVar5 = iVar5 + -8;
    }
    if ((uVar3 & 0xf0000000) == 0) {
      uVar3 = uVar3 << 4;
      iVar5 = iVar5 + -4;
    }
    iVar2 = (int)uVar3;
    if ((uVar3 & 0xc0000000) == 0) {
      iVar2 = (int)(uVar3 << 2);
      iVar5 = iVar5 + -2;
    }
    if (iVar2 < 0) {
      uVar4 = (uint)(1L << ((ulong)(iVar5 - 1) & 0x3f));
    }
    else {
      uVar4 = (uint)(1L << ((ulong)(iVar5 - 2) & 0x3f));
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = (int)param_4;
  *(undefined8 *)(param_1 + 4) = param_2;
  if (uVar4 < 2) {
    param_1[2] = 0;
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
    param_1[2] = uVar4 - 1;
  }
  return uVar1;
}

