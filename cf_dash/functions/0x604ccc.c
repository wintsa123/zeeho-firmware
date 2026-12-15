// 功能：功能未能确认；可见对 _M_release、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_00604ccc
// address: 0x604ccc
// body: available
// range: 0x604ccc-0x604ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00604d28) */
/* WARNING: Removing unreachable block (ram,0x00604d7c) */

void FUN_00604ccc(QObject *param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  QArrayData *pQVar5;
  int iVar6;
  code *pcVar7;
  long lStack_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_8;
  
  plVar4 = *(long **)(param_1 + 0x10);
  *(undefined ***)param_1 = &PTR_LAB_01007da0;
  lStack_10 = *(long *)(param_1 + 0x20);
  if (plVar4 == (long *)0x0) {
LAB_00604d50:
    if (lStack_10 != 0) {
      *(undefined8 *)(lStack_10 + 8) = 0;
    }
  }
  else if (lStack_10 != 0) {
    p_Stack_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x28);
    pcVar7 = *(code **)(*plVar4 + 8);
    if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var1 = p_Stack_8 + 8;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
        if (bVar3) {
          *(int *)p_Var1 = *(int *)p_Var1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    (*pcVar7)(plVar4,&lStack_10);
    if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_8);
    }
    lStack_10 = *(long *)(param_1 + 0x20);
    goto LAB_00604d50;
  }
  plVar4 = *(long **)(param_1 + 0x30);
  lStack_10 = *(long *)(param_1 + 0x40);
  p_Stack_8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x48);
  pcVar7 = *(code **)(*plVar4 + 8);
  if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = p_Stack_8 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar3) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  (*pcVar7)(plVar4,&lStack_10);
  if (p_Stack_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_8);
  }
  pQVar5 = *(QArrayData **)(param_1 + 0x118);
  if (*(int *)pQVar5 == 0) {
LAB_00604ed8:
    QArrayData::deallocate(pQVar5,2,8);
    pQVar5 = *(QArrayData **)(param_1 + 0x110);
    iVar6 = *(int *)pQVar5;
    if (iVar6 != 0) goto LAB_00604dd0;
LAB_00604ef0:
    QArrayData::deallocate(pQVar5,2,8);
    pQVar5 = *(QArrayData **)(param_1 + 0x100);
    iVar6 = *(int *)pQVar5;
    if (iVar6 == 0) goto LAB_00604f08;
LAB_00604df8:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)pQVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar3) {
          *(int *)pQVar5 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 + -1 == 0) {
        pQVar5 = *(QArrayData **)(param_1 + 0x100);
        goto LAB_00604f08;
      }
    }
    pQVar5 = *(QArrayData **)(param_1 + 0xf0);
    iVar6 = *(int *)pQVar5;
    if (iVar6 != 0) goto LAB_00604e20;
LAB_00604f20:
    QArrayData::deallocate(pQVar5,2,8);
    pQVar5 = *(QArrayData **)(param_1 + 0xe8);
    iVar6 = *(int *)pQVar5;
  }
  else {
    if (*(int *)pQVar5 != -1) {
      do {
        iVar6 = *(int *)pQVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar3) {
          *(int *)pQVar5 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 + -1 == 0) {
        pQVar5 = *(QArrayData **)(param_1 + 0x118);
        goto LAB_00604ed8;
      }
    }
    pQVar5 = *(QArrayData **)(param_1 + 0x110);
    iVar6 = *(int *)pQVar5;
    if (iVar6 == 0) goto LAB_00604ef0;
LAB_00604dd0:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)pQVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar3) {
          *(int *)pQVar5 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 + -1 == 0) {
        pQVar5 = *(QArrayData **)(param_1 + 0x110);
        goto LAB_00604ef0;
      }
    }
    pQVar5 = *(QArrayData **)(param_1 + 0x100);
    iVar6 = *(int *)pQVar5;
    if (iVar6 != 0) goto LAB_00604df8;
LAB_00604f08:
    QArrayData::deallocate(pQVar5,2,8);
    pQVar5 = *(QArrayData **)(param_1 + 0xf0);
    iVar6 = *(int *)pQVar5;
    if (iVar6 == 0) goto LAB_00604f20;
LAB_00604e20:
    if (iVar6 != -1) {
      do {
        iVar6 = *(int *)pQVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
        if (bVar3) {
          *(int *)pQVar5 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 + -1 == 0) {
        pQVar5 = *(QArrayData **)(param_1 + 0xf0);
        goto LAB_00604f20;
      }
    }
    pQVar5 = *(QArrayData **)(param_1 + 0xe8);
    iVar6 = *(int *)pQVar5;
  }
  if (iVar6 != 0) {
    if (iVar6 == -1) goto LAB_00604e64;
    do {
      iVar6 = *(int *)pQVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
      if (bVar3) {
        *(int *)pQVar5 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 + -1 != 0) goto LAB_00604e64;
    pQVar5 = *(QArrayData **)(param_1 + 0xe8);
  }
  QArrayData::deallocate(pQVar5,2,8);
LAB_00604e64:
  FUN_005bfc08(param_1 + 0xe0);
  FUN_005bfc08(param_1 + 0xd8);
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 200) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 200));
  }
  std::
  _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
  ::~_Hashtable((_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                 *)(param_1 + 0x88));
  std::
  _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
  ::~_Hashtable((_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                 *)(param_1 + 0x50));
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x48) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x48));
  }
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x38) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x38));
  }
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x28) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x28));
  }
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x18) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x18));
  }
  QObject::~QObject(param_1);
  return;
}

