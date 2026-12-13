// 功能：功能未能确认；可见对 CsrBtCml2caDataReq_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: CsrBtAvCmL2caDataCfmHandler
// address: 0x392734
// body: available
// range: 0x392734-0x3928db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvCmL2caDataCfmHandler(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  int iVar7;
  undefined2 *puVar8;
  
  iVar7 = 0;
  piVar5 = (int *)(param_1 + 0x328);
  iVar1 = *(int *)(*(long *)(param_1 + 0xdf8) + 4);
  while (iVar2 = *piVar5, piVar5 = piVar5 + 0xd4, iVar1 != iVar2) {
    iVar7 = iVar7 + 1;
    if (iVar7 == 4) {
      if (iVar1 == *(int *)(param_1 + 0xd78)) {
        lVar6 = 0;
      }
      else {
        if (iVar1 != *(int *)(param_1 + 0xdc8)) {
          return;
        }
        lVar6 = 1;
      }
      param_1 = param_1 + lVar6 * 0x50;
      puVar8 = *(undefined2 **)(param_1 + 0xd50);
      *(undefined1 *)(param_1 + 0xd85) = 0;
      if (puVar8 != (undefined2 *)0x0) {
        *(undefined8 *)(param_1 + 0xd50) = *(undefined8 *)(puVar8 + 8);
        CsrBtCml2caDataReq_struct
                  (*(undefined4 *)(param_1 + 0xd78),*puVar8,*(undefined8 *)(puVar8 + 4),0);
        CsrBtCmPutMessageDownstream();
        *(undefined1 *)(param_1 + 0xd85) = 1;
        CsrPmemFree(puVar8);
        if (*(long *)(param_1 + 0xd50) == 0) {
          *(undefined8 *)(param_1 + 0xd58) = 0;
        }
      }
      return;
    }
  }
  lVar4 = (long)iVar7 * 0x6a;
  lVar6 = param_1 + (long)iVar7 * 0x350;
  *(undefined1 *)(lVar6 + 0x346) = 0;
  if (*(long *)(param_1 + (lVar4 + (ulong)*(byte *)(lVar6 + 0x340)) * 8) != 0) {
    if (*(int *)(lVar6 + 800) == 8) {
      CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104);
      iVar7 = *(byte *)(lVar6 + 0x340) + 1;
      *(undefined1 *)(lVar6 + 0x346) = 1;
      *(undefined8 *)(param_1 + (lVar4 + (ulong)*(byte *)(lVar6 + 0x340)) * 8) = 0;
      uVar3 = (uint)((ulong)((long)iVar7 * 0x51eb851f) >> 0x20);
      *(char *)(lVar6 + 0x340) = (char)iVar7 - ((char)(uVar3 >> 5) * 'c' + (char)(uVar3 >> 5));
      return;
    }
    return;
  }
  if (*(short *)(param_1 + 0xe2a) != 0) {
    return;
  }
  if (*(char *)(lVar6 + 0x347) == '\0') {
    return;
  }
  CsrBtAvQosIndSend(param_1,(char)iVar7,0);
  *(undefined1 *)(lVar6 + 0x347) = 0;
  return;
}

