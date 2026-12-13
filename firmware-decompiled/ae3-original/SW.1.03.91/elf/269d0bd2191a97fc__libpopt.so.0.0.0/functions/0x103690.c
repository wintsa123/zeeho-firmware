// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: poptBitsDel
// address: 0x103690
// body: available
// range: 0x103690-0x10374f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 poptBitsDel(long param_1,char *param_2)

{
  uint uVar1;
  size_t sVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  uint local_8;
  int iStack_4;
  
  if (param_2 == (char *)0x0) {
    sVar2 = 0;
  }
  else {
    sVar2 = strlen(param_2);
  }
  local_8 = 0;
  iStack_4 = 0;
  if (param_1 == 0 || sVar2 == 0) {
    uVar3 = 0xffffffec;
  }
  else {
    FUN_001074b0(param_2,sVar2,&local_8,&iStack_4);
    uVar5 = 0;
    while (uVar5 < _poptBitsK) {
      uVar5 = uVar5 + 1;
      uVar1 = 0;
      if (_poptBitsM != 0) {
        uVar1 = local_8 / _poptBitsM;
      }
      uVar1 = local_8 - uVar1 * _poptBitsM;
      local_8 = local_8 + iStack_4;
      lVar4 = (ulong)(uVar1 >> 5) * 4;
      *(uint *)(param_1 + lVar4) =
           *(uint *)(param_1 + lVar4) & (1 << (ulong)(uVar1 & 0x1f) ^ 0xffffffffU);
    }
    uVar3 = 0;
  }
  return uVar3;
}

