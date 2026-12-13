// 功能：功能未能确认；可见对 memcmp、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>::_M_emplace_unique<std::pair<std::__cxx11::string,AEvent::Item>>
// address: 0x139938
// body: available
// range: 0x139938-0x139cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00139c90) */
/* WARNING: Removing unreachable block (ram,0x00139ca0) */
/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, AEvent::Item> >, bool>
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, AEvent::Item>,
   std::_Select1st<std::pair<std::__cxx11::string const, AEvent::Item> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   AEvent::Item> > >::_M_emplace_unique<std::pair<std::__cxx11::string, AEvent::Item>
   >(std::pair<std::__cxx11::string, AEvent::Item>&&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
::_M_emplace_unique<std::pair<std::__cxx11::string,AEvent::Item>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
           *this,pair_conflict *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  _Rb_tree_node_base *p_Var10;
  long lVar11;
  undefined8 uVar12;
  code *pcVar13;
  void *__s1;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  size_t sVar17;
  void *__s2;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
  *p_Var18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  auVar20._0_8_ = operator_new(0x68);
  *(_Rb_tree_node_base **)(auVar20._0_8_ + 0x20) = auVar20._0_8_ + 0x30;
  if (*(pair_conflict **)param_1 == param_1 + 0x10) {
    uVar12 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(auVar20._0_8_ + 0x30) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(auVar20._0_8_ + 0x38) = uVar12;
  }
  else {
    uVar12 = *(undefined8 *)(param_1 + 0x10);
    *(pair_conflict **)(auVar20._0_8_ + 0x20) = *(pair_conflict **)param_1;
    *(undefined8 *)(auVar20._0_8_ + 0x30) = uVar12;
  }
  plVar15 = *(long **)(param_1 + 0x38);
  uVar12 = *(undefined8 *)(param_1 + 0x28);
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  param_1[0x10] = (pair_conflict)0x0;
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  *(undefined8 *)(auVar20._0_8_ + 0x28) = *(undefined8 *)(param_1 + 8);
  *(undefined4 *)(auVar20._0_8_ + 0x40) = uVar3;
  *(undefined8 *)(auVar20._0_8_ + 0x48) = uVar12;
  *(undefined8 *)(auVar20._0_8_ + 0x50) = uVar2;
  *(pair_conflict **)param_1 = param_1 + 0x10;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  plVar8 = (long *)0x0;
  if (plVar15 != (long *)0x0) {
                    /* try { // try from 001399c8 to 001399cb has its CatchHandler @ 00139cd8 */
    plVar8 = (long *)(**(code **)(*plVar15 + 0x18))(plVar15);
  }
  p_Var18 = *(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
              **)(this + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x40);
  *(long **)(auVar20._0_8_ + 0x58) = plVar8;
  *(undefined4 *)(auVar20._0_8_ + 0x60) = uVar3;
  if (p_Var18 !=
      (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
       *)0x0) {
    __s1 = *(void **)(auVar20._0_8_ + 0x20);
    uVar14 = *(ulong *)(auVar20._0_8_ + 0x28);
    do {
      __s2 = *(void **)(p_Var18 + 0x20);
      uVar16 = *(ulong *)(p_Var18 + 0x28);
      sVar17 = uVar14;
      if (uVar16 < uVar14) {
        sVar17 = uVar16;
      }
      if (sVar17 == 0) {
LAB_00139a1c:
        uVar9 = uVar14 - uVar16;
        if ((long)uVar9 < 0x80000000) {
          if (-0x80000001 < (long)uVar9) goto LAB_00139a34;
          goto LAB_00139a38;
        }
LAB_00139a4c:
        p_Var10 = *(_Rb_tree_node_base **)(p_Var18 + 0x18);
        bVar5 = false;
      }
      else {
        uVar6 = memcmp(__s1,__s2,sVar17);
        uVar9 = (ulong)uVar6;
        if (uVar6 == 0) goto LAB_00139a1c;
LAB_00139a34:
        if (-1 < (int)uVar9) goto LAB_00139a4c;
LAB_00139a38:
        p_Var10 = *(_Rb_tree_node_base **)(p_Var18 + 0x10);
        bVar5 = true;
      }
      if (p_Var10 == (_Rb_tree_node_base *)0x0) goto LAB_00139a58;
      p_Var18 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
                 *)p_Var10;
    } while( true );
  }
  p_Var18 = this + 8;
