// 功能：功能未能确认；可见对 memcmp、_Rb_tree_decrement 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>::_M_emplace_unique<std::pair<std::__cxx11::string,CarbitECSDK::AEvent::Item>>
// address: 0x30b110
// body: available
// range: 0x30b110-0x30b4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0030b438) */
/* WARNING: Removing unreachable block (ram,0x0030b448) */
/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, CarbitECSDK::AEvent::Item>
   >, bool> std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   CarbitECSDK::AEvent::Item>, std::_Select1st<std::pair<std::__cxx11::string const,
   CarbitECSDK::AEvent::Item> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, CarbitECSDK::AEvent::Item> >
   >::_M_emplace_unique<std::pair<std::__cxx11::string, CarbitECSDK::AEvent::Item>
   >(std::pair<std::__cxx11::string, CarbitECSDK::AEvent::Item>&&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
::_M_emplace_unique<std::pair<std::__cxx11::string,CarbitECSDK::AEvent::Item>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
           *this,pair_conflict *param_1)

{
  long *plVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  _Rb_tree_node_base *p_Var10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  pair_conflict *ppVar15;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
  *p_Var16;
  ulong uVar17;
  long *plVar18;
  ulong uVar19;
  void *__s2;
  void *__s1;
  size_t sVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  auVar22._0_8_ = operator_new(0x80);
  *(_Rb_tree_node_base **)(auVar22._0_8_ + 0x20) = auVar22._0_8_ + 0x30;
  if (*(pair_conflict **)param_1 == param_1 + 0x10) {
    uVar13 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(auVar22._0_8_ + 0x30) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(auVar22._0_8_ + 0x38) = uVar13;
  }
  else {
    uVar13 = *(undefined8 *)(param_1 + 0x10);
    *(pair_conflict **)(auVar22._0_8_ + 0x20) = *(pair_conflict **)param_1;
    *(undefined8 *)(auVar22._0_8_ + 0x30) = uVar13;
  }
  uVar14 = *(undefined8 *)(param_1 + 8);
  uVar13 = *(undefined8 *)(param_1 + 0x28);
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  *(pair_conflict **)param_1 = param_1 + 0x10;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[0x10] = (pair_conflict)0x0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  uVar9 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(auVar22._0_8_ + 0x28) = uVar14;
  *(undefined8 *)(auVar22._0_8_ + 0x40) = uVar9;
  *(undefined8 *)(auVar22._0_8_ + 0x48) = uVar13;
  ppVar15 = *(pair_conflict **)(param_1 + 0x38);
  *(undefined8 *)(auVar22._0_8_ + 0x50) = uVar3;
  *(_Rb_tree_node_base **)(auVar22._0_8_ + 0x58) = auVar22._0_8_ + 0x68;
  if (ppVar15 == param_1 + 0x48) {
    uVar13 = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(auVar22._0_8_ + 0x68) = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(auVar22._0_8_ + 0x70) = uVar13;
  }
  else {
    uVar13 = *(undefined8 *)(param_1 + 0x48);
    *(pair_conflict **)(auVar22._0_8_ + 0x58) = ppVar15;
    *(undefined8 *)(auVar22._0_8_ + 0x68) = uVar13;
  }
  param_1[0x48] = (pair_conflict)0x0;
  uVar13 = *(undefined8 *)(param_1 + 0x40);
  p_Var16 = *(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
              **)(this + 0x10);
  uVar4 = *(undefined4 *)(param_1 + 0x58);
  *(pair_conflict **)(param_1 + 0x38) = param_1 + 0x48;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(auVar22._0_8_ + 0x60) = uVar13;
  *(undefined4 *)(auVar22._0_8_ + 0x78) = uVar4;
  if (p_Var16 !=
      (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
       *)0x0) {
    __s1 = *(void **)(auVar22._0_8_ + 0x20);
    uVar17 = *(ulong *)(auVar22._0_8_ + 0x28);
    do {
      __s2 = *(void **)(p_Var16 + 0x20);
      uVar19 = *(ulong *)(p_Var16 + 0x28);
      sVar20 = uVar17;
      if (uVar19 < uVar17) {
        sVar20 = uVar19;
      }
      if ((sVar20 == 0) || (iVar7 = memcmp(__s1,__s2,sVar20), iVar7 == 0)) {
        lVar12 = uVar17 - uVar19;
        iVar7 = (int)lVar12;
        if (lVar12 < 0x80000000) {
          if (-0x80000001 < lVar12) goto LAB_0030b22c;
          goto LAB_0030b230;
        }
LAB_0030b244:
        p_Var10 = *(_Rb_tree_node_base **)(p_Var16 + 0x18);
        bVar6 = false;
      }
      else {
LAB_0030b22c:
        if (-1 < iVar7) goto LAB_0030b244;
LAB_0030b230:
        p_Var10 = *(_Rb_tree_node_base **)(p_Var16 + 0x10);
        bVar6 = true;
      }
      if (p_Var10 == (_Rb_tree_node_base *)0x0) goto LAB_0030b250;
      p_Var16 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
                 *)p_Var10;
    } while( true );
  }
  p_Var16 = this + 8;
