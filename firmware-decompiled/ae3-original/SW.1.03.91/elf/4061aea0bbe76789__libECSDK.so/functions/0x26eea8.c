// 功能：功能未能确认；可见对 __detail::_List_node_base::_M_transfer、__detail::_List_node_base::swap 的调用。
// rea decompile_all
// name: std::__cxx11::list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::sort
// address: 0x26eea8
// body: available
// range: 0x26eea8-0x26f08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::list<CarbitECSDK::OTAManager::OTAFile,
   std::allocator<CarbitECSDK::OTAManager::OTAFile> >::sort() */

void __thiscall
std::__cxx11::
list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::sort
          (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
           *this)

{
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *plVar1;
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *plVar2;
  long lVar3;
  undefined8 uVar4;
  _List_node_base *p_Var5;
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *this_00;
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *plVar6;
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
  *this_01;
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
  *p_Var7;
  undefined1 uStack0000000000000000;
  _List_node_base *local_618;
  list *plStack_610;
  long local_608;
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
  *local_600 [3];
  list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
  local_5e8 [1488];
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
  a_Stack_18 [24];
  
  p_Var5 = *(_List_node_base **)this;
  if ((p_Var5 == (_List_node_base *)this) ||
     (this == *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                **)p_Var5)) {
    return;
  }
  local_608 = 0;
  plVar1 = (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)local_600;
  do {
    *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **)
     plVar1 = plVar1;
    *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> **)
     (plVar1 + 8) = plVar1;
    plVar6 = plVar1 + 0x18;
    *(undefined8 *)(plVar1 + 0x10) = 0;
    plVar1 = plVar6;
  } while ((list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)&uStack0000000000000000 != plVar6);
  plVar1 = (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)local_600;
  local_618 = (_List_node_base *)&local_618;
  plStack_610 = (list *)&local_618;
  do {
    if (p_Var5 != local_618 && local_618 != *(_List_node_base **)p_Var5) {
      __detail::_List_node_base::_M_transfer(local_618,p_Var5,*(_List_node_base **)p_Var5);
      *(long *)(this + 0x10) = *(long *)(this + 0x10) + -1;
      local_608 = local_608 + 1;
    }
    if (plVar1 == (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                   *)local_600) {
      plVar6 = plVar1;
LAB_0026efa8:
      __detail::_List_node_base::swap((_List_node_base *)&local_618,(_List_node_base *)plVar6);
      lVar3 = *(long *)(plVar1 + 0x10);
      p_Var5 = *(_List_node_base **)this;
      *(long *)(plVar1 + 0x10) = local_608;
      plVar1 = plVar1 + 0x18;
      local_608 = lVar3;
    }
    else {
      plVar2 = (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                *)local_600;
      this_00 = (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                 *)local_600;
      plVar6 = (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                *)local_600;
      if (local_600[0] !=
          (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>> *
          )local_600) {
        do {
          merge(this_00,(list *)&local_618);
          __detail::_List_node_base::swap((_List_node_base *)&local_618,(_List_node_base *)this_00);
          plVar6 = this_00 + 0x18;
          lVar3 = *(long *)(this_00 + 0x10);
          *(long *)(this_00 + 0x10) = local_608;
          local_608 = lVar3;
          if (plVar1 == plVar6) goto LAB_0026efa8;
          plVar2 = *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                     **)plVar6;
          this_00 = plVar6;
        } while (plVar6 != *(list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                             **)plVar6);
      }
      __detail::_List_node_base::swap((_List_node_base *)&local_618,(_List_node_base *)plVar2);
      lVar3 = *(long *)(plVar6 + 0x10);
      *(long *)(plVar6 + 0x10) = local_608;
      p_Var5 = *(_List_node_base **)this;
      local_608 = lVar3;
    }
    if (this == (list<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                 *)p_Var5) {
      for (plVar6 = local_5e8; plVar1 != plVar6; plVar6 = plVar6 + 0x18) {
        merge(plVar6,(list *)(plVar6 + -0x18));
      }
      __detail::_List_node_base::swap(p_Var5,(_List_node_base *)(plVar1 + -0x18));
      uVar4 = *(undefined8 *)(plVar1 + -8);
      *(undefined8 *)(plVar1 + -8) = *(undefined8 *)(this + 0x10);
      *(undefined8 *)(this + 0x10) = uVar4;
      this_01 = a_Stack_18;
      do {
        p_Var7 = this_01 + -0x18;
        _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
        ::_M_clear(this_01);
        this_01 = p_Var7;
      } while (p_Var7 != (_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                          *)&local_618);
      _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
      ::_M_clear((_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
                  *)&local_618);
      return;
    }
  } while( true );
}

