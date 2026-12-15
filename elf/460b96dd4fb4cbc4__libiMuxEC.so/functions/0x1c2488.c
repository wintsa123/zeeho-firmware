// 功能：功能未能确认；可见对 type_error::create、std::__throw_length_error 的调用。
// rea decompile_all
// name: nlohmann::detail::from_json<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::vector<int,std::allocator<int>>,0>
// address: 0x1c2488
// body: available
// range: 0x1c2488-0x1c292b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c27e8 to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c2844 to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c285c to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c2904 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c2928 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures rem
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* void nlohmann::detail::from_json<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer>, std::vector<int, std::allocator<int> >,
   0>(nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long, unsigned long,
   double, std::allocator, nlohmann::adl_serializer> const&, std::vector<int, std::allocator<int>
   >&) */

void __thiscall
nlohmann::detail::
from_json<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::vector<int,std::allocator<int>>,0>
          (detail *this,basic_json *param_1,vector *param_2)

{
  detail dVar1;
  basic_json *pbVar2;
  void *__dest;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  _Rb_tree_node_base *__n;
  _Rb_tree_node_base *__src;
  _Rb_tree_node_base *p_Var6;
  basic_json *pbVar7;
  ulong uVar8;
  _Rb_tree_node_base *p_Var9;
  ulong uVar10;
  _Rb_tree_node_base *p_Var11;
  basic_json *pbVar12;
  long lVar13;
  _Rb_tree_node_base *local_48;
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  int local_20;
  undefined4 uStack_1c;
  undefined1 auStack_10 [16];
  
  if (*this != (detail)0x2) {
    uVar3 = __cxa_allocate_exception(0x20);
    dVar1 = *this;
    if (dVar1 == (detail)0x2) {
      pcVar5 = "array";
      goto LAB_001c2768;
    }
    if ((byte)dVar1 < 3) {
      if (dVar1 == (detail)0x0) {
        pcVar5 = "null";
        goto LAB_001c2768;
      }
      pcVar5 = "object";
      if (dVar1 == (detail)0x1) goto LAB_001c2768;
    }
    else {
      if (dVar1 == (detail)0x4) {
        pcVar5 = "boolean";
        goto LAB_001c2768;
      }
      if ((byte)dVar1 < 4) {
        pcVar5 = "string";
        goto LAB_001c2768;
      }
      pcVar5 = "discarded";
      if (dVar1 == (detail)0x8) goto LAB_001c2768;
    }
    pcVar5 = "number";
LAB_001c2768:
                    /* try { // try from 001c2770 to 001c2773 has its CatchHandler @ 001c298c */
    FUN_001ba970((string *)local_40,pcVar5);
                    /* try { // try from 001c278c to 001c278f has its CatchHandler @ 001c2984 */
    std::operator+("type must be array, but is ",(string *)local_40);
                    /* try { // try from 001c279c to 001c279f has its CatchHandler @ 001c292c */
    type_error::create((type_error *)0x12e,(int)&local_20,(string *)param_2);
    if ((undefined1 *)CONCAT44(uStack_1c,local_20) != auStack_10) {
      operator_delete((undefined1 *)CONCAT44(uStack_1c,local_20));
    }
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar3,&type_error::typeinfo,type_error::~type_error);
  }
  __n = (_Rb_tree_node_base *)((*(long **)(this + 8))[1] - **(long **)(this + 8) >> 4);
  if ((_Rb_tree_node_base *)0x3fffffffffffffff < __n) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  p_Var6 = *(_Rb_tree_node_base **)param_1;
  __src = *(_Rb_tree_node_base **)(param_1 + 8);
  dVar1 = (detail)0x2;
  if ((_Rb_tree_node_base *)(*(long *)(param_1 + 0x10) - (long)p_Var6 >> 2) < __n) {
    p_Var9 = __src + -(long)p_Var6;
    uVar8 = (long)__n * 4;
    if (__n == (_Rb_tree_node_base *)0x0) {
      __dest = (void *)0x0;
      p_Var11 = p_Var6;
    }
    else {
      __dest = operator_new(uVar8);
      p_Var11 = *(_Rb_tree_node_base **)param_1;
    }
    if (p_Var6 != __src) {
      __n = p_Var9;
      memmove(__dest,p_Var6,(size_t)p_Var9);
    }
    if (p_Var11 != (_Rb_tree_node_base *)0x0) {
      operator_delete(p_Var11);
    }
    dVar1 = *this;
    __src = (_Rb_tree_node_base *)((long)__dest + (long)p_Var9);
    *(void **)param_1 = __dest;
    *(_Rb_tree_node_base **)(param_1 + 8) = __src;
    *(void **)(param_1 + 0x10) = (void *)((long)__dest + uVar8);
    if (dVar1 == (detail)0x1) {
      uVar10 = 0x8000000000000000;
      pbVar12 = (basic_json *)0x0;
      uVar8 = 0x8000000000000000;
      __n = (_Rb_tree_node_base *)(*(long *)(this + 8) + 8);
      pbVar7 = (basic_json *)0x0;
      p_Var6 = *(_Rb_tree_node_base **)(*(long *)(this + 8) + 0x18);
      local_48 = __n;
      goto LAB_001c2504;
    }
    if (dVar1 != (detail)0x2) {
      uVar10 = 1;
      uVar8 = (ulong)(dVar1 == (detail)0x0);
      pbVar12 = (basic_json *)0x0;
      pbVar7 = (basic_json *)0x0;
      p_Var6 = (_Rb_tree_node_base *)0x0;
      local_48 = (_Rb_tree_node_base *)0x0;
      goto LAB_001c2504;
    }
  }
  uVar10 = 0x8000000000000000;
  uVar8 = 0x8000000000000000;
  p_Var6 = (_Rb_tree_node_base *)0x0;
  local_48 = (_Rb_tree_node_base *)0x0;
  pbVar7 = (basic_json *)**(long **)(this + 8);
  pbVar12 = (basic_json *)(*(long **)(this + 8))[1];