LAB_0030b308:
  if (*(_Rb_tree_node_base **)(this + 0x18) != (_Rb_tree_node_base *)p_Var16) {
    p_Var10 = (_Rb_tree_node_base *)_Rb_tree_decrement((_Rb_tree_node_base *)p_Var16);
    __s1 = *(void **)(auVar22._0_8_ + 0x20);
    uVar17 = *(ulong *)(auVar22._0_8_ + 0x28);
    __s2 = *(void **)(p_Var10 + 0x20);
    uVar19 = *(ulong *)(p_Var10 + 0x28);
    sVar20 = uVar19;
    if (uVar17 < uVar19) {
      sVar20 = uVar17;
    }
    if (sVar20 == 0) goto LAB_0030b260;
LAB_0030b338:
    uVar8 = memcmp(__s2,__s1,sVar20);
    uVar11 = (ulong)uVar8;
    if (uVar8 == 0) {
      uVar11 = uVar19 - uVar17;
      goto joined_r0x0030b26c;
    }
LAB_0030b27c:
    if (-1 < (int)uVar11) goto LAB_0030b280;
    goto LAB_0030b360;
  }
joined_r0x0030b3e4:
  bVar6 = true;
  if ((_Rb_tree_node_base *)(this + 8) == (_Rb_tree_node_base *)p_Var16) goto LAB_0030b374;
  uVar19 = *(ulong *)(auVar22._0_8_ + 0x28);
  uVar17 = *(ulong *)(p_Var16 + 0x28);
  sVar20 = uVar19;
  if (uVar17 < uVar19) {
    sVar20 = uVar17;
  }
  if ((sVar20 == 0) ||
     (iVar7 = memcmp(*(void **)(auVar22._0_8_ + 0x20),*(void **)(p_Var16 + 0x20),sVar20), iVar7 == 0
     )) {
    lVar12 = uVar19 - uVar17;
    bVar6 = false;
    if (0x7fffffff < lVar12) goto LAB_0030b374;
    if (lVar12 < -0x80000000) {
      bVar6 = true;
      goto LAB_0030b374;
    }
    iVar7 = (int)lVar12;
  }
  bVar6 = SUB41((uint)iVar7 >> 0x1f,0);
LAB_0030b374:
  _Rb_tree_insert_and_rebalance
            (bVar6,auVar22._0_8_,(_Rb_tree_node_base *)p_Var16,(_Rb_tree_node_base *)(this + 8));
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  auVar22._8_8_ = 1;
  return auVar22;
LAB_0030b250:
  if (bVar6) goto LAB_0030b308;
  p_Var10 = (_Rb_tree_node_base *)p_Var16;
  if (sVar20 != 0) goto LAB_0030b338;
LAB_0030b260:
  uVar11 = uVar19 - uVar17;
joined_r0x0030b26c:
  if (0x7fffffff < (long)uVar11) goto LAB_0030b280;
  if (-0x80000001 < (long)uVar11) goto LAB_0030b27c;
LAB_0030b360:
  if (p_Var16 ==
      (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
       *)0x0) {
    p_Var10 = (_Rb_tree_node_base *)0x0;
LAB_0030b280:
    if (auVar22._0_8_ + 0x68 != *(_Rb_tree_node_base **)(auVar22._0_8_ + 0x58)) {
      operator_delete(*(_Rb_tree_node_base **)(auVar22._0_8_ + 0x58));
    }
    plVar18 = *(long **)(auVar22._0_8_ + 0x50);
    if (plVar18 != (long *)0x0) {
      plVar1 = plVar18 + 1;
      do {
        lVar12 = *plVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *(int *)plVar1 = (int)lVar12 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((int)lVar12 == 1) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
        piVar2 = (int *)((long)plVar18 + 0xc);
        do {
          iVar7 = *piVar2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = iVar7 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*plVar18 + 0x18))(plVar18);
        }
      }
    }
    if (auVar22._0_8_ + 0x30 != *(_Rb_tree_node_base **)(auVar22._0_8_ + 0x20)) {
      operator_delete(*(_Rb_tree_node_base **)(auVar22._0_8_ + 0x20));
    }
    operator_delete(auVar22._0_8_);
    auVar21._8_8_ = 0;
    auVar21._0_8_ = p_Var10;
    return auVar21;
  }
  goto joined_r0x0030b3e4;
}

