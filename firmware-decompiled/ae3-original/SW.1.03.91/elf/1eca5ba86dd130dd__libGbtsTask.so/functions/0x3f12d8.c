// 功能：功能未能确认；可见对 CsrUtf8StrTruncate 的调用。
// rea decompile_all
// name: FUN_003f12d8
// address: 0x3f12d8
// body: available
// range: 0x3f12d8-0x3f136f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f1334 to 0x239690 CsrUtf8StrTruncate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3f136c to 0x239690 CsrUtf8StrTruncate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f12d8(long param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  char *pcVar5;
  char cVar6;
  char *pcVar7;
  ulong uVar8;
  
  uVar4 = 0;
  uVar8 = 0;
  pcVar7 = *(char **)(param_1 + 0x10);
  cVar6 = *pcVar7;
  while( true ) {
    if (cVar6 == '\0') {
      CsrUtf8StrTruncate(param_2,uVar4);
      return;
    }
    pcVar5 = pcVar7;
    while( true ) {
      uVar2 = (int)uVar4 + 1;
      pcVar5 = pcVar5 + 1;
      *(char *)(param_2 + uVar4) = cVar6;
      bVar1 = 0x31 < (uVar2 & 0xffff);
      if ((bVar1) || (0x1f < (uint)((int)pcVar5 - (int)pcVar7))) break;
      cVar6 = *pcVar5;
      uVar4 = (ulong)(ushort)uVar2;
      if (cVar6 == '\0') goto LAB_003f1330;
    }
    uVar4 = (ulong)(uVar2 & 0xffff);
    uVar3 = (int)uVar8 + 1;
    uVar8 = (ulong)uVar3;
    if ((bVar1) ||
       ((7 < uVar3 || (pcVar7 = *(char **)(param_1 + uVar8 * 8 + 0x10), 0x31 < (uVar2 & 0xffff)))))
    break;
    cVar6 = *pcVar7;
  }
LAB_003f1330:
  CsrUtf8StrTruncate(param_2,(ushort)uVar2);
  return;
}

