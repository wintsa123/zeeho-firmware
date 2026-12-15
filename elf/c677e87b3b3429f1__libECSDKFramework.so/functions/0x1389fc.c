// 功能：功能未能确认；可见对 std::__throw_logic_error、std::__cxx11::string::_M_create 的调用。
// rea decompile_all
// name: FUN_001389fc
// address: 0x1389fc
// body: available
// range: 0x1389fc-0x1389ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00138a58) */
/* WARNING: Removing unreachable block (ram,0x00138a60) */
/* WARNING: Removing unreachable block (ram,0x00138a68) */
/* WARNING: Removing unreachable block (ram,0x00138d10) */
/* WARNING: Removing unreachable block (ram,0x00138d98) */
/* WARNING: Removing unreachable block (ram,0x00138d28) */
/* WARNING: Removing unreachable block (ram,0x00138d2c) */
/* WARNING: Removing unreachable block (ram,0x00138d34) */
/* WARNING: Removing unreachable block (ram,0x00138d3c) */
/* WARNING: Removing unreachable block (ram,0x00138d44) */
/* WARNING: Removing unreachable block (ram,0x00138ddc) */
/* WARNING: Removing unreachable block (ram,0x00138d60) */
/* WARNING: Removing unreachable block (ram,0x00138c90) */
/* WARNING: Removing unreachable block (ram,0x00138c18) */
/* WARNING: Removing unreachable block (ram,0x00138bc0) */
/* WARNING: Removing unreachable block (ram,0x00138bd4) */
/* WARNING: Removing unreachable block (ram,0x00138d88) */
/* WARNING: Removing unreachable block (ram,0x00138d78) */

void FUN_001389fc(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  undefined1 *__src;
  long *plVar4;
  ulong __n;
  char cVar5;
  bool bVar6;
  long lVar7;
  code *pcVar8;
  ulong uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  long *plStack_60;
  long *plStack_58;
  undefined4 uStack_50;
  ulong *puStack_48;
  ulong uStack_40;
  ulong auStack_38 [2];
  undefined4 uStack_28;
  undefined8 uStack_20;
  long *plStack_18;
  long *plStack_10;
  undefined4 uStack_8;
  
  uStack_68 = *param_3;
  plVar4 = (long *)param_3[1];
  plStack_60 = (long *)0x0;
  if (plVar4 != (long *)0x0) {
    plVar1 = plVar4 + 1;
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *(int *)plVar1 = (int)*plVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    plStack_60 = plVar4;
  }
  uStack_50 = 1;
  plStack_58 = (long *)0x0;
  __src = (undefined1 *)*param_2;
  __n = param_2[1];
  puStack_48 = auStack_38;
  if (__src + __n != (undefined1 *)0x0 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  uStack_78 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      auStack_38[0] = CONCAT71(auStack_38[0]._1_7_,*__src);
      goto LAB_00138aac;
    }
    if (__n == 0) goto LAB_00138aac;
  }
  else {
    puStack_48 = (ulong *)std::__cxx11::string::_M_create((ulong *)&puStack_48,(ulong)&uStack_78);
    auStack_38[0] = uStack_78;
  }
  memcpy(puStack_48,__src,__n);
LAB_00138aac:
  *(undefined1 *)((long)puStack_48 + uStack_78) = 0;
  uStack_20 = uStack_68;
  plStack_18 = plStack_60;
  uStack_28 = uStack_70;
  if (plStack_60 != (long *)0x0) {
    plVar4 = plStack_60 + 1;
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar4,0x10);
      if (bVar6) {
        *(int *)plVar4 = (int)*plVar4 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  plStack_10 = (long *)0x0;
  uStack_40 = uStack_78;
  if (plStack_58 != (long *)0x0) {
    plStack_10 = (long *)(**(code **)(*plStack_58 + 0x18))();
  }
  uStack_8 = uStack_50;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,AEvent::Item>>
            ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
              *)(param_1 + 8),(pair_conflict *)&puStack_48);
  if (plStack_10 != (long *)0x0) {
    (**(code **)(*plStack_10 + 8))();
  }
  plVar4 = plStack_18;
  if (plStack_18 != (long *)0x0) {
    plVar1 = plStack_18 + 1;
    do {
      lVar7 = *plVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *(int *)plVar1 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      if (*(code **)(*plStack_18 + 0x10) !=
          std::_Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
        (**(code **)(*plStack_18 + 0x10))(plStack_18);
      }
      piVar2 = (int *)((long)plVar4 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        pcVar8 = *(code **)(*plVar4 + 0x18);
        if (pcVar8 == std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
        else {
          (*pcVar8)(plVar4);
        }
      }
    }
  }
  if (puStack_48 != auStack_38) {
    operator_delete(puStack_48);
  }
  if (plStack_58 != (long *)0x0) {
    (**(code **)(*plStack_58 + 8))();
  }
  plVar4 = plStack_60;
  if (plStack_60 != (long *)0x0) {
    plVar1 = plStack_60 + 1;
    do {
      lVar7 = *plVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *(int *)plVar1 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      if (*(code **)(*plStack_60 + 0x10) !=
          std::_Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
        (**(code **)(*plStack_60 + 0x10))(plStack_60);
      }
      piVar2 = (int *)((long)plVar4 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        pcVar8 = *(code **)(*plVar4 + 0x18);
        if (pcVar8 == std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
        else {
          (*pcVar8)(plVar4);
        }
      }
    }
  }
  return;
}

