// 功能：功能未能确认；可见对 CsrGeneralWarningWithInfo 的调用。
// rea decompile_all
// name: CsrBtObexUtilExtractApplicationParametersHeaderValueField
// address: 0x37c6f0
// body: available
// range: 0x37c6f0-0x37c80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CsrBtObexUtilExtractApplicationParametersHeaderValueField
          (long param_1,ushort param_2,char param_3,undefined1 *param_4,long *param_5)

{
  char cVar1;
  bool bVar2;
  ushort uVar3;
  char *pcVar4;
  ulong uVar5;
  long lVar6;
  
  *param_4 = 0;
  *param_5 = 0;
  if (param_1 != 0) {
    if (3 < param_2) {
      if (*(char *)(param_1 + 3) == 'L') {
        uVar5 = 4;
        lVar6 = 5;
        uVar3 = 4;
      }
      else {
        uVar3 = 4;
        pcVar4 = (char *)(param_1 + 4);
        do {
          bVar2 = uVar3 == param_2;
          uVar3 = uVar3 + 1;
          if (bVar2) goto LAB_0037c748;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != 'L');
        uVar5 = (ulong)uVar3;
        lVar6 = uVar5 + 1;
      }
      if (CONCAT11(*(undefined1 *)(param_1 + uVar5),*(undefined1 *)(param_1 + lVar6)) != 0) {
        uVar3 = uVar3 + 2;
        while( true ) {
          if (param_2 <= uVar3) {
            return 0;
          }
          uVar5 = (ulong)uVar3;
          if (*(char *)(param_1 + uVar5) == param_3) break;
          uVar3 = uVar3 + *(byte *)(param_1 + uVar5 + 1) + 2;
        }
        *param_4 = *(undefined1 *)(param_1 + uVar5 + 1);
        *param_5 = param_1 + uVar5 + 2;
        return 1;
      }
    }
LAB_0037c748:
    CsrGeneralWarningWithInfo
              (&DAT_005dc978,0,0,"Application response header is not found\n",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/obex/map/mapc/code/csr_bt_mapc_sef.c"
               ,0x18b);
  }
  return 0;
}

