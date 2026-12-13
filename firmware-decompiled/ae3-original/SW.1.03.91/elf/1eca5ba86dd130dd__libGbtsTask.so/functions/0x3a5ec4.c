// 功能：功能未能确认；可见对 CsrBtAvrcpTgLibPasAttribGet、CsrBtAvrcpTgUtilContinuingRspReset 的调用。
// rea decompile_all
// name: FUN_003a5ec4
// address: 0x3a5ec4
// body: available
// range: 0x3a5ec4-0x3a6113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a607c to 0x23a3b0 CsrBtAvrcpControlDataSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a5ec4(long param_1,undefined1 param_2,byte param_3,long param_4)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  char cVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  short sVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined2 local_4;
  
  lVar12 = *(long *)(*(long *)(param_1 + 0xa0) + 0x28);
  uVar2 = *(undefined2 *)(*(long *)(param_1 + 0xa0) + 0x22);
  if (param_3 == 0) {
    sVar11 = 1;
    local_4 = 0xe;
    iVar6 = 0xe;
    uVar9 = 0;
  }
  else {
    lVar13 = 0;
    uVar9 = 0;
    uVar10 = 0;
    do {
      puVar1 = (undefined1 *)(param_4 + lVar13);
      lVar13 = lVar13 + 1;
      uVar5 = CsrBtAvrcpTgLibPasAttribGet(uVar2,lVar12,*puVar1);
      if ((uVar5 & 0xffff) != 0xffff) {
        uVar5 = uVar10 + *(byte *)(lVar12 + (ulong)((uVar5 & 0xffff) + 4)) + 4;
        if (0x1f2 < uVar5) {
          if (*(char *)(param_1 + 0x100) == '\x15') {
            *(undefined1 *)(param_1 + 0x101) = 2;
          }
          else {
            *(undefined1 *)(param_1 + 0x100) = 0x15;
            *(undefined1 *)(param_1 + 0x101) = 1;
          }
          iVar6 = uVar10 + 0xe;
          sVar11 = (short)uVar10 + 1;
          CsrBtAvrcpTgUtilContinuingRspReset(param_1,0);
          cVar3 = param_3 - (byte)uVar9;
          *(char *)(param_1 + 0x108) = cVar3;
          uVar8 = CsrMemDup(param_4 + (ulong)(byte)uVar9,cVar3);
          *(undefined8 *)(param_1 + 0x110) = uVar8;
          local_4 = (undefined2)iVar6;
          goto LAB_003a5f88;
        }
        uVar9 = uVar9 + 1 & 0xff;
        uVar10 = uVar5 & 0xffff;
      }
    } while ((uint)lVar13 < (uint)param_3);
    iVar6 = uVar10 + 0xe;
    sVar11 = (short)uVar10 + 1;
    local_4 = (undefined2)iVar6;
  }
  if (*(char *)(param_1 + 0x100) == '\x15') {
    *(undefined1 *)(param_1 + 0x101) = 3;
  }
LAB_003a5f88:
  lVar7 = CsrPmemAlloc(iVar6);
  CsrBtAvrcpDataInsertAvctpHeader(lVar7,param_2,1);
  CsrBtAvrcpDataInsertAvcCommonHeader(lVar7,0xc);
  lVar13 = 0;
  CsrBtAvrcpDataInsertAvcVendorHeader(lVar7,0x15,*(undefined1 *)(param_1 + 0x101),sVar11);
  *(char *)(lVar7 + 0xd) = (char)uVar9;
  uVar10 = 0;
  if (uVar9 != 0) {
    do {
      puVar1 = (undefined1 *)(param_4 + lVar13);
      lVar13 = lVar13 + 1;
      uVar4 = CsrBtAvrcpTgLibPasAttribGet(uVar2,lVar12,*puVar1);
      uVar14 = (ulong)(uVar4 + 4);
      if (uVar4 != 0xffff) {
        *(undefined1 *)(lVar7 + (int)(uVar10 + 0xe)) = *(undefined1 *)(lVar12 + (ulong)uVar4);
        *(undefined1 *)(lVar7 + (int)(uVar10 + 0xf) + 1) = 0x6a;
        *(undefined1 *)(lVar7 + (int)(uVar10 + 0xf)) = 0;
        *(undefined1 *)(lVar7 + (int)(uVar10 + 0x11)) = *(undefined1 *)(lVar12 + uVar14);
        memcpy((void *)(lVar7 + (int)(uVar10 + 0x12)),(void *)(lVar12 + (ulong)(uVar4 + 5)),
               (ulong)*(byte *)(lVar12 + uVar14));
        uVar10 = (uint)*(byte *)(lVar12 + uVar14) + (uVar10 + 4 & 0xffff) & 0xffff;
      }
    } while ((uint)lVar13 < uVar9);
  }
  CsrBtAvrcpControlDataSend(param_1,local_4,lVar7);
  return;
}

