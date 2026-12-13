// 功能：功能未能确认；可见对 strncpy 的调用。
// rea decompile_all
// name: CsrIntToBase10
// address: 0x504910
// body: available
// range: 0x504910-0x5049fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrIntToBase10(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  char local_10 [16];
  
  lVar5 = 0;
  do {
    local_10[lVar5] = '\0';
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0xc);
  if (param_1 < 0) {
    param_1 = -param_1;
    local_10[0] = '-';
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
    if (param_1 == 0) {
      local_10[0] = '0';
      strncpy(param_2,local_10,0xc);
      return;
    }
  }
  bVar2 = false;
  iVar6 = 1000000000;
  do {
    iVar1 = 0;
    if (iVar6 != 0) {
      iVar1 = param_1 / iVar6;
    }
    lVar5 = (long)(int)uVar7;
    iVar3 = iVar6 / 10;
    if ((iVar1 != 0) || (bVar4 = false, bVar2)) {
      uVar7 = uVar7 + 1 & 0xff;
      local_10[lVar5] = (char)iVar1 + '0';
      param_1 = param_1 - iVar1 * iVar6;
      bVar4 = true;
    }
    bVar2 = bVar4;
  } while ((uVar7 < 0xb) && (iVar6 = iVar3, 0 < iVar3));
  strncpy(param_2,local_10,0xc);
  return;
}

