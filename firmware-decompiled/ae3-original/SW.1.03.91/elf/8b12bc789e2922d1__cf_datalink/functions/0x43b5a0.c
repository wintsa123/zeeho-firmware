// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// rea decompile_all
// name: std::_Sp_counted_ptr_inplace<mmi::utils::Message,std::allocator<mmi::utils::Message>,(__gnu_cxx::_Lock_policy)2>::_M_dispose
// address: 0x43b5a0
// body: available
// range: 0x43b5a0-0x43b8af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0043b880) */
/* WARNING: Removing unreachable block (ram,0x0043b890) */
/* WARNING: Removing unreachable block (ram,0x0043b640) */
/* WARNING: Removing unreachable block (ram,0x0043b650) */
/* WARNING: Removing unreachable block (ram,0x0043b870) */
/* WARNING: Removing unreachable block (ram,0x0043b7e0) */
/* std::_Sp_counted_ptr_inplace<mmi::utils::Message, std::allocator<mmi::utils::Message>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<mmi::utils::Message,std::allocator<mmi::utils::Message>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<mmi::utils::Message,std::allocator<mmi::utils::Message>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  void *pvVar10;
  
  if ((code *)**(undefined8 **)(this + 0x10) != mmi::utils::Message::~Message) {
                    /* WARNING: Could not recover jumptable at 0x0043b814. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)(this + 0x10))(this + 0x10);
    return;
  }
  *(undefined ***)(this + 0x10) = &PTR__Message_0044ccb0;
  puVar7 = *(void **)(this + 0xd8);
  while (puVar7 != (void *)0x0) {
    plVar9 = (long *)puVar7[6];
    pvVar10 = (void *)*puVar7;
    if (plVar9 != (long *)0x0) {
      plVar1 = plVar9 + 1;
      do {
        lVar8 = *plVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *(int *)plVar1 = (int)lVar8 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((int)lVar8 == 1) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        piVar2 = (int *)((long)plVar9 + 0xc);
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
          (**(code **)(*plVar9 + 0x18))(plVar9);
        }
      }
    }
    if ((void *)puVar7[1] != puVar7 + 3) {
      operator_delete((void *)puVar7[1]);
    }
    operator_delete(puVar7);
    puVar7 = pvVar10;
  }
  memset(*(void **)(this + 200),0,*(long *)(this + 0xd0) << 3);
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  if (*(_Sp_counted_ptr_inplace<mmi::utils::Message,std::allocator<mmi::utils::Message>,(__gnu_cxx::_Lock_policy)2>
        **)(this + 200) != this + 0xf8) {
    operator_delete(*(_Sp_counted_ptr_inplace<mmi::utils::Message,std::allocator<mmi::utils::Message>,(__gnu_cxx::_Lock_policy)2>
                      **)(this + 200));
  }
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  ::~_Hashtable((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                 *)(this + 0x90));
  puVar7 = *(undefined8 **)(this + 0x68);
  while (puVar7 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)*puVar7;
    if ((undefined8 *)puVar7[1] != puVar7 + 3) {
      operator_delete((undefined8 *)puVar7[1]);
    }
    operator_delete(puVar7);
    puVar7 = puVar4;
  }
  memset(*(void **)(this + 0x58),0,*(long *)(this + 0x60) << 3);
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  if (*(_Sp_counted_ptr_inplace<mmi::utils::Message,std::allocator<mmi::utils::Message>,(__gnu_cxx::_Lock_policy)2>
        **)(this + 0x58) != this + 0x88) {
    operator_delete(*(_Sp_counted_ptr_inplace<mmi::utils::Message,std::allocator<mmi::utils::Message>,(__gnu_cxx::_Lock_policy)2>
                      **)(this + 0x58));
  }
  plVar9 = *(long **)(this + 0x48);
  if (plVar9 != (long *)0x0) {
    piVar2 = (int *)((long)plVar9 + 0xc);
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
      (**(code **)(*plVar9 + 0x18))();
      plVar9 = *(long **)(this + 0x38);
      goto joined_r0x0043b748;
    }
  }
  plVar9 = *(long **)(this + 0x38);
joined_r0x0043b748:
  if (plVar9 != (long *)0x0) {
    plVar1 = plVar9 + 1;
    do {
      lVar8 = *plVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *(int *)plVar1 = (int)lVar8 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar8 == 1) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      piVar2 = (int *)((long)plVar9 + 0xc);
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
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
  }
  plVar9 = *(long **)(this + 0x20);
  if (plVar9 != (long *)0x0) {
    piVar2 = (int *)((long)plVar9 + 0xc);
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
                    /* WARNING: Could not recover jumptable at 0x0043b808. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar9 + 0x18))();
      return;
    }
  }
  return;
}

