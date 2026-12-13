// 功能：_Rb_tree：移除指定元素。
// rea decompile_all
// name: std::_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>::erase
// address: 0x1a78b8
// body: available
// range: 0x1a78b8-0x1a7b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a7a40) */
/* WARNING: Removing unreachable block (ram,0x001a7a50) */
/* WARNING: Type propagation algorithm not settling */
/* std::_Rb_tree<unsigned short, std::pair<unsigned short const,
   std::shared_ptr<CarbitECSDK::imuxTcp> >, std::_Select1st<std::pair<unsigned short const,
   std::shared_ptr<CarbitECSDK::imuxTcp> > >, std::less<unsigned short>,
   std::allocator<std::pair<unsigned short const, std::shared_ptr<CarbitECSDK::imuxTcp> > >
   >::erase(unsigned short const&) */

long __thiscall
std::
_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
::erase(_Rb_tree<unsigned_short,std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>,std::_Select1st<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,std::shared_ptr<CarbitECSDK::imuxTcp>>>>
        *this,ushort *param_1)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  long *plVar3;
  int *piVar4;
  int iVar5;
  ushort uVar6;
  char cVar7;
  _Rb_tree_node_base *p_Var8;
  bool bVar9;
  _Rb_tree_node_base *p_Var10;
  void *pvVar11;
  long lVar12;
  _Rb_tree_node *p_Var13;
  _Rb_tree_node_base *p_Var14;
  _Rb_tree_node_base *p_Var15;
  long *plVar16;
  _Rb_tree_node_base *p_Var17;
  long lVar18;
  
  p_Var13 = *(_Rb_tree_node **)(this + 0x10);
  p_Var2 = (_Rb_tree_node_base *)(this + 8);
  if (p_Var13 == (_Rb_tree_node *)0x0) {
    bVar9 = true;
    p_Var14 = p_Var2;
  }
  else {
    uVar6 = *param_1;
    p_Var10 = (_Rb_tree_node_base *)p_Var13;
    p_Var17 = p_Var2;
    do {
      while (p_Var14 = p_Var10, *(ushort *)(p_Var14 + 0x20) < uVar6) {
        p_Var1 = p_Var14 + 0x18;
        p_Var10 = *(_Rb_tree_node_base **)p_Var1;
        p_Var14 = p_Var17;
        if (*(_Rb_tree_node_base **)p_Var1 == (_Rb_tree_node_base *)0x0) goto LAB_001a7904;
      }
      p_Var10 = *(_Rb_tree_node_base **)(p_Var14 + 0x10);
      if (*(ushort *)(p_Var14 + 0x20) == uVar6) {
        p_Var1 = p_Var14 + 0x18;
        while (p_Var8 = *(_Rb_tree_node_base **)p_Var1, p_Var15 = p_Var14,
              p_Var10 != (_Rb_tree_node_base *)0x0) {
          while (p_Var15 = p_Var10, uVar6 <= *(ushort *)(p_Var15 + 0x20)) {
            p_Var10 = *(_Rb_tree_node_base **)(p_Var15 + 0x10);
            p_Var14 = p_Var15;
            if (*(_Rb_tree_node_base **)(p_Var15 + 0x10) == (_Rb_tree_node_base *)0x0)
            goto joined_r0x001a7998;
          }
          p_Var10 = *(_Rb_tree_node_base **)(p_Var15 + 0x18);
        }
joined_r0x001a7998:
        while (p_Var10 = p_Var8, p_Var10 != (_Rb_tree_node_base *)0x0) {
          if (uVar6 < *(ushort *)(p_Var10 + 0x20)) {
            p_Var8 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
            p_Var17 = p_Var10;
          }
          else {
            p_Var8 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
          }
        }
        lVar18 = *(long *)(this + 0x28);
        if (*(_Rb_tree_node_base **)(this + 0x18) == p_Var15 && p_Var2 == p_Var17)
        goto LAB_001a7924;
        if (p_Var17 == p_Var15) {
          return 0;
        }
        do {
          p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var15);
          pvVar11 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var15,p_Var2);
          plVar16 = *(long **)((long)pvVar11 + 0x30);
          if (plVar16 == (long *)0x0) {
LAB_001a79f8:
            operator_delete(pvVar11);
            lVar12 = *(long *)(this + 0x28) + -1;
            *(long *)(this + 0x28) = lVar12;
          }
          else {
            plVar3 = plVar16 + 1;
            do {
              lVar12 = *plVar3;
              cVar7 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(plVar3,0x10);
              if (bVar9) {
                *(int *)plVar3 = (int)lVar12 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if ((int)lVar12 != 1) goto LAB_001a79f8;
            (**(code **)(*plVar16 + 0x10))(plVar16);
            piVar4 = (int *)((long)plVar16 + 0xc);
            do {
              iVar5 = *piVar4;
              cVar7 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(piVar4,0x10);
              if (bVar9) {
                *piVar4 = iVar5 + -1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            if (iVar5 != 1) goto LAB_001a79f8;
            (**(code **)(*plVar16 + 0x18))(plVar16);
            operator_delete(pvVar11);
            lVar12 = *(long *)(this + 0x28) + -1;
            *(long *)(this + 0x28) = lVar12;
          }
          p_Var15 = p_Var10;
          if (p_Var10 == p_Var17) {
            return lVar18 - lVar12;
          }
        } while( true );
      }
      p_Var17 = p_Var14;
    } while (p_Var10 != (_Rb_tree_node_base *)0x0);
LAB_001a7904:
    bVar9 = p_Var2 == p_Var14;
  }
  lVar18 = *(long *)(this + 0x28);
  if (!bVar9 || *(_Rb_tree_node_base **)(this + 0x18) != p_Var14) {
    return 0;
  }
LAB_001a7924:
  _M_erase(this,p_Var13);
  *(undefined8 *)(this + 0x10) = 0;
  *(_Rb_tree_node_base **)(this + 0x18) = p_Var2;
  *(_Rb_tree_node_base **)(this + 0x20) = p_Var2;
  *(undefined8 *)(this + 0x28) = 0;
  return lVar18;
}

