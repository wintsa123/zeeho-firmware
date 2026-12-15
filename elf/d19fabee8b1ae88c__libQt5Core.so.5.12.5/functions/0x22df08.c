// 功能：功能未能确认；可见对 QString::leftJustified、QString::QString 的调用。
// rea decompile_all
// name: FUN_0022df08
// address: 0x22df08
// body: available
// range: 0x22df08-0x22e16f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0022df08(long *param_1,undefined8 param_2,undefined8 param_3,QString *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  ushort uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte local_50 [8];
  byte local_48 [8];
  undefined4 *local_40;
  undefined1 auStack_38 [8];
  undefined4 local_30 [2];
  char *local_28;
  undefined4 *local_20;
  undefined1 *puStack_18;
  undefined4 **local_10;
  byte *pbStack_8;
  
  local_50[0] = 10;
  local_30[0] = 2;
  local_28 = "  ";
  local_20 = local_30;
  local_10 = &local_20;
  if (*(int *)(*(long *)param_4 + 4) == 0) {
    pbStack_8 = local_50;
    puStack_18 = (undefined1 *)param_2;
    FUN_0022f9c4((QString *)&local_10);
  }
  else {
    QString::leftJustified(auStack_38,param_2,param_3,0x20,0);
    pbStack_8 = local_48;
    local_48[0] = 0x20;
    puStack_18 = auStack_38;
                    /* try { // try from 0022dfcc to 0022dfcf has its CatchHandler @ 0022e170 */
    FUN_0022f9c4((QString *)&local_40,(QString *)&local_10);
    FUN_00198570(auStack_38);
    iVar9 = -1;
    iVar10 = 0;
    iVar12 = 0;
    iVar1 = *(int *)((long)local_40 + 4);
    iVar3 = 0x4f - iVar1;
    iVar2 = *(int *)(*(long *)param_4 + 4);
    for (iVar11 = 0; iVar11 < iVar2; iVar11 = iVar11 + 1) {
      iVar10 = iVar10 + 1;
      uVar6 = FUN_001d9994(param_4,iVar11);
      cVar5 = FUN_001e832c(uVar6);
      if (cVar5 != '\0') {
        iVar9 = iVar11;
      }
      if (iVar3 < iVar10 && iVar9 != -1) {
        iVar4 = iVar9 + 1;
        iVar8 = iVar9;
LAB_0022e06c:
        iVar11 = iVar4;
        if (0 < iVar12) {
                    /* try { // try from 0022e084 to 0022e087 has its CatchHandler @ 0022e1a0 */
          QString::QString((QString *)&local_10,iVar1,0x20);
                    /* try { // try from 0022e0dc to 0022e0df has its CatchHandler @ 0022e184 */
          QString::append((QString *)&local_40,(QString *)&local_10);
          FUN_00198570((QString *)&local_10);
        }
                    /* try { // try from 0022e0f8 to 0022e10f has its CatchHandler @ 0022e1a0 */
        QString::midRef(param_4,iVar12,iVar8 - iVar12);
        local_10 = &local_20;
        pbStack_8 = local_50;
        FUN_0022ede8((QString *)&local_40,(QString *)&local_10);
        if (iVar11 < iVar2) {
          uVar7 = FUN_001d9994(param_4,iVar11);
          cVar5 = FUN_001e832c(uVar7);
          if (cVar5 != '\0') {
            iVar11 = iVar11 + 1;
          }
        }
        iVar10 = 0;
        iVar9 = -1;
        iVar12 = iVar11;
      }
      else if ((iVar10 < iVar3 || iVar9 != -1) && (iVar2 + -1 != iVar11)) {
        if (local_50[0] == uVar6) {
          iVar8 = iVar11;
          goto LAB_0022e0bc;
        }
      }
      else {
        iVar8 = iVar11 + 1;
LAB_0022e0bc:
        iVar4 = iVar11 + 1;
        if (iVar8 != -1) goto LAB_0022e06c;
      }
    }
    *param_1 = (long)local_40;
    local_40 = &QArrayData::shared_null;
    FUN_00198570((QString *)&local_40);
  }
  return param_1;
}

