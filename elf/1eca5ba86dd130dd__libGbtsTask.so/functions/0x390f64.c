// 功能：功能未能确认；可见对 CsrBtCml2caModeChangeReq_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: CsrBtAvStreamDataReqHandler
// address: 0x390f64
// body: available
// range: 0x390f64-0x39132f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x390ff4 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvStreamDataReqHandler(long param_1)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined2 uVar7;
  ushort uVar8;
  ushort uVar9;
  uint uVar10;
  undefined8 uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  
  lVar15 = *(long *)(param_1 + 0xdf8);
  bVar4 = *(byte *)(lVar15 + 2);
  uVar14 = (ulong)bVar4;
  lVar2 = param_1 + uVar14 * 0x350;
  if ((*(byte *)(lVar2 + 0x343) < 2) && (bVar4 < 4)) {
    if ((*(int *)(param_1 + (ulong)*(byte *)(lVar2 + 0x343) * 0x50 + 0xd48) == 3) &&
       (*(int *)(lVar2 + 800) == 8)) {
      if (((*(char *)(lVar2 + 0x344) != '\0') && (*(char *)(lVar2 + 0x345) != '\0')) &&
         (*(char *)(lVar2 + 0x348) == '\0')) {
        *(undefined1 *)(lVar2 + 0x344) = 0;
        CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(lVar2 + 0x328),0,0);
        CsrBtCmPutMessageDownstream();
      }
      if (*(char *)(lVar15 + 3) == '\0') {
        lVar2 = param_1 + uVar14 * 0x350;
        *(char *)(*(long *)(lVar15 + 8) + 3) = (char)*(undefined2 *)(lVar2 + 0x336);
        *(undefined1 *)(*(long *)(lVar15 + 8) + 2) = *(undefined1 *)(lVar2 + 0x337);
      }
      lVar2 = param_1 + uVar14 * 0x350;
      uVar3 = *(undefined4 *)(lVar2 + 0x328);
      *(short *)(lVar2 + 0x336) = *(short *)(lVar2 + 0x336) + 1;
      uVar7 = *(undefined2 *)(lVar15 + 4);
      uVar11 = *(undefined8 *)(lVar15 + 8);
      *(short *)(param_1 + 0xe28) = *(short *)(param_1 + 0xe28) + 1;
      uVar11 = CsrBtCml2caDataReq_struct(uVar3,uVar7,uVar11);
      *(undefined8 *)(lVar15 + 8) = 0;
      if (*(char *)(lVar2 + 0x346) == '\0') {
        CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104,uVar11);
        *(undefined1 *)(lVar2 + 0x346) = 1;
      }
      else {
        uVar13 = (ulong)*(byte *)(lVar2 + 0x33f);
        lVar15 = *(long *)(param_1 + (uVar14 * 0x6a + uVar13) * 8);
        if (lVar15 != 0) {
          CsrMblkDestroy(*(undefined8 *)(lVar15 + 0x10));
          CsrPmemFree(*(undefined8 *)
                       (param_1 + (uVar14 * 0x6a + (ulong)*(byte *)(lVar2 + 0x33f)) * 8));
          uVar13 = (ulong)*(byte *)(lVar2 + 0x33f);
          iVar1 = *(byte *)(lVar2 + 0x340) + 1;
          uVar12 = (uint)((ulong)((long)iVar1 * 0x51eb851f) >> 0x20);
          *(char *)(lVar2 + 0x340) = (char)iVar1 - ((char)(uVar12 >> 5) * 'c' + (char)(uVar12 >> 5))
          ;
        }
        lVar2 = param_1 + uVar14 * 0x350;
        *(undefined8 *)(param_1 + (uVar14 * 0x6a + uVar13) * 8) = uVar11;
        iVar1 = *(byte *)(lVar2 + 0x33f) + 1;
        uVar12 = (uint)((ulong)((long)iVar1 * 0x51eb851f) >> 0x20);
        *(char *)(lVar2 + 0x33f) = (char)iVar1 - ((char)(uVar12 >> 5) * 'c' + (char)(uVar12 >> 5));
      }
      uVar8 = *(ushort *)(param_1 + 0xe2a);
      if (uVar8 == 0) {
        lVar2 = param_1 + uVar14 * 0x350;
        if ((*(long *)(param_1 + (uVar14 * 0x6a + (ulong)*(byte *)(lVar2 + 0x33f)) * 8) != 0) &&
           (*(char *)(lVar2 + 0x347) == '\0')) {
          CsrBtAvQosIndSend(param_1,bVar4,10);
          *(undefined1 *)(lVar2 + 0x347) = 1;
        }
      }
      else {
        lVar2 = param_1 + uVar14 * 0x350;
        uVar9 = *(ushort *)(lVar2 + 0x338);
        *(ushort *)(lVar2 + 0x338) = uVar9 + 1;
        if (uVar8 <= uVar9) {
          bVar5 = *(byte *)(lVar2 + 0x33f);
          bVar6 = *(byte *)(lVar2 + 0x340);
          if (bVar5 == bVar6) {
            uVar12 = 99;
            if (bVar5 != 0) {
              uVar12 = (uint)(byte)(bVar5 - 1);
            }
            uVar10 = 0;
            if (*(long *)(param_1 + (uVar14 * 0x6a + (long)(int)uVar12) * 8) != 0) {
              uVar10 = 10;
            }
            uVar13 = (ulong)uVar10;
          }
          else if (bVar6 < bVar5) {
            uVar13 = (ulong)((long)(int)(uint)(byte)(bVar5 - bVar6) * 0x66666667) >> 0x22;
          }
          else {
            uVar13 = (ulong)((long)(int)(uint)(byte)((bVar5 + 100) - bVar6) * 0x66666667) >> 0x22;
          }
          CsrBtAvQosIndSend(param_1,bVar4,uVar13);
          *(undefined2 *)(param_1 + uVar14 * 0x350 + 0x338) = 0;
        }
      }
      return;
    }
  }
  CsrPmemFree(*(undefined8 *)(lVar15 + 8));
  return;
}

