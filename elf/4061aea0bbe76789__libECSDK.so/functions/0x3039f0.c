// 功能：_Rb_tree：移除指定元素。
// rea decompile_all
// name: std::_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>::erase
// address: 0x3039f0
// body: available
// range: 0x3039f0-0x303b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* std::_Rb_tree<CarbitECSDK::ECDelayEvent*, CarbitECSDK::ECDelayEvent*,
   std::_Identity<CarbitECSDK::ECDelayEvent*>, std::less<CarbitECSDK::ECDelayEvent*>,
   std::allocator<CarbitECSDK::ECDelayEvent*> >::erase(CarbitECSDK::ECDelayEvent* const&) */

long __thiscall
std::
_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
::erase(_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
        *this,ECDelayEvent **param_1)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  bool bVar4;
  _Rb_tree_node_base *p_Var5;
  void *pvVar6;
  long lVar7;
  ECDelayEvent *pEVar8;
  _Rb_tree_node *p_Var9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  long lVar13;
  
  p_Var9 = *(_Rb_tree_node **)(this + 0x10);
  p_Var2 = (_Rb_tree_node_base *)(this + 8);
  if (p_Var9 == (_Rb_tree_node *)0x0) {
    bVar4 = true;
    p_Var10 = p_Var2;
  }
  else {
    pEVar8 = *param_1;
    p_Var5 = (_Rb_tree_node_base *)p_Var9;
    p_Var12 = p_Var2;
    do {
      while (p_Var10 = p_Var5, pEVar8 <= *(ECDelayEvent **)(p_Var10 + 0x20)) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
        if (*(ECDelayEvent **)(p_Var10 + 0x20) == pEVar8) {
          p_Var1 = p_Var10 + 0x18;
          while (p_Var3 = *(_Rb_tree_node_base **)p_Var1, p_Var11 = p_Var10,
                p_Var5 != (_Rb_tree_node_base *)0x0) {
            while (p_Var11 = p_Var5, pEVar8 <= *(ECDelayEvent **)(p_Var11 + 0x20)) {
              p_Var5 = *(_Rb_tree_node_base **)(p_Var11 + 0x10);
              p_Var10 = p_Var11;
              if (*(_Rb_tree_node_base **)(p_Var11 + 0x10) == (_Rb_tree_node_base *)0x0)
              goto joined_r0x00303ab8;
            }
            p_Var5 = *(_Rb_tree_node_base **)(p_Var11 + 0x18);
          }
joined_r0x00303ab8:
          while (p_Var5 = p_Var3, p_Var5 != (_Rb_tree_node_base *)0x0) {
            if (pEVar8 < *(ECDelayEvent **)(p_Var5 + 0x20)) {
              p_Var3 = *(_Rb_tree_node_base **)(p_Var5 + 0x10);
              p_Var12 = p_Var5;
            }
            else {
              p_Var3 = *(_Rb_tree_node_base **)(p_Var5 + 0x18);
            }
          }
          lVar13 = *(long *)(this + 0x28);
          if (*(_Rb_tree_node_base **)(this + 0x18) != p_Var11 || p_Var12 != p_Var2) {
            if (p_Var12 == p_Var11) {
              return 0;
            }
            do {
              p_Var5 = (_Rb_tree_node_base *)_Rb_tree_increment(p_Var11);
              pvVar6 = (void *)_Rb_tree_rebalance_for_erase(p_Var11,p_Var2);
              operator_delete(pvVar6);
              lVar7 = *(long *)(this + 0x28);
              *(long *)(this + 0x28) = lVar7 + -1;
              p_Var11 = p_Var5;
            } while (p_Var5 != p_Var12);
            return lVar13 - (lVar7 + -1);
          }
          goto LAB_00303a54;
        }
        p_Var12 = p_Var10;
        if (p_Var5 == (_Rb_tree_node_base *)0x0) goto LAB_00303a34;
      }
      p_Var1 = p_Var10 + 0x18;
      p_Var5 = *(_Rb_tree_node_base **)p_Var1;
      p_Var10 = p_Var12;
    } while (*(_Rb_tree_node_base **)p_Var1 != (_Rb_tree_node_base *)0x0);
LAB_00303a34:
    bVar4 = p_Var2 == p_Var10;
  }
  lVar13 = *(long *)(this + 0x28);
  if (!bVar4 || *(_Rb_tree_node_base **)(this + 0x18) != p_Var10) {
    return 0;
  }
LAB_00303a54:
  _M_erase(this,p_Var9);
  *(undefined8 *)(this + 0x10) = 0;
  *(_Rb_tree_node_base **)(this + 0x18) = p_Var2;
  *(_Rb_tree_node_base **)(this + 0x20) = p_Var2;
  *(undefined8 *)(this + 0x28) = 0;
  return lVar13;
}

