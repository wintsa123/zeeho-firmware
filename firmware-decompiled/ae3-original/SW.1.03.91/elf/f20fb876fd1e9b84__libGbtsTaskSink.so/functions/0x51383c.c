// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrBccmdFreeUpstreamMessageContents 的调用。
// rea decompile_all
// name: CsrAmHandler
// address: 0x51383c
// body: available
// range: 0x51383c-0x5139b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmHandler(undefined8 *param_1)

{
  ushort uVar1;
  char cVar2;
  code *pcVar3;
  uint *puVar4;
  short local_a;
  ushort *local_8;
  
  puVar4 = (uint *)*param_1;
  local_8 = (ushort *)0x0;
  local_a = 0;
  if ((char)puVar4[6] == '\0') {
LAB_00513868:
    CsrSchedMessageGet(&local_a,&local_8);
    *(ushort **)(puVar4 + 2) = local_8;
    *(short *)((long)puVar4 + 6) = local_a;
    if (local_a == 0x601) {
LAB_00513900:
      if (*local_8 == 0x8000) {
        if (*(code **)(puVar4 + 0x16) != (code *)0x0) {
          (**(code **)(puVar4 + 0x16))(puVar4);
        }
        CsrBccmdFreeUpstreamMessageContents(0x601,local_8);
        CsrPmemFree(*(undefined8 *)(puVar4 + 2));
        puVar4[2] = 0;
        puVar4[3] = 0;
        return;
      }
      goto LAB_0051390c;
    }
    if ((local_a != 0x60c) || (local_8 == (ushort *)0x0)) goto LAB_0051390c;
    uVar1 = *local_8;
  }
  else {
    cVar2 = CsrMessageQueuePop(puVar4 + 8,&local_a,&local_8);
    if (cVar2 == '\0') {
      *(undefined1 *)(puVar4 + 6) = 0;
      local_8 = (ushort *)0x0;
      goto LAB_00513868;
    }
    if (local_8 == (ushort *)0x0) goto LAB_00513868;
    *(ushort **)(puVar4 + 2) = local_8;
    *(short *)((long)puVar4 + 6) = local_a;
    if (local_a == 0x601) goto LAB_00513900;
    if (local_a != 0x60c) goto LAB_0051390c;
    uVar1 = *local_8;
  }
  if (uVar1 < 6) {
    pcVar3 = (code *)(&PTR_CsrAmSaveMessage_006ead30)[(ulong)*puVar4 * 6 + (long)(int)(uint)uVar1];
    if (pcVar3 != (code *)0x0) {
      if (*puVar4 == 1) {
        *(ushort **)(puVar4 + 4) = local_8;
        puVar4[2] = 0;
        puVar4[3] = 0;
      }
      (*pcVar3)(puVar4);
      CsrPmemFree(*(undefined8 *)(puVar4 + 2));
      puVar4[2] = 0;
      puVar4[3] = 0;
      return;
    }
  }
LAB_0051390c:
  CsrPmemFree();
  puVar4[2] = 0;
  puVar4[3] = 0;
  return;
}