LAB_00139b6c:
  if (*(_Rb_tree_node_base **)(this + 0x18) != (_Rb_tree_node_base *)p_Var18) {
    p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_decrement((_Rb_tree_node_base *)p_Var18);
    __s1 = *(void **)(auVar20._0_8_ + 0x20);
    uVar14 = *(ulong *)(auVar20._0_8_ + 0x28);
    __s2 = *(void **)(p_Var10 + 0x20);
    uVar16 = *(ulong *)(p_Var10 + 0x28);
    sVar17 = uVar14;
    if (uVar16 < uVar14) {
      sVar17 = uVar16;
    }
    if (sVar17 == 0) goto LAB_00139a64;
LAB_00139b9c:
    uVar6 = memcmp(__s2,__s1,sVar17);
    uVar9 = (ulong)uVar6;
    if (uVar6 == 0) {
      uVar9 = uVar16 - uVar14;
      goto joined_r0x00139a70;
    }
LAB_00139a80:
    if (-1 < (int)uVar9) goto LAB_00139a84;
    goto LAB_00139bc4;
  }
joined_r0x00139bd4:
  bVar5 = true;
  if ((_Rb_tree_node_base *)(this + 8) == (_Rb_tree_node_base *)p_Var18) goto LAB_00139bd8;
  uVar16 = *(ulong *)(auVar20._0_8_ + 0x28);
  uVar14 = *(ulong *)(p_Var18 + 0x28);
  sVar17 = uVar16;
  if (uVar14 < uVar16) {
    sVar17 = uVar14;
  }
  if ((sVar17 == 0) ||
     (iVar7 = memcmp(*(void **)(auVar20._0_8_ + 0x20),*(void **)(p_Var18 + 0x20),sVar17), iVar7 == 0
     )) {
    lVar11 = uVar16 - uVar14;
    bVar5 = false;
    if (0x7fffffff < lVar11) goto LAB_00139bd8;
    if (lVar11 < -0x80000000) {
      bVar5 = true;
      goto LAB_00139bd8;
    }
    iVar7 = (int)lVar11;
  }
  bVar5 = SUB41((uint)iVar7 >> 0x1f,0);
LAB_00139bd8:
  std::_Rb_tree_insert_and_rebalance
            (bVar5,auVar20._0_8_,(_Rb_tree_node_base *)p_Var18,(_Rb_tree_node_base *)(this + 8));
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  auVar20._8_8_ = 1;
  return auVar20;
LAB_00139a58:
  if (bVar5) goto LAB_00139b6c;
  p_Var10 = (_Rb_tree_node_base *)p_Var18;
  if (sVar17 != 0) goto LAB_00139b9c;
LAB_00139a64:
  uVar9 = uVar16 - uVar14;
joined_r0x00139a70:
  if (0x7fffffff < (long)uVar9) goto LAB_00139a84;
  if (-0x80000001 < (long)uVar9) goto LAB_00139a80;
LAB_00139bc4:
  if (p_Var18 ==
      (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
       *)0x0) {
    p_Var10 = (_Rb_tree_node_base *)0x0;
LAB_00139a84:
    if (plVar8 != (long *)0x0) {
      (**(code **)(*plVar8 + 8))(plVar8);
    }
    plVar8 = *(long **)(auVar20._0_8_ + 0x50);
    if (plVar8 != (long *)0x0) {
      plVar15 = plVar8 + 1;
      do {
        lVar11 = *plVar15;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar15,0x10);
        if (bVar5) {
          *(int *)plVar15 = (int)lVar11 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar11 == 1) {
        if (*(code **)(*plVar8 + 0x10) !=
            _Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
        }
        piVar1 = (int *)((long)plVar8 + 0xc);
        do {
          iVar7 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar7 == 1) {
          pcVar13 = *(code **)(*plVar8 + 0x18);
          if (pcVar13 == _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
            (**(code **)(*plVar8 + 8))(plVar8);
          }
          else {
            (*pcVar13)(plVar8);
          }
        }
      }
    }
    if (auVar20._0_8_ + 0x30 != *(_Rb_tree_node_base **)(auVar20._0_8_ + 0x20)) {
      operator_delete(*(_Rb_tree_node_base **)(auVar20._0_8_ + 0x20));
    }
    operator_delete(auVar20._0_8_);
    auVar19._8_8_ = 0;
    auVar19._0_8_ = p_Var10;
    return auVar19;
  }
  goto joined_r0x00139bd4;
}

