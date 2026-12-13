// 功能：功能未能确认；可见对 isValid、QString::fromUtf16 的调用。
// rea decompile_all
// name: QRegularExpression::namedCaptureGroups
// address: 0x22a6ec
// body: available
// range: 0x22a6ec-0x22a893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegularExpression::namedCaptureGroups() const */

void QRegularExpression::namedCaptureGroups(void)

{
  long lVar1;
  ushort uVar2;
  undefined4 *puVar3;
  char cVar4;
  QRegularExpression *in_x0;
  undefined4 *puVar5;
  long lVar6;
  undefined8 *in_x8;
  uint uVar7;
  int iVar8;
  uint local_20;
  int local_1c;
  long local_18;
  undefined4 *local_10;
  undefined4 *local_8;
  
  cVar4 = isValid(in_x0);
  if (cVar4 == '\0') {
    *in_x8 = &QListData::shared_null;
  }
  else {
    FUN_00358930(*(undefined8 *)(*(long *)in_x0 + 0x18),0x13,&local_18);
    FUN_00358930(*(undefined8 *)(*(long *)in_x0 + 0x18),0x11,&local_20);
    FUN_00358930(*(undefined8 *)(*(long *)in_x0 + 0x18),0x12,&local_1c);
    local_10 = &QListData::shared_null;
                    /* try { // try from 0022a7a0 to 0022a7a3 has its CatchHandler @ 0022a8b0 */
    FUN_0022b534(&local_10,*(int *)(*(long *)in_x0 + 0x28) + 1);
    for (iVar8 = 0; iVar8 <= *(int *)(*(long *)in_x0 + 0x28); iVar8 = iVar8 + 1) {
      local_8 = &QArrayData::shared_null;
                    /* try { // try from 0022a7d0 to 0022a7d3 has its CatchHandler @ 0022a894 */
      FUN_001a2948(&local_10,&local_8);
      FUN_00198570(&local_8);
    }
    uVar7 = 0;
    while( true ) {
      if (local_20 <= uVar7) break;
      lVar6 = (ulong)(uVar7 * local_1c) * 2;
      lVar1 = local_18 + lVar6;
      uVar2 = *(ushort *)(local_18 + lVar6);
      lVar6 = local_18;
      cVar4 = FUN_0019a450();
      iVar8 = (int)lVar6;
      if (cVar4 != '\0') {
        FUN_0022b4b8(&local_10,local_10[1]);
      }
      puVar3 = local_10;
      lVar6 = (long)(int)local_10[2] + (ulong)uVar2;
                    /* try { // try from 0022a840 to 0022a857 has its CatchHandler @ 0022a8b0 */
      QString::fromUtf16((QString *)(lVar1 + 2),(ushort *)0xffffffff,iVar8);
      uVar7 = uVar7 + 1;
      puVar5 = *(undefined4 **)(puVar3 + lVar6 * 2 + 4);
      *(undefined4 **)(puVar3 + lVar6 * 2 + 4) = local_8;
      local_8 = puVar5;
      FUN_00198570(&local_8);
    }
    *in_x8 = local_10;
    local_10 = &QListData::shared_null;
    FUN_0019e79c(&local_10);
  }
  return;
}

