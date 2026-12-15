// 功能：功能未能确认；函数体调用了 FUN_00406174、FUN_00401ed4。
// rea decompile_all
// name: FUN_00407b64
// address: 0x407b64
// body: available
// range: 0x407b64-0x407d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x407cdc to 0x407844 FUN_00407844 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00407b64(long param_1,uint *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  
  lVar15 = *(long *)(param_2 + 0x24);
  uVar11 = FUN_00406174(param_1 + 2,param_1);
  uVar3 = *(uint *)(lVar15 + 0xac);
  iVar7 = FUN_00401ed4(uVar11,*(undefined4 *)(*(long *)(lVar15 + 0xc0) + (ulong)uVar3 * 0x14));
  if (iVar7 == -1) {
    return 0;
  }
  FUN_004005b0(param_2,uVar3,1);
  param_2[4] = param_2[0x30] & 0xfffffff1;
  cVar6 = FUN_00404ba8(param_2);
  if (cVar6 == '\0') {
    return 0;
  }
  uVar3 = *param_2;
  lVar16 = *(long *)(lVar15 + 0xc0);
  lVar14 = (ulong)uVar3 * 0x14;
  lVar13 = lVar16 + lVar14;
  if ((*(ushort *)(lVar13 + 0xc) >> 3 & 1) == 0) {
    return 0;
  }
  iVar10 = (int)(uint)*(byte *)(lVar13 + 0xe) >> 5;
  iVar12 = (int)(uint)*(byte *)(lVar16 + (ulong)*(uint *)(lVar15 + 0xac) * 0x14 + 0xe) >> 5;
  iVar8 = FUN_003fc9a8();
  iVar9 = FUN_003fc9a8(lVar13);
  if (iVar10 == iVar12) {
    if (iVar10 == 0) goto LAB_00407c3c;
    bVar5 = iVar8 == iVar9;
  }
  else {
    if (iVar12 != 0 && iVar8 == 0) goto LAB_00407c3c;
    bVar5 = iVar10 != 0 && iVar9 == 0;
  }
  if (!bVar5) {
    return 0;
  }
LAB_00407c3c:
  uVar11 = FUN_00406174(param_1 + 4,param_1);
  iVar10 = FUN_00401ed4(uVar11,*(undefined4 *)(lVar16 + lVar14));
  if (iVar10 == -1) {
    return 0;
  }
  uVar4 = CONCAT11(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9));
  puVar1 = &DAT_00466bd0;
  if (uVar4 != 0) {
    puVar1 = (undefined1 *)(param_1 + (ulong)uVar4);
  }
  uVar4 = CONCAT11(*(undefined1 *)(param_1 + 10),*(undefined1 *)(param_1 + 0xb));
  puVar2 = &DAT_00466bd0;
  if (uVar4 != 0) {
    puVar2 = (undefined1 *)(param_1 + (ulong)uVar4);
  }
  uVar11 = FUN_00407844(puVar1,param_2,iVar7,iVar10,puVar2,
                        CONCAT11(*(undefined1 *)(param_1 + 6),*(undefined1 *)(param_1 + 7)),uVar3);
  return uVar11;
}

