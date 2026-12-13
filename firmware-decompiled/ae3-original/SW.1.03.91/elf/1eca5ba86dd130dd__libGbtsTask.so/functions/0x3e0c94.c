// 功能：功能未能确认；可见对 CsrPmemAlloc、memcpy 的调用。
// rea decompile_all
// name: CsrBtSdUtilCombineTags
// address: 0x3e0c94
// body: available
// range: 0x3e0c94-0x3e0edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSdUtilCombineTags(long param_1,int *param_2,undefined8 *param_3)

{
  long lVar1;
  ushort uVar2;
  char cVar3;
  void *pvVar4;
  void *pvVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  
  uVar7 = *(ushort *)(param_1 + 0xe8);
  uVar6 = *(ushort *)(param_1 + 0x38);
  uVar2 = *(ushort *)(param_1 + 0x78);
  *param_2 = 0;
  iVar8 = (uint)uVar7 + (uint)uVar6 + (uint)uVar2;
  *param_3 = 0;
  if (iVar8 == 0) {
    return;
  }
  pvVar4 = (void *)CsrPmemAlloc(iVar8);
  pvVar4 = memset(pvVar4,0,(long)(int)((uint)*(ushort *)(param_1 + 0xe8) +
                                       (uint)*(ushort *)(param_1 + 0x38) +
                                      (uint)*(ushort *)(param_1 + 0x78)));
  uVar9 = (ulong)*(ushort *)(param_1 + 0xe8);
  memcpy(pvVar4,*(void **)(param_1 + 0xf0),(ulong)*(ushort *)(param_1 + 0xe8));
  uVar7 = *(ushort *)(param_1 + 0x38);
  if (4 < uVar7) {
    uVar6 = 0;
    do {
      uVar11 = (ulong)uVar6;
      lVar1 = param_1 + uVar11;
      cVar3 = CsrBtSdInfoCheckTag(uVar9,pvVar4,*(undefined2 *)(lVar1 + 0x3c));
      if (cVar3 == '\0') {
        lVar10 = param_1 + uVar11 + 1;
        pvVar5 = (void *)((long)pvVar4 + uVar9);
        uVar7 = CONCAT11(*(undefined1 *)(lVar10 + 0x3a),*(undefined1 *)(lVar1 + 0x3a)) + 2;
        uVar9 = (ulong)(ushort)(uVar7 + (short)uVar9);
        memcpy(pvVar5,(void *)(param_1 + uVar11 + 0x3a),(ulong)uVar7);
      }
      else {
        lVar10 = param_1 + uVar11 + 1;
      }
      uVar7 = *(ushort *)(param_1 + 0x38);
      uVar6 = uVar6 + CONCAT11(*(undefined1 *)(lVar10 + 0x3a),*(undefined1 *)(lVar1 + 0x3a)) + 2;
    } while (uVar6 + 4 < (uint)uVar7);
  }
  iVar8 = (int)uVar9;
  uVar6 = *(ushort *)(param_1 + 0x78);
  if (4 < uVar6) {
    uVar7 = 0;
    do {
      uVar11 = (ulong)uVar7;
      lVar1 = param_1 + uVar11;
      cVar3 = CsrBtSdInfoCheckTag(uVar9,pvVar4,*(undefined2 *)(lVar1 + 0x7c));
      if (cVar3 == '\0') {
        lVar10 = param_1 + uVar11 + 1;
        pvVar5 = (void *)((long)pvVar4 + uVar9);
        uVar6 = CONCAT11(*(undefined1 *)(lVar10 + 0x7a),*(undefined1 *)(lVar1 + 0x7a)) + 2;
        uVar9 = (ulong)(ushort)(uVar6 + (short)uVar9);
        memcpy(pvVar5,(void *)(param_1 + uVar11 + 0x7a),(ulong)uVar6);
      }
      else {
        lVar10 = param_1 + uVar11 + 1;
      }
      iVar8 = (int)uVar9;
      uVar6 = *(ushort *)(param_1 + 0x78);
      uVar7 = uVar7 + CONCAT11(*(undefined1 *)(lVar10 + 0x7a),*(undefined1 *)(lVar1 + 0x7a)) + 2;
    } while (uVar7 + 4 < (uint)uVar6);
    uVar7 = *(ushort *)(param_1 + 0x38);
  }
  pvVar5 = pvVar4;
  if (iVar8 != (uint)*(ushort *)(param_1 + 0xe8) + (uint)uVar7 + (uint)uVar6) {
    pvVar5 = (void *)CsrMemDup(pvVar4,(short)iVar8);
    CsrPmemFree(pvVar4);
  }
  *param_3 = pvVar5;
  *param_2 = iVar8;
  return;
}

