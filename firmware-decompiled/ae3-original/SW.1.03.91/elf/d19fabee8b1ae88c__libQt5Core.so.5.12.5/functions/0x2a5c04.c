// 功能：功能未能确认；可见对 QPersistentModelIndex::model、QPersistentModelIndex::operator_cast_to_QModelIndex_ 的调用。
// rea decompile_all
// name: FUN_002a5c04
// address: 0x2a5c04
// body: available
// range: 0x2a5c04-0x2a5ddf inclusive
// range: 0x2a5dfc-0x2a5e03 inclusive
// range: 0x2a5e0c-0x2a5e2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002a5c04(long *param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  QModelIndex *pQVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  QPersistentModelIndex *this;
  int iVar14;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined1 auStack_30 [24];
  QModelIndex aQStack_18 [24];
  
  *param_1 = (long)&QArrayData::shared_null;
  puVar7 = (undefined8 *)FUN_00194410();
  puVar8 = (undefined8 *)FUN_00194424(param_2);
  do {
    if (puVar8 == puVar7) {
      return param_1;
    }
    this = (QPersistentModelIndex *)*puVar7;
                    /* try { // try from 002a5c64 to 002a5d2f has its CatchHandler @ 002a5e04 */
    cVar3 = FUN_002a9910(this);
    if ((cVar3 != '\0') && (lVar9 = QPersistentModelIndex::model(this), lVar9 != 0)) {
      pQVar10 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      local_48 = *(undefined8 *)pQVar10;
      uStack_40 = *(undefined8 *)(pQVar10 + 8);
      local_38 = *(undefined8 *)(pQVar10 + 0x10);
      iVar4 = QPersistentModelIndex::row(this + 8);
      iVar5 = QPersistentModelIndex::column(this + 8);
      for (iVar13 = (int)local_48; iVar13 <= iVar4; iVar13 = iVar13 + 1) {
        FUN_002a046c(auStack_30,&local_48,iVar13,local_48._4_4_);
        for (iVar14 = local_48._4_4_; iVar14 <= iVar5; iVar14 = iVar14 + 1) {
          FUN_002a046c(aQStack_18,auStack_30,iVar13,iVar14);
          plVar11 = (long *)QPersistentModelIndex::model(this);
          uVar6 = (**(code **)(*plVar11 + 0x130))(plVar11,aQStack_18);
          if ((uVar6 & 0x21) == 0x21) {
            QPersistentModelIndex::QPersistentModelIndex
                      ((QPersistentModelIndex *)&local_50,aQStack_18);
            uVar6 = *(int *)(*param_1 + 4) + 1;
            uVar2 = *(uint *)(*param_1 + 8) & 0x7fffffff;
            cVar3 = FUN_0019a450();
            if (cVar3 == '\0') {
              if (uVar2 < uVar6) {
                lVar9 = 8;
                goto LAB_002a5da4;
              }
            }
            else {
              lVar9 = (ulong)(uVar2 < uVar6) << 3;
LAB_002a5da4:
              iVar1 = *(int *)(*param_1 + 4);
              if (uVar2 < uVar6) {
                uVar6 = iVar1 + 1;
              }
              else {
                uVar6 = *(uint *)(*param_1 + 8) & 0x7fffffff;
              }
                    /* try { // try from 002a5dbc to 002a5dbf has its CatchHandler @ 002a5de0 */
              FUN_002a2aec(param_1,iVar1,uVar6,lVar9);
            }
            lVar12 = *param_1;
            iVar1 = *(int *)(lVar12 + 4);
            lVar9 = *(long *)(lVar12 + 0x10) + (long)iVar1 * 8;
            if (lVar12 + lVar9 != 0) {
              *(undefined8 *)(lVar12 + lVar9) = local_50;
              local_50 = 0;
            }
            *(int *)(lVar12 + 4) = iVar1 + 1;
            QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_50);
          }
        }
      }
    }
    puVar7 = puVar7 + 1;
  } while( true );
}

