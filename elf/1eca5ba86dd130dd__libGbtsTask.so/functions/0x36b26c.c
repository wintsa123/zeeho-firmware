// 功能：功能未能确认；可见对 getNewSubInst、getSlotHandle 的调用。
// rea decompile_all
// name: CsrBtHidhConnectReqHandler
// address: 0x36b26c
// body: available
// range: 0x36b26c-0x36b52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36b4f0 to 0x23fa00 CsrBtHidhConnectCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHidhConnectReqHandler(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  byte bVar3;
  short sVar4;
  undefined2 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  lVar9 = *(long *)(param_1 + 0x38);
  *(undefined1 *)(param_1 + 0x13) = 0;
  bVar3 = getNewSubInst();
  sVar4 = getSlotHandle(param_1,*(undefined1 *)(lVar9 + 4));
  if ((sVar4 == -1) || (bVar3 == 0xff)) {
    CsrPmemFree(*(undefined8 *)(lVar9 + 0x18));
    CsrPmemFree(*(undefined8 *)(lVar9 + 0x28));
    CsrPmemFree(*(undefined8 *)(lVar9 + 0x48));
    CsrPmemFree(*(undefined8 *)(lVar9 + 0x58));
    CsrPmemFree(*(undefined8 *)(lVar9 + 0x38));
    CsrBtHidhConnectCfmSend
              (*(undefined2 *)(lVar9 + 2),0xb,0x1a,*(undefined8 *)(lVar9 + 8),0xffffffff,0,0);
    return;
  }
  lVar10 = (long)(int)(uint)bVar3;
  lVar1 = param_1 + lVar10 * 0xb8;
  *(undefined1 *)(lVar1 + 0xf0) = 0;
  *(undefined8 *)(lVar1 + 0x48) = *(undefined8 *)(lVar9 + 8);
  *(undefined2 *)(lVar1 + 0x50) = *(undefined2 *)(lVar9 + 0x10);
  if ((*(long *)(lVar9 + 0x18) != 0) && (*(char *)(lVar9 + 0x20) == '\x01')) {
    *(long *)(lVar1 + 0x60) = *(long *)(lVar9 + 0x18);
  }
  if ((*(long *)(lVar9 + 0x28) != 0) && (*(char *)(lVar9 + 0x30) == '\x01')) {
    *(long *)(param_1 + lVar10 * 0xb8 + 0x98) = *(long *)(lVar9 + 0x28);
  }
  uVar5 = getSlotHandle(param_1,*(undefined1 *)(lVar9 + 4));
  *(undefined2 *)(param_1 + lVar10 * 0xb8 + 0x44) = uVar5;
  puVar6 = *(undefined8 **)(lVar9 + 0x38);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(lVar9 + 2);
  if ((puVar6 == (undefined8 *)0x0) || (*(char *)(lVar9 + 0x40) != '\x01')) {
    lVar1 = param_1 + lVar10 * 0xb8;
    *(undefined8 *)(lVar1 + 200) = 0;
    *(undefined8 *)(lVar1 + 0xd0) = 0;
  }
  else {
    lVar1 = param_1 + lVar10 * 0xb8;
    uVar2 = puVar6[1];
    *(undefined8 *)(lVar1 + 200) = *puVar6;
    *(undefined8 *)(lVar1 + 0xd0) = uVar2;
  }
  CsrPmemFree(*(undefined8 *)(lVar9 + 0x38));
  lVar1 = param_1 + lVar10 * 0xb8;
  *(undefined8 *)(lVar1 + 0xd8) = *(undefined8 *)(lVar9 + 0x48);
  *(undefined2 *)(lVar1 + 0xe0) = *(undefined2 *)(lVar9 + 0x50);
  lVar8 = *(long *)(lVar9 + 0x58);
  *(long *)(lVar1 + 0xe8) = lVar8;
  if ((((*(char *)(lVar9 + 0x40) == '\x01') && (*(long *)(lVar1 + 0xd8) != 0)) &&
      (*(short *)(lVar1 + 0xe0) != 0)) && (lVar8 != 0)) {
    *(undefined1 *)(lVar1 + 200) = 0;
  }
  else {
    lVar9 = param_1 + lVar10 * 0xb8;
    if (*(char *)(lVar9 + 200) != '\0') {
      CsrBtHidhCsrBtCml2caConnectReqSend(param_1,bVar3,0x11);
      *(undefined4 *)(lVar9 + 0x40) = 0x13;
      *(byte *)(param_1 + 0x12) = bVar3;
      return;
    }
  }
  puVar7 = (undefined4 *)CsrPmemAlloc(8);
  *puVar7 = 0x1124;
  puVar7[1] = 0x1200;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  lVar9 = param_1 + lVar10 * 0xb8;
  CsrBtCmSdcSearchReqSendFunc
            (CSR_BT_HIDH_IFACEQUEUE,*(undefined8 *)(param_1 + lVar10 * 0xb8 + 0x48),puVar7,2,0);
  *(undefined1 *)(lVar9 + 0xc9) = 0;
  *(undefined2 *)(lVar9 + 0xd6) = 8000;
  *(undefined4 *)(lVar9 + 0x40) = 0x12;
  *(byte *)(param_1 + 0x12) = bVar3;
  return;
}

