// 功能：功能未能确认；可见对 CsrPmemAlloc、getUsedHfConnections 的调用。
// rea decompile_all
// name: CsrBtHfSdcSelectServiceHandler
// address: 0x3b4e88
// body: available
// range: 0x3b4e88-0x3b504f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfSdcSelectServiceHandler
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               ushort param_5,undefined8 param_6)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  ushort uVar7;
  long lVar8;
  short sVar9;
  short local_a;
  undefined1 auStack_8 [2];
  undefined1 auStack_6 [2];
  int local_4;
  
  lVar5 = CsrPmemAlloc(8);
  lVar8 = *param_1;
  local_4 = 0;
  bVar2 = *(byte *)(lVar8 + 0x5a);
  bVar3 = getUsedHfConnections(lVar8);
  if (bVar3 < bVar2) {
    if (param_5 == 0) {
      uVar6 = 0;
      getUsedHsConnections(lVar8);
      goto LAB_003b5010;
    }
    uVar6 = 0;
    sVar9 = 0;
    do {
      cVar4 = CsrBtUtilSdrGetServiceUuid32AndResult
                        (param_6,sVar9,&local_4,&local_a,auStack_8,auStack_6);
      uVar7 = sVar9 + 1;
      if (((cVar4 != '\0') && (local_a == 0)) && (local_4 == 0x111f)) {
        *(short *)(lVar5 + (ulong)uVar6 * 2) = sVar9;
        uVar6 = uVar6 + 1 & 0xffff;
      }
    } while ((uVar6 < 4) && (sVar9 = sVar9 + 1, uVar7 < param_5));
  }
  else {
    uVar6 = 0;
  }
  bVar2 = *(byte *)(lVar8 + 0x5b);
  bVar3 = getUsedHsConnections(lVar8);
  if ((bVar3 < bVar2) && ((param_5 != 0 && (uVar6 < 4)))) {
    uVar7 = 0;
    do {
      cVar4 = CsrBtUtilSdrGetServiceUuid32AndResult
                        (param_6,uVar7,&local_4,&local_a,auStack_8,auStack_6);
      uVar1 = uVar7 + 1;
      if (((cVar4 != '\0') && (local_a == 0)) && (local_4 == 0x1112)) {
        *(ushort *)(lVar5 + (ulong)uVar6 * 2) = uVar7;
        uVar6 = uVar6 + 1 & 0xffff;
      }
    } while ((uVar6 < 4) && (uVar7 = uVar1, uVar1 < param_5));
  }
LAB_003b5010:
  CsrBtUtilRfcConSetServiceHandleIndexList(param_1,param_2,lVar5,uVar6);
  return;
}

