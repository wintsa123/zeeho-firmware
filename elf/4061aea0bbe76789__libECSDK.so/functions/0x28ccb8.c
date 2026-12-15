// 功能：功能未能确认；可见对 LogMsgWithLevel、SameDomainName 的调用。
// rea decompile_all
// name: ResourceRecordAnswersQuestion
// address: 0x28ccb8
// body: available
// range: 0x28ccb8-0x28cddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool ResourceRecordAnswersQuestion(long param_1,long param_2)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = *(long *)(param_1 + 0x18);
  if (lVar5 == -2 || lVar5 == -4) {
    LogMsgWithLevel(0,
                    "ResourceRecordAnswersQuestion: ERROR!! called with LocalOnly/P2P ResourceRecord %p, Question %p"
                    ,lVar5,*(undefined8 *)(param_2 + 0x1b0));
    return false;
  }
  if (lVar5 == 0) {
    if (*(long *)(param_1 + 0x30) != *(long *)(param_2 + 0x150)) {
      return false;
    }
  }
  else {
    lVar6 = *(long *)(param_2 + 0x1b0);
    if ((lVar6 != 0 && lVar6 != -2) && lVar5 != lVar6) {
      return false;
    }
    if (*(short *)(param_2 + 0x1ce) != 0) {
      return false;
    }
  }
  uVar1 = *(ushort *)(param_1 + 2);
  if ((uVar1 != 5) && (uVar2 = *(ushort *)(param_2 + 0x2d0), uVar2 != 0xff && uVar1 != uVar2)) {
    if (0xfe < uVar2 || uVar1 != 0x2f) {
      return false;
    }
    if (((uint)*(byte *)(*(long *)(param_1 + 0x28) + (ulong)(uVar2 >> 3) + 4) & 0x80 >> (uVar2 & 7))
        != 0) {
      return false;
    }
  }
  bVar3 = false;
  if ((*(short *)(param_2 + 0x2d2) == 0xff || *(short *)(param_1 + 4) == *(short *)(param_2 + 0x2d2)
      ) && (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 8))) {
    iVar4 = SameDomainName(*(undefined8 *)(param_1 + 0x20),param_2 + 0x1d0);
    bVar3 = iVar4 != 0;
  }
  return bVar3;
}

