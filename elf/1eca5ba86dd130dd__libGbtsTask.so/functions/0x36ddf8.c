// 功能：功能未能确认；可见对 CsrBtHidhSdpServiceName、CsrPmemFree 的调用。
// rea decompile_all
// name: CsrBtHidhCmSdcAttributeCfm
// address: 0x36ddf8
// body: available
// range: 0x36ddf8-0x36e11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36df44 to 0x238dc0 CsrBtCmSdcAttributeRangeReqSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36df9c to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHidhCmSdcAttributeCfm(long param_1)

{
  long lVar1;
  ulong uVar2;
  short sVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  
  sVar3 = *(short *)(param_1 + 0x10);
  uVar5 = (ulong)*(byte *)(param_1 + 0x12);
  lVar6 = *(long *)(param_1 + 0x38);
  lVar1 = param_1 + uVar5 * 0xb8 + 0x40;
  if (sVar3 == 0x100) {
    if (*(int *)(lVar6 + 0x1c) == 0xc0000) {
      CsrBtHidhSdpServiceName(lVar1,0x100,lVar6);
      CsrPmemFree(*(undefined8 *)(lVar6 + 8));
    }
    *(undefined2 *)(param_1 + 0x10) = 0x201;
    CsrBtCmSdcAttributeRangeReqSend(*(undefined4 *)(param_1 + 8),0x201,0,300);
    return;
  }
  iVar4 = *(int *)(param_1 + 8);
  uVar2 = uVar5;
  if (iVar4 == 0) {
LAB_0036de74:
    *(undefined1 *)(param_1 + uVar2 * 0xb8 + 200) = 1;
    *(undefined4 *)(param_1 + 8) = 0;
    iVar4 = *(int *)(param_1 + 0xc);
    if (iVar4 == 0) {
      param_1 = param_1 + uVar5 * 0xb8;
      *(undefined2 *)(param_1 + 0xca) = 0xffff;
      *(undefined2 *)(param_1 + 0xcc) = 0;
      *(undefined2 *)(param_1 + 0xce) = 0;
      CsrBtCmSdcCloseReqSend(CSR_BT_HIDH_IFACEQUEUE);
      iVar4 = *(int *)(lVar6 + 0x1c);
      goto joined_r0x0036df88;
    }
    switch(*(undefined2 *)(param_1 + 0x10)) {
    case 0x201:
      if (*(int *)(lVar6 + 0x1c) == 0xc0000) {
        CsrBtSdcGetUint16Direct
                  (*(undefined2 *)(lVar6 + 0x10),*(undefined8 *)(lVar6 + 8),0x201,
                   param_1 + uVar5 * 0xb8 + 0xca);
        iVar4 = *(int *)(param_1 + 0xc);
      }
      else {
        *(undefined2 *)(param_1 + uVar5 * 0xb8 + 0xca) = 0xffff;
      }
      *(undefined2 *)(param_1 + 0x10) = 0x202;
      CsrBtCmSdcAttributeRangeReqSend(iVar4,0x202,0,300);
      break;
    case 0x202:
      if (*(int *)(lVar6 + 0x1c) == 0xc0000) {
        CsrBtSdcGetUint16Direct
                  (*(undefined2 *)(lVar6 + 0x10),*(undefined8 *)(lVar6 + 8),0x202,
                   param_1 + uVar5 * 0xb8 + 0xcc);
        iVar4 = *(int *)(param_1 + 0xc);
      }
      else {
        *(undefined2 *)(param_1 + uVar5 * 0xb8 + 0xcc) = 0;
      }
      *(undefined2 *)(param_1 + 0x10) = 0x203;
      CsrBtCmSdcAttributeRangeReqSend(iVar4,0x203,0,300);
      break;
    case 0x203:
      if (*(int *)(lVar6 + 0x1c) == 0xc0000) {
        CsrBtSdcGetUint16Direct
                  (*(undefined2 *)(lVar6 + 0x10),*(undefined8 *)(lVar6 + 8),0x203,
                   param_1 + uVar5 * 0xb8 + 0xce);
      }
      else {
        *(undefined2 *)(param_1 + uVar5 * 0xb8 + 0xce) = 0;
      }
      CsrBtCmSdcCloseReqSend(CSR_BT_HIDH_IFACEQUEUE);
      break;
    case 0x20f:
      *(undefined2 *)(param_1 + 0x10) = 0x201;
      CsrBtCmSdcAttributeRangeReqSend(iVar4,0x201,0,300);
    }
  }
  else {
    if ((*(int *)(lVar6 + 0x1c) == 0xc0000) && ((ushort)(sVar3 - 0x201U) < 0xe)) {
      (*(code *)(&PTR_CsrBtHidhSdpParserVersion_006e0060)[(int)(uint)(ushort)(sVar3 - 0x201)])
                (lVar1,sVar3,lVar6);
      sVar3 = *(short *)(param_1 + 0x10);
      iVar4 = *(int *)(param_1 + 8);
    }
    *(short *)(param_1 + 0x10) = sVar3 + 1;
    if ((0xd < (ushort)(sVar3 - 0x200U)) || (iVar4 == 0)) {
      uVar2 = (ulong)*(byte *)(param_1 + 0x12);
      goto LAB_0036de74;
    }
    CsrBtCmSdcAttributeRangeReqSend(iVar4,sVar3 + 1,0,300);
  }
  iVar4 = *(int *)(lVar6 + 0x1c);
joined_r0x0036df88:
  if (iVar4 == 0xc0000) {
    CsrPmemFree(*(undefined8 *)(lVar6 + 8));
    return;
  }
  return;
}

