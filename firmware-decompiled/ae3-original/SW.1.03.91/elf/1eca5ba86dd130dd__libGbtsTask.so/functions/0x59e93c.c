// 功能：功能未能确认。
// rea decompile_all
// name: CsrSbcCalcBitPool
// address: 0x59e93c
// body: available
// range: 0x59e93c-0x59ea37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char CsrSbcCalcBitPool(char *param_1,undefined1 *param_2,char param_3,ushort param_4,byte param_5,
                      byte param_6,ushort param_7)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  *param_2 = 0;
  uVar4 = (uint)param_6;
  if (param_3 == '\x01') {
    uVar7 = 0;
    iVar6 = 2;
    iVar5 = 8;
  }
  else if (param_3 == '\0') {
    uVar7 = 0;
    iVar6 = 1;
    iVar5 = 4;
  }
  else {
    iVar6 = 1;
    uVar7 = uVar4;
    if (param_3 != '\x03') {
      uVar7 = 0;
    }
    iVar5 = 8;
  }
  uVar1 = (uint)param_5 * iVar6;
  iVar6 = 0;
  if (param_4 / 1000 != 0) {
    iVar6 = (int)(param_7 * uVar4 * (uint)param_5) / (int)(param_4 / 1000);
  }
  uVar2 = (iVar6 - iVar5 * uVar4) - 0x20;
  iVar5 = uVar2 - uVar7;
  uVar4 = 0;
  if (uVar1 != 0) {
    uVar4 = iVar5 / (int)uVar1;
  }
  cVar3 = (char)uVar4;
  if ((uVar7 + (uVar4 & 0xffff) * uVar1 + 7 & 0xffffff8) == uVar2) {
    *param_1 = cVar3;
    return cVar3;
  }
  iVar5 = iVar5 - uVar4 * uVar1;
  *param_1 = cVar3;
  if ((iVar5 != 0) && ((int)(uVar1 >> 2) < iVar5)) {
    if (iVar5 * 4 <= (int)(uVar1 * 3)) {
      *param_2 = 2;
      *param_1 = cVar3 + '\x01';
      return cVar3;
    }
    cVar3 = cVar3 + '\x01';
  }
  return cVar3;
}

