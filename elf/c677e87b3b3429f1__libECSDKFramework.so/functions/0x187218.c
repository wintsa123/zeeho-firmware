// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::_M_destroy_data_aux
// address: 0x187218
// body: available
// range: 0x187218-0x187383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::deque<Json::OurReader::ErrorInfo, std::allocator<Json::OurReader::ErrorInfo>
   >::_M_destroy_data_aux(std::_Deque_iterator<Json::OurReader::ErrorInfo,
   Json::OurReader::ErrorInfo&, Json::OurReader::ErrorInfo*>,
   std::_Deque_iterator<Json::OurReader::ErrorInfo, Json::OurReader::ErrorInfo&,
   Json::OurReader::ErrorInfo*>) */

void __thiscall
std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
_M_destroy_data_aux(undefined8 param_1,long *param_2,long *param_3)

{
  undefined8 *puVar1;
  void *pvVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  
  plVar3 = (long *)param_3[3];
  plVar4 = (long *)param_2[3];
  plVar7 = plVar4 + 1;
  if (plVar7 < plVar3) {
LAB_00187248:
    do {
      lVar5 = *plVar7;
      lVar6 = lVar5 + 0x200;
      do {
        while( true ) {
          puVar1 = (undefined8 *)(lVar5 + 0x18);
          pvVar2 = (void *)(lVar5 + 0x28);
          lVar5 = lVar5 + 0x40;
          if ((void *)*puVar1 == pvVar2) break;
          operator_delete((void *)*puVar1);
          if (lVar6 == lVar5) {
            plVar3 = (long *)param_3[3];
            plVar7 = plVar7 + 1;
            if (plVar3 <= plVar7) goto LAB_00187284;
            goto LAB_00187248;
          }
        }
      } while (lVar6 != lVar5);
      plVar3 = (long *)param_3[3];
      plVar7 = plVar7 + 1;
    } while (plVar7 < plVar3);
LAB_00187284:
    plVar4 = (long *)param_2[3];
  }
  lVar6 = *param_2;
  if (plVar3 == plVar4) {
    lVar5 = *param_3;
    while (lVar5 != lVar6) {
      while( true ) {
        puVar1 = (undefined8 *)(lVar6 + 0x18);
        pvVar2 = (void *)(lVar6 + 0x28);
        lVar6 = lVar6 + 0x40;
        if ((void *)*puVar1 == pvVar2) break;
        operator_delete((void *)*puVar1);
        if (lVar5 == lVar6) {
          return;
        }
      }
    }
  }
  else {
    lVar5 = param_2[2];
    while (lVar5 != lVar6) {
      while( true ) {
        puVar1 = (undefined8 *)(lVar6 + 0x18);
        pvVar2 = (void *)(lVar6 + 0x28);
        lVar6 = lVar6 + 0x40;
        if ((void *)*puVar1 == pvVar2) break;
        operator_delete((void *)*puVar1);
        if (lVar5 == lVar6) goto LAB_001872c4;
      }
    }
LAB_001872c4:
    lVar5 = *param_3;
    lVar6 = param_3[1];
    while (lVar6 != lVar5) {
      while( true ) {
        puVar1 = (undefined8 *)(lVar6 + 0x18);
        pvVar2 = (void *)(lVar6 + 0x28);
        lVar6 = lVar6 + 0x40;
        if ((void *)*puVar1 != pvVar2) break;
        if (lVar5 == lVar6) {
          return;
        }
      }
      operator_delete((void *)*puVar1);
    }
  }
  return;
}

