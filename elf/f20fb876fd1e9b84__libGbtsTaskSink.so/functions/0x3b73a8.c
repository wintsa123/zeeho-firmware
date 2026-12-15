// 功能：功能未能确认；可见对 CsrBtHfGetNumberOfRecordsInUse、CsrBtHfSendHfFailedServiceConnectCfm 的调用。
// rea decompile_all
// name: CsrBtHfActivatedStateHfServiceConnectReq
// address: 0x3b73a8
// body: available
// range: 0x3b73a8-0x3b752f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfActivatedStateHfServiceConnectReq(long param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  char *pcVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined1 local_2;
  undefined1 local_1;
  
  bVar1 = *(byte *)(param_1 + 0x5c);
  local_1 = 0;
  local_2 = 0;
  lVar9 = *(long *)(param_1 + 0x10);
  bVar3 = CsrBtHfGetNumberOfRecordsInUse(param_1,&local_2);
  if (bVar1 <= bVar3) {
    CsrBtHfSendHfFailedServiceConnectCfm(param_1,*(undefined8 *)(lVar9 + 4),6,0x10);
    return;
  }
  bVar1 = *(byte *)(lVar9 + 0xc);
  if (bVar1 < 2) {
    uVar4 = (uint)*(byte *)(param_1 + 0x5a);
    if (uVar4 != 0) {
      lVar8 = *(long *)(param_1 + 0x30);
      cVar6 = '\0';
      pcVar5 = (char *)(lVar8 + 8);
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 0x120;
        if (cVar2 == '\0') {
          cVar6 = cVar6 + '\x01';
        }
      } while (pcVar5 != (char *)(lVar8 + (ulong)(uVar4 - 1) * 0x120 + 0x128));
      if ((bVar1 == 0) && (uVar7 = *(byte *)(param_1 + 0x5b) + uVar4, uVar4 < uVar7)) {
LAB_003b7410:
        pcVar5 = (char *)(lVar8 + (long)(int)uVar4 * 0x120 + 8);
        do {
          cVar2 = *pcVar5;
          uVar4 = uVar4 + 1;
          pcVar5 = pcVar5 + 0x120;
          if (cVar2 == '\0') {
            cVar6 = cVar6 + '\x01';
          }
        } while ((int)uVar4 < (int)uVar7);
      }
      *(undefined1 *)(param_1 + 0x4d) = 0;
      *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(lVar9 + 4);
      if (cVar6 != '\0') {
        startSdcFeatureSearch(param_1,1);
        return;
      }
      goto LAB_003b7474;
    }
    if (bVar1 == 0) {
      uVar7 = (uint)*(byte *)(param_1 + 0x5b);
      cVar6 = '\0';
      if (*(byte *)(param_1 + 0x5b) != 0) {
        lVar8 = *(long *)(param_1 + 0x30);
        goto LAB_003b7410;
      }
    }
  }
  else if ((bVar1 & 0xfd) == 0) {
    bVar1 = *(byte *)(param_1 + 0x5a);
    uVar4 = (uint)bVar1;
    uVar7 = (uint)bVar1 + (uint)*(byte *)(param_1 + 0x5b);
    if (bVar1 < uVar7) {
      lVar8 = *(long *)(param_1 + 0x30);
      cVar6 = '\0';
      goto LAB_003b7410;
    }
  }
  *(undefined1 *)(param_1 + 0x4d) = 0;
  *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(lVar9 + 4);
LAB_003b7474:
  CsrBtHfSendHfFailedServiceConnectCfm(param_1,*(undefined8 *)(lVar9 + 4),5,0x10);
  return;
}

