// 功能：功能未能确认；可见对 detail::invalid_iterator::create、iter_impl 的调用。
// rea decompile_all
// name: nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>::erase<nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,0>
// address: 0x2df4a0
// body: available
// range: 0x2df4a0-0x2df7f3 inclusive
// range: 0x2df858-0x2df863 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2df6b8 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2df7a8 to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::iter_impl<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string,
   bool, long, unsigned long, double, std::allocator, nlohmann::adl_serializer> >
   nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long, unsigned long,
   double, std::allocator,
   nlohmann::adl_serializer>::erase<nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,
   std::vector, std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> >, 0>(nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,
   std::vector, std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> >) */

iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
* nlohmann::
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::
  erase<nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,0>
            (iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
             *param_1,basic_json *param_2,undefined8 *param_3,string *param_4)

{
  basic_json bVar1;
  void *pvVar2;
  basic_json *pbVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  char *pcVar6;
  basic_json *pbVar7;
  long lVar8;
  _Rb_tree_node_base *p_Var9;
  long lVar10;
  long lVar11;
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  pbVar7 = (basic_json *)*param_3;
  if (pbVar7 != param_2) {
    uVar5 = __cxa_allocate_exception(0x20);
                    /* try { // try from 002df670 to 002df673 has its CatchHandler @ 002df89c */
    FUN_002d2f20(local_20,"iterator does not fit current value");
                    /* try { // try from 002df680 to 002df683 has its CatchHandler @ 002df864 */
    detail::invalid_iterator::create((invalid_iterator *)0xca,(int)local_20,param_4);
LAB_002df688:
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar5,&detail::invalid_iterator::typeinfo,
                detail::invalid_iterator::~invalid_iterator);
  }
  detail::
  iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  ::iter_impl(param_1,pbVar7);
  detail::
  iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
  ::set_end(param_1);
  bVar1 = *pbVar7;
  if (bVar1 == (basic_json)0x2) {
    lVar8 = *(long *)(pbVar7 + 8);
    lVar11 = param_3[2];
    pbVar3 = *(basic_json **)(lVar8 + 8);
    pbVar7 = (basic_json *)(lVar11 + 0x10);
    if ((pbVar7 != pbVar3) &&
       (lVar10 = (long)pbVar3 - (long)pbVar7 >> 4, 0 < (long)pbVar3 - (long)pbVar7)) {
      do {
        basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                    *)local_20,pbVar7);
        operator=((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   *)(pbVar7 + -0x10),
                  (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   *)local_20);
        pbVar7 = pbVar7 + 0x10;
        ~basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                     *)local_20);
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
      pbVar3 = *(basic_json **)(lVar8 + 8);
    }
    *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      **)(lVar8 + 8) =
         (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
          *)(pbVar3 + -0x10);
    ~basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 *)(pbVar3 + -0x10));
    *(long *)(param_1 + 0x10) = lVar11;
    return param_1;
  }
  if ((byte)bVar1 < 3) {
    if (bVar1 == (basic_json)0x1) {
      p_Var9 = (_Rb_tree_node_base *)param_3[1];
      uVar5 = std::_Rb_tree_increment(p_Var9);
      lVar8 = *(long *)(pbVar7 + 8);
      pvVar2 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var9,(_Rb_tree_node_base *)(lVar8 + 8));
      ~basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   *)((long)pvVar2 + 0x40));
      if (*(void **)((long)pvVar2 + 0x20) != (void *)((long)pvVar2 + 0x30)) {
        operator_delete(*(void **)((long)pvVar2 + 0x20));
      }
      operator_delete(pvVar2);
      *(long *)(lVar8 + 0x28) = *(long *)(lVar8 + 0x28) + -1;
      *(undefined8 *)(param_1 + 8) = uVar5;
      return param_1;
    }
  }
  else if ((byte)bVar1 < 8) {
    if (param_3[3] == 0) {
      if (bVar1 == (basic_json)0x3) {
        puVar4 = *(undefined8 **)(pbVar7 + 8);
        if ((undefined8 *)*puVar4 != puVar4 + 2) {
          operator_delete((undefined8 *)*puVar4);
          puVar4 = *(undefined8 **)(pbVar7 + 8);
        }
        operator_delete(puVar4);
        *(undefined8 *)(pbVar7 + 8) = 0;
      }
      *pbVar7 = (basic_json)0x0;
      return param_1;
    }
    uVar5 = __cxa_allocate_exception(0x20);
                    /* try { // try from 002df6d8 to 002df6db has its CatchHandler @ 002df8ac */
    FUN_002d2f20(local_20,"iterator out of range");
                    /* try { // try from 002df6e8 to 002df6eb has its CatchHandler @ 002df8a8 */
    detail::invalid_iterator::create((invalid_iterator *)0xcd,(int)local_20,param_4);
    goto LAB_002df688;
  }
  uVar5 = __cxa_allocate_exception(0x20);
  bVar1 = *pbVar7;
  if (bVar1 == (basic_json)0x2) {
    pcVar6 = "array";
    goto LAB_002df730;
  }
  if ((byte)bVar1 < 3) {
    if (bVar1 == (basic_json)0x0) {
      pcVar6 = "null";
      goto LAB_002df730;
    }
    if (bVar1 == (basic_json)0x1) {
      pcVar6 = "object";
      goto LAB_002df730;
    }
  }
  else {
    if (bVar1 == (basic_json)0x4) {
      pcVar6 = "boolean";
      goto LAB_002df730;
    }
    if ((byte)bVar1 < 4) {
      pcVar6 = "string";
      goto LAB_002df730;
    }
    if (bVar1 == (basic_json)0x8) {
      pcVar6 = "discarded";
      goto LAB_002df730;
    }
  }
  pcVar6 = "number";
LAB_002df730:
                    /* try { // try from 002df738 to 002df73b has its CatchHandler @ 002df850 */
  FUN_002d2f20((string *)local_40,pcVar6);
                    /* try { // try from 002df750 to 002df753 has its CatchHandler @ 002df848 */
  std::operator+("cannot use erase() with ",(string *)local_40);
                    /* try { // try from 002df760 to 002df763 has its CatchHandler @ 002df7f4 */
  detail::type_error::create((type_error *)0x133,(int)local_20,param_4);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (local_40[0] != auStack_30) {
    operator_delete(local_40[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar5,&detail::type_error::typeinfo,detail::type_error::~type_error);
}

