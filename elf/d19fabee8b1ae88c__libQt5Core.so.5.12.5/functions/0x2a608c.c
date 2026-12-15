// 功能：功能未能确认；可见对 QItemSelectionRange::intersects、QItemSelectionRange::intersected 的调用。
// rea decompile_all
// name: QItemSelection::merge
// address: 0x2a608c
// body: available
// range: 0x2a608c-0x2a6343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QItemSelection::merge(QItemSelection const&, QFlags<QItemSelectionModel::SelectionFlag>) */

void __thiscall QItemSelection::merge(QItemSelection *this,undefined8 param_1,ulong param_3)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  QItemSelectionRange *pQVar5;
  QItemSelectionRange *pQVar6;
  int iVar7;
  QItemSelection aQStack_30 [8];
  undefined4 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10 [2];
  
  cVar2 = FUN_001943f8(param_1);
  if (cVar2 == '\0') {
    if ((param_3 & 0xe) != 0) {
      FUN_002a9f80(aQStack_30,param_1);
      local_28 = &QListData::shared_null;
                    /* try { // try from 002a60f8 to 002a61a7 has its CatchHandler @ 002a6368 */
      FUN_002aac94(&local_20,aQStack_30);
      while( true ) {
        FUN_002aae48(&local_18,aQStack_30);
        if (local_18 == local_20) break;
        cVar2 = FUN_002a9910(*local_20);
        if (cVar2 == '\0') {
          local_18 = local_20;
          FUN_002aacc8(local_10,aQStack_30,&local_18);
          local_20 = local_10[0];
        }
        else {
          iVar7 = 0;
          while( true ) {
            iVar3 = FUN_001943e0(this);
            puVar1 = local_20;
            if (iVar3 <= iVar7) break;
            pQVar5 = (QItemSelectionRange *)FUN_002a9c7c(this,iVar7);
            cVar2 = QItemSelectionRange::intersects((QItemSelectionRange *)*puVar1,pQVar5);
            if (cVar2 != '\0') {
              pQVar5 = (QItemSelectionRange *)FUN_002a9c7c(this,iVar7);
              QItemSelectionRange::intersected(pQVar5);
                    /* try { // try from 002a61b0 to 002a61b3 has its CatchHandler @ 002a6344 */
              FUN_002aa1dc(&local_28,local_10);
              FUN_002a9a60(local_10);
            }
            iVar7 = iVar7 + 1;
          }
          local_20 = local_20 + 1;
        }
      }
      for (iVar7 = 0; iVar3 = FUN_001943e0(&local_28), iVar7 < iVar3; iVar7 = iVar7 + 1) {
        iVar3 = 0;
        while (iVar4 = FUN_001943e0(this), iVar3 < iVar4) {
          pQVar5 = (QItemSelectionRange *)FUN_002a9c7c(this,iVar3);
          pQVar6 = (QItemSelectionRange *)FUN_002a9c7c(&local_28,iVar7);
                    /* try { // try from 002a6220 to 002a633f has its CatchHandler @ 002a6368 */
          cVar2 = QItemSelectionRange::intersects(pQVar5,pQVar6);
          if (cVar2 == '\0') {
            iVar3 = iVar3 + 1;
          }
          else {
            pQVar5 = (QItemSelectionRange *)FUN_002a9c7c(this,iVar3);
            pQVar6 = (QItemSelectionRange *)FUN_002a9c7c(&local_28,iVar7);
            split(pQVar5,pQVar6,this);
            FUN_002aae7c(this,iVar3);
          }
        }
        iVar3 = 0;
        while (((param_3 & 8) != 0 && (iVar4 = FUN_001943e0(aQStack_30), iVar3 < iVar4))) {
          pQVar5 = (QItemSelectionRange *)FUN_002a9c7c(aQStack_30,iVar3);
          pQVar6 = (QItemSelectionRange *)FUN_002a9c7c(&local_28,iVar7);
          cVar2 = QItemSelectionRange::intersects(pQVar5,pQVar6);
          if (cVar2 == '\0') {
            iVar3 = iVar3 + 1;
          }
          else {
            pQVar5 = (QItemSelectionRange *)FUN_002a9c7c(aQStack_30,iVar3);
            pQVar6 = (QItemSelectionRange *)FUN_002a9c7c(&local_28,iVar7);
            split(pQVar5,pQVar6,aQStack_30);
            FUN_002aae7c(aQStack_30,iVar3);
          }
        }
      }
      if ((param_3 & 4) == 0) {
        FUN_002aa288(this,aQStack_30);
      }
      FUN_002a9a88(&local_28);
      FUN_002a9a88(aQStack_30);
    }
  }
  return;
}

