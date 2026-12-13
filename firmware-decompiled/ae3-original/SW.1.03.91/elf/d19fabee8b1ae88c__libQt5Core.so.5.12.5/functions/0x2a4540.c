// 功能：功能未能确认；可见对 QPersistentModelIndex::operator_cast_to_QModelIndex_、QPersistentModelIndex::isValid 的调用。
// rea decompile_all
// name: FUN_002a4540
// address: 0x2a4540
// body: available
// range: 0x2a4540-0x2a4893 inclusive
// range: 0x2a48e8-0x2a490f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002a4540(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  QPersistentModelIndex *this;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QModelIndex *pQVar9;
  QModelIndex *pQVar10;
  QPersistentModelIndex *pQVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined4 *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar12 = 0;
  local_98 = &QListData::shared_null;
LAB_002a458c:
  do {
    lVar13 = *param_2;
    if (*(int *)(lVar13 + 4) <= (int)uVar12) {
      *param_1 = &QListData::shared_null;
      iVar5 = 0;
      do {
        iVar4 = FUN_001943e0(&local_98);
        if (iVar4 <= iVar5) {
          FUN_002a9a88(&local_98);
          return param_1;
        }
        pQVar11 = (QPersistentModelIndex *)FUN_002a9c7c(&local_98,iVar5);
                    /* try { // try from 002a471c to 002a4877 has its CatchHandler @ 002a48d8 */
        pQVar9 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar11);
        local_90 = *(undefined8 *)pQVar9;
        uStack_88 = *(undefined8 *)(pQVar9 + 8);
        local_80 = *(undefined8 *)(pQVar9 + 0x10);
        lVar13 = FUN_002a9c7c(&local_98,iVar5);
        pQVar9 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(lVar13 + 8));
        local_78 = *(undefined8 *)pQVar9;
        uStack_70 = *(undefined8 *)(pQVar9 + 8);
        local_68 = *(undefined8 *)(pQVar9 + 0x10);
        iVar6 = (int)local_90;
        iVar7 = local_90._4_4_;
        iVar4 = iVar5;
        while( true ) {
          iVar4 = iVar4 + 1;
          iVar8 = FUN_001943e0(&local_98);
          if (iVar8 <= iVar4) break;
          pQVar11 = (QPersistentModelIndex *)FUN_002a9c7c(&local_98,iVar4);
          pQVar9 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar11);
          local_60 = *(undefined8 *)pQVar9;
          uStack_58 = *(undefined8 *)(pQVar9 + 8);
          local_50 = *(undefined8 *)(pQVar9 + 0x10);
          lVar13 = FUN_002a9c7c(&local_98,iVar4);
          pQVar9 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                             ((QPersistentModelIndex *)(lVar13 + 8));
          local_48 = *(undefined8 *)pQVar9;
          uStack_40 = *(undefined8 *)(pQVar9 + 8);
          local_38 = *(undefined8 *)(pQVar9 + 0x10);
          iVar8 = *(int *)pQVar9;
          iVar2 = *(int *)(pQVar9 + 4);
          FUN_002a0434(&local_30,&local_60);
          FUN_002a0434(&local_18,&local_90);
          cVar3 = FUN_002a95f4(&local_30,&local_18);
          if ((((cVar3 != '\0') || (iVar7 != local_60._4_4_)) || (iVar2 != local_78._4_4_)) ||
             (((int)local_60 != (iVar6 + iVar4) - iVar5 || ((int)local_78 + 1 != iVar8)))) break;
          local_78 = local_48;
          uStack_70 = uStack_40;
          local_68 = local_38;
        }
        FUN_002a972c(&local_18,&local_90,&local_78);
                    /* try { // try from 002a4880 to 002a4883 has its CatchHandler @ 002a48c0 */
        FUN_002aa1dc(param_1,&local_18);
        FUN_002a9a60(&local_18);
        iVar5 = iVar4;
      } while( true );
    }
    uVar14 = -(uVar12 >> 0x1f) & 0xfffffff800000000 | uVar12 << 3;
    pQVar11 = (QPersistentModelIndex *)(lVar13 + uVar14 + *(long *)(lVar13 + 0x10));
                    /* try { // try from 002a45b0 to 002a45cf has its CatchHandler @ 002a48e0 */
    cVar3 = QPersistentModelIndex::isValid(pQVar11);
    if (cVar3 == '\0') {
      uVar12 = (ulong)((int)uVar12 + 1);
      goto LAB_002a458c;
    }
    QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)&local_48,pQVar11);
                    /* try { // try from 002a45d8 to 002a46c3 has its CatchHandler @ 002a48b8 */
    QPersistentModelIndex::parent();
    iVar4 = QPersistentModelIndex::row((QPersistentModelIndex *)&local_48);
    iVar5 = QPersistentModelIndex::column((QPersistentModelIndex *)&local_48);
    while( true ) {
      lVar13 = *param_2;
      uVar1 = (int)uVar12 + 1;
      uVar12 = (ulong)uVar1;
      uVar14 = uVar14 + 8;
      if (*(int *)(lVar13 + 4) <= (int)uVar1) break;
      this = (QPersistentModelIndex *)(lVar13 + uVar14 + *(long *)(lVar13 + 0x10));
      cVar3 = QPersistentModelIndex::isValid(this);
      if (cVar3 != '\0') {
        QPersistentModelIndex::parent();
        iVar6 = QPersistentModelIndex::row(this);
        iVar7 = QPersistentModelIndex::column(this);
        cVar3 = FUN_002a03e8(&local_18,&local_30);
        if (((cVar3 == '\0') || (iVar4 != iVar6)) || (iVar5 = iVar5 + 1, iVar5 != iVar7)) break;
        QPersistentModelIndex::operator=((QPersistentModelIndex *)&local_48,this);
        local_30 = local_18;
        uStack_28 = uStack_10;
        local_20 = local_8;
      }
    }
    pQVar9 = QPersistentModelIndex::operator_cast_to_QModelIndex_(pQVar11);
    pQVar10 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                        ((QPersistentModelIndex *)&local_48);
    FUN_002a972c(&local_18,pQVar9,pQVar10);
                    /* try { // try from 002a46cc to 002a46cf has its CatchHandler @ 002a4894 */
    FUN_002aa1dc(&local_98,&local_18);
    FUN_002a9a60(&local_18);
    QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_48);
  } while( true );
}