LAB_001c2504:
LAB_001c2508:
  if (dVar1 == (detail)0x1) goto LAB_001c25e8;
  pbVar2 = pbVar7;
  if (dVar1 == (detail)0x2) goto LAB_001c254c;
  if (uVar10 == uVar8) {
    return;
  }
  if (dVar1 == (detail)0x0) {
    uVar3 = __cxa_allocate_exception(0x20);
                    /* try { // try from 001c28cc to 001c28cf has its CatchHandler @ 001c29c4 */
    FUN_001ba970(&local_20,"cannot get value");
                    /* try { // try from 001c28dc to 001c28df has its CatchHandler @ 001c29c0 */
    invalid_iterator::create((invalid_iterator *)0xd6,(int)&local_20,(string *)__n);
  }
  else {
    if (uVar8 == 0) {
      pbVar2 = (basic_json *)this;
      do {
        from_json<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,int,0>
                  (pbVar2,&local_20);
        lVar4 = *(long *)param_1;
        p_Var9 = *(_Rb_tree_node_base **)(param_1 + 8);
        __n = *(_Rb_tree_node_base **)(param_1 + 0x10);
        lVar13 = (long)__src - lVar4;
        if (p_Var9 == __n) goto LAB_001c2628;
LAB_001c2588:
        if (__src == p_Var9) {
          if (__src != (_Rb_tree_node_base *)0x0) {
            *(int *)__src = local_20;
          }
          *(_Rb_tree_node_base **)(param_1 + 8) = __src + 4;
          goto LAB_001c252c;
        }
        __n = p_Var9 + -4;
        *(int *)p_Var9 = *(int *)(p_Var9 + -4);
        *(_Rb_tree_node_base **)(param_1 + 8) = p_Var9 + 4;
        if (__src != __n) {
          __n = __n + -(long)__src;
          memmove(p_Var9 + -(long)__n,__src,(size_t)__n);
          lVar4 = *(long *)param_1;
        }
        *(int *)__src = local_20;
        __src = (_Rb_tree_node_base *)(lVar4 + lVar13 + 4);
        dVar1 = *this;
        while (dVar1 == (detail)0x1) {
          p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
LAB_001c25e8:
          if (p_Var6 == local_48) {
            return;
          }
          if (p_Var6 == (_Rb_tree_node_base *)(*(long *)(this + 8) + 8)) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("m_it.object_iterator != m_object->m_value.object->end()",
                          "./include/nlohmann/json.hpp",0x1307,
                          "nlohmann::detail::iter_impl<BasicJsonType>::reference nlohmann::detail::iter_impl<BasicJsonType>::operator*() const [with BasicJsonType = const nlohmann::basic_json<>; nlohmann::detail::iter_impl<BasicJsonType>::reference = const nlohmann::basic_json<>&]"
                         );
          }
          from_json<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,int,0>
                    ((basic_json *)(p_Var6 + 0x40),&local_20);
          lVar4 = *(long *)param_1;
          p_Var9 = *(_Rb_tree_node_base **)(param_1 + 8);
          __n = *(_Rb_tree_node_base **)(param_1 + 0x10);
          lVar13 = (long)__src - lVar4;
          if (p_Var9 != __n) goto LAB_001c2588;
LAB_001c2628:
          __n = (_Rb_tree_node_base *)&local_20;
          std::vector<int,std::allocator<int>>::_M_realloc_insert<int>
                    ((vector<int,std::allocator<int>> *)param_1,__src);
          lVar4 = *(long *)param_1;
LAB_001c252c:
          __src = (_Rb_tree_node_base *)(lVar4 + lVar13 + 4);
          dVar1 = *this;
        }
        if (dVar1 != (detail)0x2) {
          uVar8 = uVar8 + 1;
          goto LAB_001c2508;
        }
        pbVar2 = pbVar7 + 0x10;
LAB_001c254c:
        if (pbVar2 == pbVar12) {
          return;
        }
        if (*(basic_json **)(*(long *)(this + 8) + 8) == pbVar2) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("m_it.array_iterator != m_object->m_value.array->end()",
                        "./include/nlohmann/json.hpp",0x130d,
                        "nlohmann::detail::iter_impl<BasicJsonType>::reference nlohmann::detail::iter_impl<BasicJsonType>::operator*() const [with BasicJsonType = const nlohmann::basic_json<>; nlohmann::detail::iter_impl<BasicJsonType>::reference = const nlohmann::basic_json<>&]"
                       );
        }
        pbVar7 = pbVar2;
      } while( true );
    }
    uVar3 = __cxa_allocate_exception(0x20);
                    /* try { // try from 001c2808 to 001c280b has its CatchHandler @ 001c29b8 */
    FUN_001ba970(&local_20,"cannot get value");
                    /* try { // try from 001c2818 to 001c281b has its CatchHandler @ 001c2998 */
    invalid_iterator::create((invalid_iterator *)0xd6,(int)&local_20,(string *)__n);
  }
  if ((undefined1 *)CONCAT44(uStack_1c,local_20) != auStack_10) {
    operator_delete((undefined1 *)CONCAT44(uStack_1c,local_20));
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar3,&invalid_iterator::typeinfo,invalid_iterator::~invalid_iterator);
}

