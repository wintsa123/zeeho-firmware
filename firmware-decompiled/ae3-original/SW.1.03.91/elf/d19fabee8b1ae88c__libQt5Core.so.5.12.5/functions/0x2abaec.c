// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_002abaec
// address: 0x2abaec
// body: available
// range: 0x2abaec-0x2abe13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x002abdf4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_002abaec(QPersistentModelIndex *param_1,QPersistentModelIndex *param_2,
                 QPersistentModelIndex *param_3,long param_4,long param_5,
                 QPersistentModelIndex *param_6,long param_7,undefined8 param_8)

{
  char cVar1;
  QPersistentModelIndex *pQVar2;
  undefined8 uVar3;
  QPersistentModelIndex *pQVar4;
  QPersistentModelIndex *pQVar5;
  long lVar6;
  long lVar7;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar7 = param_5;
  if (param_7 < param_5) {
    lVar7 = param_7;
  }
  if (param_4 <= lVar7) {
    pQVar2 = std::__copy_move<true,false,std::random_access_iterator_tag>::
             __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(param_1,param_2,param_6);
    local_10 = param_8;
    while (pQVar2 != param_6 && param_3 != param_2) {
      cVar1 = FUN_002ab018(&local_10,param_2,param_6);
      uVar3 = *(undefined8 *)param_1;
      if (cVar1 == '\0') {
        *(undefined8 *)param_1 = *(undefined8 *)param_6;
        pQVar5 = param_6 + 8;
        *(undefined8 *)param_6 = uVar3;
      }
      else {
        *(undefined8 *)param_1 = *(undefined8 *)param_2;
        *(undefined8 *)param_2 = uVar3;
        pQVar5 = param_6;
        param_2 = param_2 + 8;
      }
      param_1 = param_1 + 8;
      param_6 = pQVar5;
    }
    if (pQVar2 == param_6) {
      return;
    }
    std::__copy_move<true,false,std::random_access_iterator_tag>::
    __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(param_6,pQVar2,param_1);
    return;
  }
  if (param_5 <= param_7) {
    pQVar2 = std::__copy_move<true,false,std::random_access_iterator_tag>::
             __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(param_2,param_3,param_6);
    local_8 = param_8;
    if (param_1 != param_2) {
      if (pQVar2 == param_6) {
        return;
      }
      param_2 = param_2 + -8;
      pQVar2 = pQVar2 + -8;
      while( true ) {
        while( true ) {
          cVar1 = FUN_002ab018(&local_8,pQVar2,param_2);
          param_3 = param_3 + -8;
          uVar3 = *(undefined8 *)param_3;
          if (cVar1 != '\0') break;
          *(undefined8 *)param_3 = *(undefined8 *)pQVar2;
          *(undefined8 *)pQVar2 = uVar3;
          if (param_6 == pQVar2) {
            return;
          }
          pQVar2 = pQVar2 + -8;
        }
        *(undefined8 *)param_3 = *(undefined8 *)param_2;
        *(undefined8 *)param_2 = uVar3;
        if (param_1 == param_2) break;
        param_2 = param_2 + -8;
      }
      pQVar2 = pQVar2 + 8;
    }
    std::__copy_move_backward<true,false,std::random_access_iterator_tag>::
    __copy_move_b<QPersistentModelIndex*,QPersistentModelIndex*>(param_6,pQVar2,param_3);
    return;
  }
  if (param_5 < param_4) {
    lVar7 = param_4 / 2;
    pQVar2 = param_1 + lVar7 * 8;
    pQVar5 = (QPersistentModelIndex *)FUN_002ab02c(param_2,param_3,pQVar2,param_8);
    lVar6 = (long)pQVar5 - (long)param_2 >> 3;
  }
  else {
    lVar6 = param_5 / 2;
    pQVar5 = param_2 + lVar6 * 8;
    pQVar2 = (QPersistentModelIndex *)FUN_002ab0a4(param_1,param_2,pQVar5,param_8);
    lVar7 = (long)pQVar2 - (long)param_1 >> 3;
  }
  param_4 = param_4 - lVar7;
  if (lVar6 < param_4 && lVar6 <= param_7) {
    if (lVar6 == 0) {
      pQVar4 = pQVar2;
      goto LAB_002abd14;
    }
    pQVar4 = std::__copy_move<true,false,std::random_access_iterator_tag>::
             __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(param_2,pQVar5,param_6);
    std::__copy_move_backward<true,false,std::random_access_iterator_tag>::
    __copy_move_b<QPersistentModelIndex*,QPersistentModelIndex*>(pQVar2,param_2,pQVar5);
    pQVar4 = std::__copy_move<true,false,std::random_access_iterator_tag>::
             __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(param_6,pQVar4,pQVar2);
  }
  else {
    if (param_7 < param_4) {
      std::_V2::__rotate<QPersistentModelIndex*>(param_4,param_2,pQVar5,0);
      pQVar4 = pQVar2 + ((long)pQVar5 - (long)param_2);
      goto LAB_002abd14;
    }
    if (param_4 == 0) {
      pQVar4 = pQVar5;
      goto LAB_002abd14;
    }
    pQVar4 = std::__copy_move<true,false,std::random_access_iterator_tag>::
             __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(pQVar2,param_2,param_6);
    std::__copy_move<true,false,std::random_access_iterator_tag>::
    __copy_m<QPersistentModelIndex*,QPersistentModelIndex*>(param_2,pQVar5,pQVar2);
    pQVar4 = std::__copy_move_backward<true,false,std::random_access_iterator_tag>::
             __copy_move_b<QPersistentModelIndex*,QPersistentModelIndex*>(param_6,pQVar4,pQVar5);
  }
LAB_002abd14:
  FUN_002abaec(param_1,pQVar2,pQVar4,lVar7,lVar6,param_6,param_7,param_8);
  FUN_002abaec(pQVar4,pQVar5,param_3,param_4,param_5 - lVar6,param_6,param_7,param_8);
  return;
}

