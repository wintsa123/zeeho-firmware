// 功能：功能未能确认；可见对 QListData::detach、QDateTime::QDateTime 的调用。
// rea decompile_all
// name: FUN_00108b60
// address: 0x108b60
// body: available
// range: 0x108b60-0x108c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2198709629f8107297bcc45cc7e47b7da841be233b35f80a76566c2eb721ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108b60(long *param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  
  *param_1 = *param_2;
  cVar2 = FUN_00108590();
  if (cVar2 == '\0') {
    QListData::detach((int)param_1);
    lVar3 = FUN_001086d4(param_1);
    lVar4 = *param_1;
    iVar1 = *(int *)(lVar4 + 0xc);
    lVar5 = FUN_001086d4(param_2);
    for (lVar8 = 0; (lVar4 + 0x10 + (long)iVar1 * 8) - lVar3 != lVar8; lVar8 = lVar8 + 8) {
      puVar6 = operator_new(0x40);
      puVar7 = *(undefined8 **)(lVar5 + lVar8);
      *puVar6 = *puVar7;
      FUN_00108590();
      puVar6[1] = puVar7[1];
      FUN_00108590();
      puVar6[2] = puVar7[2];
      FUN_00108590();
      puVar6[3] = puVar7[3];
      FUN_00108590();
      puVar6[4] = puVar7[4];
      *(undefined1 *)(puVar6 + 5) = *(undefined1 *)(puVar7 + 5);
      *(undefined1 *)((long)puVar6 + 0x29) = *(undefined1 *)((long)puVar7 + 0x29);
      QDateTime::QDateTime((QDateTime *)(puVar6 + 6),(QDateTime *)(puVar7 + 6));
      QDateTime::QDateTime((QDateTime *)(puVar6 + 7),(QDateTime *)(puVar7 + 7));
      *(undefined8 **)(lVar3 + lVar8) = puVar6;
    }
  }
  return;
}

