// 功能：功能未能确认；可见对 CsrIsSpace 的调用。
// rea decompile_all
// name: CsrBtHfFindCievValue
// address: 0x3a935c
// body: available
// range: 0x3a935c-0x3a94bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtHfFindCievValue(undefined8 param_1,byte *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  
  while (cVar1 = CsrIsSpace(*param_2), cVar1 != '\0') {
    param_2 = param_2 + 1;
  }
  if ((*param_2 == 0xd) || (*param_2 == 0x2c)) {
    pbVar5 = param_2;
  }
  else {
    bVar2 = 0;
    do {
      bVar2 = bVar2 + 1;
      pbVar5 = param_2 + bVar2;
      if (param_2[bVar2] == 0xd) break;
    } while (param_2[bVar2] != 0x2c);
  }
  *pbVar5 = 0;
  uVar6 = (uint)*param_2;
  if ((byte)(*param_2 - 0x30) < 10) {
    iVar3 = 0;
    while( true ) {
      iVar3 = iVar3 * 10 + uVar6;
      uVar6 = (uint)param_2[1];
      iVar3 = iVar3 + -0x30;
      if (9 < (uVar6 - 0x30 & 0xff)) break;
      param_2 = param_2 + 1;
    }
    uVar6 = (uint)param_2[2];
    param_2 = param_2 + 2;
  }
  else {
    iVar3 = 0;
  }
  if (uVar6 == 0xd) {
    pbVar5 = param_2;
  }
  else {
    bVar2 = 0;
    do {
      bVar2 = bVar2 + 1;
      pbVar5 = param_2 + bVar2;
    } while (param_2[bVar2] != 0xd);
  }
  *pbVar5 = 0;
  iVar4 = 0;
  bVar2 = *param_2;
  while ((byte)(bVar2 - 0x30) < 10) {
    param_2 = param_2 + 1;
    iVar4 = iVar4 * 10 + (uint)bVar2 + -0x30;
    bVar2 = *param_2;
  }
  FUN_003a91d0(param_1,iVar3,iVar4,0);
  return 1;
}

