// 功能：功能未能确认；可见对 _Rb_tree_decrement、_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>::_M_insert_unique<std::shared_ptr<CarbitECSDK::ECTimer>const&>
// address: 0x308a40
// body: available
// range: 0x308a40-0x308c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00308b70) */
/* std::pair<std::_Rb_tree_iterator<std::shared_ptr<CarbitECSDK::ECTimer> >, bool>
   std::_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>, std::shared_ptr<CarbitECSDK::ECTimer>,
   std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer> >, CarbitECSDK::ECTimerCompare,
   std::allocator<std::shared_ptr<CarbitECSDK::ECTimer> >
   >::_M_insert_unique<std::shared_ptr<CarbitECSDK::ECTimer>
   const&>(std::shared_ptr<CarbitECSDK::ECTimer> const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
::_M_insert_unique<std::shared_ptr<CarbitECSDK::ECTimer>const&>
          (_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
           *this,shared_ptr *param_1)

{
  _Rb_tree_node_base *p_Var1;
  int *piVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  ulong uVar7;
  _Rb_tree_node_base *p_Var8;
  ulong uVar9;
  _Rb_tree_node_base *p_Var10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  p_Var10 = *(_Rb_tree_node_base **)(this + 0x10);
  p_Var1 = (_Rb_tree_node_base *)(this + 8);
  if (p_Var10 != (_Rb_tree_node_base *)0x0) {
    uVar9 = *(ulong *)param_1;
    uVar7 = *(ulong *)(p_Var10 + 0x20);
    do {
      if (uVar9 == uVar7) {
LAB_00308aa8:
        p_Var8 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
        bVar6 = false;
      }
      else {
        bVar6 = *(uint *)(uVar9 + 0x2c) < *(uint *)(uVar7 + 0x2c);
        if (*(uint *)(uVar9 + 0x2c) == *(uint *)(uVar7 + 0x2c)) {
          bVar6 = uVar9 < uVar7;
        }
        if (!bVar6) goto LAB_00308aa8;
        p_Var8 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
      }
      if (p_Var8 == (_Rb_tree_node_base *)0x0) goto LAB_00308ab4;
      uVar7 = *(ulong *)(p_Var8 + 0x20);
      p_Var10 = p_Var8;
    } while( true );
  }
  p_Var8 = p_Var1;
LAB_00308b10:
  if (*(_Rb_tree_node_base **)(this + 0x18) == p_Var8) goto joined_r0x00308bec;
  p_Var10 = (_Rb_tree_node_base *)_Rb_tree_decrement(p_Var8);
  uVar9 = *(ulong *)param_1;
  uVar7 = *(ulong *)(p_Var10 + 0x20);
LAB_00308abc:
  if (uVar7 != uVar9) {
    bVar6 = uVar7 < uVar9;
    if (*(uint *)(uVar7 + 0x2c) != *(uint *)(uVar9 + 0x2c)) {
      bVar6 = *(uint *)(uVar7 + 0x2c) < *(uint *)(uVar9 + 0x2c);
    }
    if (bVar6) {
      if (p_Var8 != (_Rb_tree_node_base *)0x0) {
joined_r0x00308bec:
        bVar6 = true;
        if (p_Var1 != p_Var8) {
          uVar9 = *(ulong *)param_1;
          uVar7 = *(ulong *)(p_Var8 + 0x20);
          bVar6 = false;
          if (uVar9 != uVar7) {
            bVar6 = uVar9 < uVar7;
            if (*(uint *)(uVar9 + 0x2c) != *(uint *)(uVar7 + 0x2c)) {
              bVar6 = *(uint *)(uVar9 + 0x2c) < *(uint *)(uVar7 + 0x2c);
            }
          }
        }
        auVar12._0_8_ = operator_new(0x30);
        lVar3 = *(long *)(param_1 + 8);
        *(undefined8 *)(auVar12._0_8_ + 0x20) = *(undefined8 *)param_1;
        *(long *)(auVar12._0_8_ + 0x28) = lVar3;
        if (lVar3 != 0) {
          piVar2 = (int *)(lVar3 + 8);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = *piVar2 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
        _Rb_tree_insert_and_rebalance(bVar6,auVar12._0_8_,p_Var8,p_Var1);
        *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
        auVar12._8_8_ = 1;
        return auVar12;
      }
      p_Var10 = (_Rb_tree_node_base *)0x0;
    }
  }
  auVar11._8_8_ = 0;
  auVar11._0_8_ = p_Var10;
  return auVar11;
LAB_00308ab4:
  p_Var8 = p_Var10;
  if (bVar6) goto LAB_00308b10;
  goto LAB_00308abc;
}

