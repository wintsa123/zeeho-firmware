// 功能：功能未能确认；可见对 QPersistentModelIndex::model、QPersistentModelIndex::operator_cast_to_QModelIndex_ 的调用。
// rea decompile_all
// name: FUN_002a4b10
// address: 0x2a4b10
// body: available
// range: 0x2a4b10-0x2a4ccb inclusive
// range: 0x2a4cf8-0x2a4cff inclusive
// range: 0x2a4d08-0x2a4d27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002a4b10(long *param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  QModelIndex *pQVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  QPersistentModelIndex *this;
  QPersistentModelIndex aQStack_48 [8];
  undefined8 local_40;
  int local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  QModelIndex aQStack_18 [24];
  
  *param_1 = (long)&QArrayData::shared_null;
  puVar9 = (undefined8 *)FUN_00194410();
  puVar10 = (undefined8 *)FUN_00194424(param_2);
  do {
    if (puVar10 == puVar9) {
      return param_1;
    }
    this = (QPersistentModelIndex *)*puVar9;
                    /* try { // try from 002a4b70 to 002a4bff has its CatchHandler @ 002a4d00 */
    cVar5 = FUN_002a9910(this);
    if ((cVar5 != '\0') && (lVar11 = QPersistentModelIndex::model(this), lVar11 != 0)) {
      pQVar12 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      local_30 = *(undefined8 *)pQVar12;
      uStack_28 = *(undefined8 *)(pQVar12 + 8);
      local_20 = *(undefined8 *)(pQVar12 + 0x10);
      iVar6 = QPersistentModelIndex::row(this + 8);
      iVar7 = QPersistentModelIndex::column(this + 8);
      iVar8 = QPersistentModelIndex::column(this);
      uVar4 = local_30._4_4_;
      for (iVar15 = (int)local_30; iVar15 <= iVar6; iVar15 = iVar15 + 1) {
        FUN_002a046c(aQStack_18,&local_30,iVar15,uVar4);
        QPersistentModelIndex::QPersistentModelIndex(aQStack_48,aQStack_18);
                    /* try { // try from 002a4c08 to 002a4c0b has its CatchHandler @ 002a4cf0 */
        QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)&local_40,aQStack_48);
        uVar14 = *(int *)(*param_1 + 4) + 1;
        uVar3 = *(uint *)(*param_1 + 8) & 0x7fffffff;
        local_38 = (iVar7 - iVar8) + 1;
        cVar5 = FUN_0019a450();
        if (cVar5 == '\0') {
          if (uVar3 < uVar14) {
            lVar11 = 8;
            goto LAB_002a4c98;
          }
        }
        else {
          lVar11 = (ulong)(uVar3 < uVar14) << 3;
LAB_002a4c98:
          iVar2 = *(int *)(*param_1 + 4);
          if (uVar3 < uVar14) {
            uVar14 = iVar2 + 1;
          }
          else {
            uVar14 = *(uint *)(*param_1 + 8) & 0x7fffffff;
          }
                    /* try { // try from 002a4cb0 to 002a4cb3 has its CatchHandler @ 002a4ccc */
          FUN_002aa50c(param_1,iVar2,uVar14,lVar11);
        }
        lVar13 = *param_1;
        iVar2 = *(int *)(lVar13 + 4);
        lVar11 = *(long *)(lVar13 + 0x10) + (long)iVar2 * 0x10;
        lVar1 = lVar13 + lVar11;
        if (lVar1 != 0) {
          *(undefined8 *)(lVar13 + lVar11) = local_40;
          *(int *)(lVar1 + 8) = local_38;
          local_40 = 0;
        }
        *(int *)(lVar13 + 4) = iVar2 + 1;
        QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_40);
        QPersistentModelIndex::~QPersistentModelIndex(aQStack_48);
      }
    }
    puVar9 = puVar9 + 1;
  } while( true );
}

