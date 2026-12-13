// 功能：功能未能确认；可见对 CsrAmGetBcValue、CsrAmGetEndpointToConfig 的调用。
// rea decompile_all
// name: CsrAmStreamConfigCfm
// address: 0x51604c
// body: available
// range: 0x51604c-0x516253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmStreamConfigCfm(long param_1)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  short *psVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined2 local_c;
  undefined2 local_a;
  long local_8;
  
  local_c = CsrAmGetBcValue(*(undefined8 *)(param_1 + 8));
  psVar5 = *(short **)(param_1 + 0x10);
  if (*psVar5 == 4) {
    lVar9 = *(long *)(param_1 + 8);
    lVar8 = CsrAmGetEndpointToConfig(*(undefined8 *)(param_1 + 0x28),&local_c,psVar5[3],1);
    if ((lVar8 == 0) || (*(short *)(lVar9 + 8) != 0)) {
      if ((*(char *)(param_1 + 0x62) != '\0') || (*(char *)(param_1 + 0x99) == '\0')) {
        lVar9 = *(long *)(param_1 + 0x28);
        lVar8 = CsrCmnListElementGetFirst(lVar9 + 0x58);
        *(long *)(lVar9 + 0x50) = lVar8;
        CsrAmIssueBccmdStreamConnect(*(undefined2 *)(lVar9 + 0x28),*(undefined2 *)(lVar8 + 0x10));
        *(code **)(param_1 + 0x58) = CsrAmStreamConnectCfm;
        return;
      }
      goto LAB_005161d0;
    }
    uVar6 = (ulong)*(byte *)(lVar8 + 0x20);
    lVar8 = *(long *)(lVar8 + 0x28);
    uVar3 = local_c;
    goto LAB_005160dc;
  }
  lVar8 = *(long *)(param_1 + 0x28);
  if (*(char *)(lVar8 + 0x38) == '\0') {
    uVar7 = 1;
  }
  else {
    *(char *)(lVar8 + 0x38) = *(char *)(lVar8 + 0x38) + -1;
    uVar3 = *(undefined2 *)(lVar8 + 0x28);
    cVar2 = (char)psVar5[0xf];
    if (cVar2 == '\0') {
      *(char *)(psVar5 + 7) = (char)psVar5[7] + -1;
LAB_005160a4:
      bVar1 = *(byte *)(lVar8 + 0x38);
    }
    else {
      *(char *)(psVar5 + 0xf) = cVar2 + -1;
      if (cVar2 == '\x01') goto LAB_005160a4;
      bVar1 = *(byte *)(lVar8 + 0x38);
      uVar3 = *(undefined2 *)(lVar8 + 0x2a);
    }
    if (bVar1 != 0) {
      uVar6 = (ulong)bVar1;
      lVar8 = *(long *)(lVar8 + 0x40);
      goto LAB_005160dc;
    }
    CsrPmemFree(*(undefined8 *)(lVar8 + 0x40));
    *(undefined8 *)(lVar8 + 0x40) = 0;
    uVar7 = 0;
  }
  lVar8 = CsrAmFindNewSinkToConfig(param_1,uVar7,&local_a);
  if (lVar8 == 0) {
    puVar4 = (undefined2 *)CsrAmGetNewSinkToAlloc(param_1);
    if (puVar4 != (undefined2 *)0x0) {
      CsrAmIssueBccmdSetSink(*puVar4,puVar4[1],puVar4[2]);
      *(code **)(param_1 + 0x58) = CsrAmSinkAllocCfm;
      return;
    }
    *(char *)(param_1 + 0x98) = *(char *)(param_1 + 0x98) + '\x01';
    CsrAmAddNewSinkToStreamSinkList(param_1);
    if (*(char *)(*(long *)(param_1 + 0x28) + 0x14) == '\0') {
      return;
    }
    cVar2 = CsrAmNeedToSyncEndpoints(param_1,&local_8);
    if (cVar2 != '\0') {
      CsrAmIssueBccmdStreamSyncEndpoints
                (*(undefined2 *)(local_8 + 0x10),*(undefined2 *)(local_8 + 0x12));
      *(code **)(param_1 + 0x58) = CsrAmStreamSyncSidCfm;
      return;
    }
    if ((*(char *)(param_1 + 0x62) != '\0') || (*(char *)(param_1 + 0x99) == '\0')) {
      CsrAmFindAndDoSinkToAlias(param_1);
      return;
    }
LAB_005161d0:
    CsrAmIssueBccmdStreamTransStart();
    *(code **)(param_1 + 0x58) = CsrAmStreamTransStartCfm;
    return;
  }
  uVar6 = (ulong)*(byte *)(lVar8 + 0x20);
  lVar8 = *(long *)(lVar8 + 0x28);
  uVar3 = local_a;
LAB_005160dc:
  lVar9 = uVar6 * 8 + -8;
  CsrAmIssueBccmdConfigStream
            (uVar3,*(undefined4 *)(lVar8 + lVar9),*(undefined4 *)(lVar8 + lVar9 + 4));
  return;
}

