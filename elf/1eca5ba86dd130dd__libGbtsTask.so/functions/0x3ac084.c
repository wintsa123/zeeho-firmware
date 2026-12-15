// 功能：功能未能确认；可见对 CsrBtCmScoCancelReq_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: CsrBtHfConnectedStateHfAudioReqHandler
// address: 0x3ac084
// body: available
// range: 0x3ac084-0x3ac257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfConnectedStateHfAudioReqHandler(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char cVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short *psVar10;
  long lVar11;
  short local_18 [2];
  int local_14;
  int local_10;
  short local_c;
  short local_a;
  char local_8;
  undefined1 local_6;
  undefined1 local_5;
  
  lVar1 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
  lVar11 = *(long *)(param_1 + 0x10);
  if (((*(uint *)(lVar1 + 0x7c) >> 9 & 1) != 0) && ((*(uint *)(param_1 + 0x60) >> 7 & 1) != 0)) {
    CsrBtCmScoCancelReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(lVar1 + 0xc));
    CsrBtCmPutMessageDownstream();
    *(undefined1 *)(lVar1 + 0xcb) = 0;
    CsrBtHfSendAtBcc(param_1);
    goto LAB_003ac0f4;
  }
  sVar7 = *(short *)(lVar1 + 0xcc);
  uVar4 = *(undefined1 *)(lVar11 + 0x18);
  uVar5 = *(undefined1 *)(lVar11 + 0x19);
  *(short *)(lVar1 + 0xa6) = sVar7;
  *(undefined1 *)(lVar1 + 0xa5) = 1;
  iVar2 = *(int *)(lVar1 + 0xd0);
  iVar3 = *(int *)(lVar1 + 0xd4);
  sVar8 = *(short *)(lVar1 + 0xd8);
  sVar9 = *(short *)(lVar1 + 0xda);
  cVar6 = *(char *)(lVar1 + 0xdc);
  if (*(char *)(lVar1 + 0xa4) != '\0') goto LAB_003ac0f4;
  if (*(short *)(lVar1 + 0x14) != -1) {
    CsrBtHfSendHfAudioInd(param_1,*(undefined1 *)(lVar1 + 0xb0),0,0,0,0,0,0,0,0xdead,0x10);
    goto LAB_003ac0f4;
  }
  *(undefined1 *)(lVar1 + 0xb0) = uVar4;
  *(undefined1 *)(lVar1 + 0xb1) = uVar5;
  CsrBtCmScoCancelReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(lVar1 + 0xc));
  CsrBtCmPutMessageDownstream();
  if ((((sVar7 == 0) && (iVar2 == 0)) && (iVar3 == 0)) &&
     (((sVar8 == 0 && (sVar9 == 0)) && (cVar6 == '\0')))) {
    psVar10 = (short *)0x0;
    if (*(ushort *)(lVar1 + 0xae) < 0x105) {
      CsrBtHfSendCmScoConnectReq(lVar1,1,0);
    }
    else {
LAB_003ac248:
      CsrBtHfSendCmScoConnectReq(lVar1,6,psVar10);
    }
  }
  else {
    local_6 = *(undefined1 *)(lVar1 + 0xb0);
    psVar10 = local_18;
    local_18[0] = sVar7;
    local_14 = iVar2;
    local_10 = iVar3;
    local_c = sVar8;
    local_a = sVar9;
    local_8 = cVar6;
    local_5 = uVar5;
    if (0x104 < *(ushort *)(lVar1 + 0xae)) goto LAB_003ac248;
    CsrBtHfSendCmScoConnectReq(lVar1,1,psVar10);
  }
  *(undefined1 *)(lVar1 + 0xa4) = 1;
LAB_003ac0f4:
  CsrPmemFree(*(undefined8 *)(lVar11 + 0x10));
  return;
}

