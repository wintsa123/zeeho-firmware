// 功能：功能未能确认。
// rea decompile_all
// name: std::_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>::equal_range
// address: 0x308d28
// body: available
// range: 0x308d28-0x308e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>, std::shared_ptr<CarbitECSDK::ECTimer>,
   std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer> >, CarbitECSDK::ECTimerCompare,
   std::allocator<std::shared_ptr<CarbitECSDK::ECTimer> >
   >::equal_range(std::shared_ptr<CarbitECSDK::ECTimer> const&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
::equal_range(_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
              *this,shared_ptr *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
  *p_Var4;
  _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
  *p_Var5;
  _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
  *p_Var6;
  ulong uVar7;
  _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
  *p_Var8;
  ulong uVar9;
  _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
  *p_Var10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  p_Var6 = this + 8;
  p_Var4 = *(_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
             **)(this + 0x10);
  if (p_Var4 == (_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                 *)0x0) {
LAB_00308e18:
    auVar12._8_8_ = p_Var6;
    auVar12._0_8_ = p_Var6;
    return auVar12;
  }
  uVar7 = *(ulong *)(p_Var4 + 0x20);
  uVar9 = *(ulong *)param_1;
  if (uVar9 != uVar7) {
    uVar1 = *(uint *)(uVar9 + 0x2c);
    do {
      uVar2 = *(uint *)(uVar7 + 0x2c);
      if (uVar2 == uVar1) {
        if (uVar7 < uVar9) goto LAB_00308e10;
        p_Var8 = *(_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                   **)(p_Var4 + 0x10);
        if (uVar7 <= uVar9) goto LAB_00308d88;
      }
      else if (uVar2 < uVar1) {
LAB_00308e10:
        p_Var8 = *(_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                   **)(p_Var4 + 0x18);
        p_Var4 = p_Var6;
      }
      else {
        p_Var8 = *(_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                   **)(p_Var4 + 0x10);
        if (uVar2 <= uVar1) goto LAB_00308d88;
      }
      p_Var6 = p_Var4;
      p_Var4 = p_Var8;
      if (p_Var4 == (_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                     *)0x0) goto LAB_00308e18;
      uVar7 = *(ulong *)(p_Var4 + 0x20);
    } while (uVar7 != uVar9);
  }
  uVar9 = uVar7;
  p_Var8 = *(_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
             **)(p_Var4 + 0x10);
LAB_00308d88:
  p_Var10 = *(_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
              **)(p_Var4 + 0x18);
joined_r0x00308d8c:
  p_Var5 = p_Var4;
  if (p_Var8 != (_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                 *)0x0) {
    do {
      p_Var5 = p_Var8;
      uVar7 = *(ulong *)(p_Var5 + 0x20);
      if (uVar7 != uVar9) {
        bVar3 = uVar7 < uVar9;
        if (*(uint *)(uVar7 + 0x2c) != *(uint *)(uVar9 + 0x2c)) {
          bVar3 = *(uint *)(uVar7 + 0x2c) < *(uint *)(uVar9 + 0x2c);
        }
        if (bVar3) goto code_r0x00308dbc;
      }
      p_Var4 = p_Var5;
      p_Var8 = *(_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                 **)(p_Var5 + 0x10);
      if (*(_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
            **)(p_Var5 + 0x10) ==
          (_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
           *)0x0) break;
    } while( true );
  }
  goto joined_r0x00308dc8;
code_r0x00308dbc:
  p_Var8 = *(_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
             **)(p_Var5 + 0x18);
  goto joined_r0x00308d8c;
joined_r0x00308dc8:
  if (p_Var10 ==
      (_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
       *)0x0) {
    auVar11._8_8_ = p_Var6;
    auVar11._0_8_ = p_Var5;
    return auVar11;
  }
  uVar7 = *(ulong *)(p_Var10 + 0x20);
  if (uVar7 == uVar9) {
LAB_00308e30:
    p_Var10 = *(_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
                **)(p_Var10 + 0x18);
    goto joined_r0x00308dc8;
  }
  bVar3 = uVar9 < uVar7;
  if (*(uint *)(uVar9 + 0x2c) != *(uint *)(uVar7 + 0x2c)) {
    bVar3 = *(uint *)(uVar9 + 0x2c) < *(uint *)(uVar7 + 0x2c);
  }
  if (!bVar3) goto LAB_00308e30;
  p_Var6 = p_Var10;
  p_Var10 = *(_Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
              **)(p_Var10 + 0x10);
  goto joined_r0x00308dc8;
}

