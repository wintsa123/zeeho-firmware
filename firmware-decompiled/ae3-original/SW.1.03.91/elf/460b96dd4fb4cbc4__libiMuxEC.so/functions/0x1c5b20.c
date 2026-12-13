// 功能：构造 basic_json 对象。
// rea decompile_all
// name: nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>::basic_json
// address: 0x1c5b20
// body: available
// range: 0x1c5b20-0x1c5d6f inclusive
// range: 0x1c5dc4-0x1c5dc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c5dc4 to 0x1943f0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long, unsigned long,
   double, std::allocator, nlohmann::adl_serializer>::basic_json(nlohmann::basic_json<std::map,
   std::vector, std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> const&) */

void __thiscall
nlohmann::
basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
::basic_json(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
             *this,basic_json *param_1)

{
  _Rb_tree_node_base *p_Var1;
  basic_json *pbVar2;
  long lVar3;
  basic_json *pbVar4;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  bVar5;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
  *this_00;
  _Rb_tree_node *p_Var6;
  undefined8 *puVar7;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *this_01;
  _Rb_tree_node *p_Var8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
  *local_8;
  
  bVar5 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
            *)param_1;
  *this = bVar5;
  *(undefined8 *)(this + 8) = 0;
  FUN_001ba800(*param_1,param_1 + 8);
  if (bVar5 == (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                )0x4) {
    this[8] = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                *)(param_1 + 8);
    FUN_001ba800(4,this + 8);
    return;
  }
  if (4 < (byte)bVar5) {
    if ((bVar5 == (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   )0x6) || ((byte)bVar5 < 6)) {
      *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
    }
    else if (bVar5 == (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                       )0x7) {
      *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
      FUN_001ba800(7,this + 8);
      return;
    }
LAB_001c5c1c:
    FUN_001ba800(bVar5,this + 8);
    return;
  }
  if (bVar5 == (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                )0x2) {
    plVar12 = *(long **)(param_1 + 8);
    puVar7 = operator_new(0x18);
    lVar11 = *plVar12;
    lVar3 = plVar12[1];
    *puVar7 = 0;
    puVar7[1] = 0;
    uVar10 = lVar3 - lVar11;
    puVar7[2] = 0;
    if ((long)uVar10 >> 4 == 0) {
      this_01 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 *)0x0;
    }
    else {
      if (0xfffffffffffffff < (ulong)((long)uVar10 >> 4)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001c5dc4 to 001c5dc7 has its CatchHandler @ 001c5dac */
        std::__throw_bad_alloc();
      }
                    /* try { // try from 001c5cc4 to 001c5cc7 has its CatchHandler @ 001c5dac */
      this_01 = operator_new(uVar10);
    }
    *puVar7 = this_01;
    puVar7[1] = this_01;
    puVar7[2] = this_01 + uVar10;
    pbVar4 = (basic_json *)plVar12[1];
    for (pbVar2 = (basic_json *)*plVar12; pbVar2 != pbVar4; pbVar2 = pbVar2 + 0x10) {
      if (this_01 !=
          (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
           *)0x0) {
                    /* try { // try from 001c5cfc to 001c5cff has its CatchHandler @ 001c5d90 */
        basic_json(this_01,pbVar2);
      }
      this_01 = this_01 + 0x10;
    }
    bVar5 = *this;
    *(undefined8 **)(this + 8) = puVar7;
    puVar7[1] = this_01;
    FUN_001ba800(bVar5,this + 8);
    return;
  }
  if ((byte)bVar5 < 3) {
    if (bVar5 != (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                  )0x1) goto LAB_001c5c1c;
    lVar11 = *(long *)(param_1 + 8);
    this_00 = operator_new(0x30);
    p_Var1 = (_Rb_tree_node_base *)(this_00 + 8);
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined8 *)(this_00 + 0x10) = 0;
    *(_Rb_tree_node_base **)(this_00 + 0x18) = p_Var1;
    *(_Rb_tree_node_base **)(this_00 + 0x20) = p_Var1;
    *(undefined8 *)(this_00 + 0x28) = 0;
    p_Var8 = *(_Rb_tree_node **)(lVar11 + 0x10);
    if (p_Var8 != (_Rb_tree_node *)0x0) {
      local_8 = this_00;
                    /* try { // try from 001c5bd4 to 001c5bd7 has its CatchHandler @ 001c5d8c */
      p_Var6 = std::
               _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
               ::
               _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>::_Alloc_node>
                         (this_00,p_Var8,p_Var1,(_Alloc_node *)&local_8);
      p_Var8 = p_Var6;
      while (*(_Rb_tree_node **)(p_Var8 + 0x10) != (_Rb_tree_node *)0x0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var8 + 0x10);
      }
      *(_Rb_tree_node **)(this_00 + 0x18) = p_Var8;
      p_Var8 = p_Var6;
      while (*(_Rb_tree_node **)(p_Var8 + 0x18) != (_Rb_tree_node *)0x0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var8 + 0x18);
      }
      uVar9 = *(undefined8 *)(lVar11 + 0x28);
      *(_Rb_tree_node **)(this_00 + 0x10) = p_Var6;
      *(_Rb_tree_node **)(this_00 + 0x20) = p_Var8;
      *(undefined8 *)(this_00 + 0x28) = uVar9;
    }
  }
  else {
    plVar12 = *(long **)(param_1 + 8);
    this_00 = operator_new(0x20);
    *(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
      **)this_00 = this_00 + 0x10;
    lVar11 = *plVar12;
                    /* try { // try from 001c5c5c to 001c5c5f has its CatchHandler @ 001c5d70 */
    FUN_001ba890(this_00,lVar11,lVar11 + plVar12[1]);
  }
  *(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,std::_Select1st<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>>
    **)(this + 8) = this_00;
  FUN_001ba800(*this,this + 8);
  return;
}

