// 功能：功能未能确认；可见对 detail::invalid_iterator::create、std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>::erase<nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,0>
// address: 0x1c62e8
// body: available
// range: 0x1c62e8-0x1c665b inclusive
// range: 0x1c66c4-0x1c66cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c6518 to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c6610 to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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

undefined8 *
nlohmann::
basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
::
erase<nlohmann::detail::iter_impl<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>,0>
          (undefined8 *param_1,byte *param_2,undefined8 *param_3,string *param_4)

{
  byte bVar1;
  uint uVar2;
  basic_json *pbVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  char *pcVar7;
  string *psVar8;
  byte *pbVar9;
  basic_json *pbVar10;
  _Rb_tree_node_base *p_Var11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  pbVar9 = (byte *)*param_3;
  if (pbVar9 != param_2) {
    uVar6 = __cxa_allocate_exception(0x20);
                    /* try { // try from 001c64d4 to 001c64d7 has its CatchHandler @ 001c6704 */
    FUN_001ba970(local_20,"iterator does not fit current value");
                    /* try { // try from 001c64e4 to 001c64e7 has its CatchHandler @ 001c66d0 */
    detail::invalid_iterator::create((invalid_iterator *)0xca,(int)local_20,param_4);
LAB_001c64e8:
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar6,&detail::invalid_iterator::typeinfo,
                detail::invalid_iterator::~invalid_iterator);
  }
  bVar1 = *pbVar9;
  *param_1 = pbVar9;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0x8000000000000000;
  if (bVar1 == 1) {
    lVar13 = *(long *)(pbVar9 + 8);
    p_Var11 = (_Rb_tree_node_base *)param_3[1];
    param_1[1] = (_Rb_tree_node_base *)(lVar13 + 8);
    uVar6 = std::_Rb_tree_increment(p_Var11);
    pvVar4 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var11,(_Rb_tree_node_base *)(lVar13 + 8));
    ~basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 *)((long)pvVar4 + 0x40));
    if (*(void **)((long)pvVar4 + 0x20) != (void *)((long)pvVar4 + 0x30)) {
      operator_delete(*(void **)((long)pvVar4 + 0x20));
    }
    operator_delete(pvVar4);
    *(long *)(lVar13 + 0x28) = *(long *)(lVar13 + 0x28) + -1;
    param_1[1] = uVar6;
    return param_1;
  }
  if (bVar1 == 2) {
    lVar13 = *(long *)(pbVar9 + 8);
    lVar14 = param_3[2];
    pbVar10 = (basic_json *)(lVar14 + 0x10);
    param_1[2] = *(undefined8 *)(lVar13 + 8);
    pbVar3 = *(basic_json **)(lVar13 + 8);
    if ((pbVar10 != pbVar3) &&
       (lVar12 = (long)pbVar3 - (long)pbVar10 >> 4, 0 < (long)pbVar3 - (long)pbVar10)) {
      do {
        basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                    *)local_20,pbVar10);
        operator=((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   *)(pbVar10 + -0x10),
                  (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   *)local_20);
        pbVar10 = pbVar10 + 0x10;
        ~basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                     *)local_20);
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
      pbVar3 = *(basic_json **)(lVar13 + 8);
    }
    *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
      **)(lVar13 + 8) =
         (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
          *)(pbVar3 + -0x10);
    ~basic_json((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 *)(pbVar3 + -0x10));
    param_1[2] = lVar14;
    return param_1;
  }
  param_1[3] = 1;
  uVar2 = bVar1 - 3;
  psVar8 = (string *)(ulong)uVar2;
  if (uVar2 < 5) {
    if (param_3[3] == 0) {
      if (bVar1 == 3) {
        puVar5 = *(undefined8 **)(pbVar9 + 8);
        if ((undefined8 *)*puVar5 != puVar5 + 2) {
          operator_delete((undefined8 *)*puVar5);
          puVar5 = *(undefined8 **)(pbVar9 + 8);
        }
        operator_delete(puVar5);
        pbVar9[8] = 0;
        pbVar9[9] = 0;
        pbVar9[10] = 0;
        pbVar9[0xb] = 0;
        pbVar9[0xc] = 0;
        pbVar9[0xd] = 0;
        pbVar9[0xe] = 0;
        pbVar9[0xf] = 0;
      }
      *pbVar9 = 0;
      return param_1;
    }
    uVar6 = __cxa_allocate_exception(0x20);
                    /* try { // try from 001c653c to 001c653f has its CatchHandler @ 001c6710 */
    FUN_001ba970(local_20,"iterator out of range");
                    /* try { // try from 001c654c to 001c654f has its CatchHandler @ 001c670c */
    detail::invalid_iterator::create((invalid_iterator *)0xcd,(int)local_20,psVar8);
    goto LAB_001c64e8;
  }
  uVar6 = __cxa_allocate_exception(0x20);
  bVar1 = *pbVar9;
  if (bVar1 == 2) {
    pcVar7 = "array";
    goto LAB_001c6594;
  }
  if (bVar1 < 3) {
    if (bVar1 == 0) {
      pcVar7 = "null";
      goto LAB_001c6594;
    }
    if (bVar1 == 1) {
      pcVar7 = "object";
      goto LAB_001c6594;
    }
  }
  else {
    if (bVar1 == 4) {
      pcVar7 = "boolean";
      goto LAB_001c6594;
    }
    if (bVar1 < 4) {
      pcVar7 = "string";
      goto LAB_001c6594;
    }
    if (bVar1 == 8) {
      pcVar7 = "discarded";
      goto LAB_001c6594;
    }
  }
  pcVar7 = "number";
LAB_001c6594:
                    /* try { // try from 001c659c to 001c659f has its CatchHandler @ 001c66b8 */
  FUN_001ba970((string *)local_40,pcVar7);
                    /* try { // try from 001c65b8 to 001c65bb has its CatchHandler @ 001c66b0 */
  std::operator+("cannot use erase() with ",(string *)local_40);
                    /* try { // try from 001c65c8 to 001c65cb has its CatchHandler @ 001c665c */
  detail::type_error::create((type_error *)0x133,(int)local_20,psVar8);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (local_40[0] != auStack_30) {
    operator_delete(local_40[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar6,&detail::type_error::typeinfo,detail::type_error::~type_error);
}

