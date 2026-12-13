// 功能：功能未能确认；检查条件 param_7 == 2。
// rea decompile_all
// name: QAbstractItemModelPrivate::itemsAboutToBeMoved
// address: 0x29c948
// body: available
// range: 0x29c948-0x29cb73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModelPrivate::itemsAboutToBeMoved(QModelIndex const&, int, int, QModelIndex const&,
   int, Qt::Orientation) */

void __thiscall
QAbstractItemModelPrivate::itemsAboutToBeMoved
          (QAbstractItemModelPrivate *this,undefined8 param_1,int param_2,int param_3,
          undefined8 param_4,int param_5,int param_7)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  undefined4 **ppuVar8;
  int *piVar9;
  undefined4 *local_40;
  undefined4 *puStack_38;
  undefined4 *local_30;
  long local_28;
  int *local_20;
  undefined1 auStack_18 [24];
  
  local_40 = &QArrayData::shared_null;
  puStack_38 = &QArrayData::shared_null;
  local_30 = &QArrayData::shared_null;
  local_28 = 0;
  lVar6 = FUN_002a05a0(this + 0x78);
  lVar7 = *(long *)(this + 0x78);
  bVar2 = FUN_002a03e8(param_1,param_4);
  local_28 = lVar6;
  do {
    if (local_28 == lVar7) {
      this = this + 0x80;
      FUN_002a19cc(this,&local_40);
      FUN_002a19cc(this,&puStack_38);
      FUN_002a19cc(this,&local_30);
      FUN_002a1124(&local_30);
      FUN_002a1124(&puStack_38);
      FUN_002a1124(&local_40);
      return;
    }
    piVar9 = *(int **)(local_28 + 0x28);
    local_20 = piVar9;
                    /* try { // try from 0029c9fc to 0029cb3f has its CatchHandler @ 0029cb74 */
    FUN_002a0434(auStack_18,piVar9);
    cVar3 = FUN_002a03e8(auStack_18,param_1);
    cVar4 = FUN_002a03e8(auStack_18,param_4);
    if (param_7 == 2) {
      iVar1 = *piVar9;
    }
    else {
      iVar1 = piVar9[1];
    }
    cVar5 = FUN_002a03c0(piVar9);
    if ((cVar5 != '\0') && (cVar3 != '\0' || cVar4 != '\0')) {
      if ((bVar2 ^ 1) == 0 || cVar4 == '\0') {
        if (((((bVar2 == 0 || param_2 <= param_5) || (param_5 <= iVar1)) &&
             ((bVar2 == 0 || param_5 < param_2 || (param_2 <= iVar1)))) &&
            ((bVar2 ^ 1) == 0 || param_2 <= iVar1)) &&
           ((bVar2 == 0 || iVar1 <= param_3 || (iVar1 < param_5)))) {
          if (param_3 < iVar1 || iVar1 < param_2) {
            ppuVar8 = &puStack_38;
          }
          else {
            ppuVar8 = &local_40;
          }
          goto LAB_0029ca80;
        }
      }
      else if (param_5 <= iVar1) {
        ppuVar8 = &local_30;
LAB_0029ca80:
        FUN_002a1374(ppuVar8,&local_20);
      }
    }
    FUN_002a050c(&local_28);
  } while( true );
}

