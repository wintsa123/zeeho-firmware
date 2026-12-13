// 功能：功能未能确认；可见对 std::__throw_bad_function_call、_M_insert_aux 的调用。
// rea decompile_all
// name: nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::key
// address: 0x1c82d0
// body: available
// range: 0x1c82d0-0x1c8523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c8520 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> >::key(std::__cxx11::string&) */

undefined8 __thiscall
nlohmann::detail::
json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
::key(json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>
      *this,string *param_1)

{
  size_t __n;
  void *__s2;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  bVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  ulong *puVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  undefined1 local_3d;
  undefined4 local_3c;
  string *local_38;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  local_30 [8];
  long *local_28;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  abStack_20 [16];
  ulong *local_10;
  uint local_8;
  undefined4 uStack_4;
  
  local_30[0] = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 )0x3;
  local_28 = (long *)0x0;
  plVar7 = operator_new(0x20);
  lVar15 = *(long *)param_1;
  lVar9 = *(long *)(param_1 + 8);
  *plVar7 = (long)(plVar7 + 2);
                    /* try { // try from 001c831c to 001c831f has its CatchHandler @ 001c8538 */
  FUN_001ba890(plVar7,lVar15,lVar15 + lVar9);
  bVar1 = local_30[0];
  local_28 = plVar7;
  FUN_001ba800(local_30[0],&local_28);
  FUN_001ba800(bVar1,&local_28);
  local_3d = 4;
  local_3c = (undefined4)(*(long *)(this + 0x18) - *(long *)(this + 0x10) >> 3);
  if (*(long *)(this + 0x98) == 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
                    /* try { // try from 001c8384 to 001c8523 has its CatchHandler @ 001c8524 */
  uVar4 = (**(code **)(this + 0xa0))(this + 0x88,&local_3c,&local_3d,local_30);
  puVar13 = *(ulong **)(this + 0x60);
  uVar5 = *(uint *)(this + 0x68);
  if (puVar13 == *(ulong **)(this + 0x70)) {
    local_10 = puVar13;
    local_8 = uVar5;
    std::vector<bool,std::allocator<bool>>::_M_insert_aux
              (this + 0x50,puVar13,CONCAT44(uStack_4,uVar5),uVar4);
    if ((uVar4 & 0xff) == 0) goto LAB_001c8490;
  }
  else {
    if (uVar5 == 0x3f) {
      *(ulong **)(this + 0x60) = puVar13 + 1;
      *(undefined4 *)(this + 0x68) = 0;
    }
    else {
      *(uint *)(this + 0x68) = uVar5 + 1;
    }
    uVar8 = 1L << ((ulong)uVar5 & 0x3f);
    if ((uVar4 & 0xff) == 0) {
      *puVar13 = *puVar13 & (uVar8 ^ 0xffffffffffffffff);
      goto LAB_001c8490;
    }
    *puVar13 = uVar8 | *puVar13;
  }
  if (*(long *)(*(long *)(this + 0x18) + -8) == 0) goto LAB_001c8490;
  lVar9 = *(long *)(*(long *)(*(long *)(this + 0x18) + -8) + 8);
  lVar15 = lVar9 + 8;
  if (*(long *)(lVar9 + 0x10) == 0) {
LAB_001c84e4:
    local_38 = param_1;
    lVar12 = FUN_001bb0c8(lVar9,lVar15);
  }
  else {
    __s2 = *(void **)param_1;
    uVar8 = *(ulong *)(param_1 + 8);
    lVar2 = *(long *)(lVar9 + 0x10);
    lVar14 = lVar15;
    do {
      while( true ) {
        lVar12 = lVar2;
        uVar16 = *(ulong *)(lVar12 + 0x28);
        __n = uVar16;
        if (uVar8 < uVar16) {
          __n = uVar8;
        }
        if (__n != 0) break;
LAB_001c8418:
        uVar10 = uVar16 - uVar8;
        if (0x7fffffff < (long)uVar10) goto LAB_001c84c0;
        if (-0x80000001 < (long)uVar10) goto LAB_001c842c;
LAB_001c8430:
        plVar7 = (long *)(lVar12 + 0x18);
        lVar2 = *plVar7;
        lVar12 = lVar14;
        if (*plVar7 == 0) goto LAB_001c8438;
      }
      uVar5 = memcmp(*(void **)(lVar12 + 0x20),__s2,__n);
      uVar10 = (ulong)uVar5;
      if (uVar5 == 0) goto LAB_001c8418;
LAB_001c842c:
      if ((int)uVar10 < 0) goto LAB_001c8430;
LAB_001c84c0:
      lVar2 = *(long *)(lVar12 + 0x10);
      lVar14 = lVar12;
    } while (*(long *)(lVar12 + 0x10) != 0);
LAB_001c8438:
    bVar3 = lVar12 == lVar15;
    lVar15 = lVar12;
    if ((bVar3) || (iVar6 = std::__cxx11::string::compare(param_1), iVar6 < 0)) goto LAB_001c84e4;
  }
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::basic_json(abStack_20,(basic_json *)(this + 0xb0));
  uVar11 = basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
           ::operator=((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                        *)(lVar12 + 0x40),abStack_20);
  *(undefined8 *)(this + 0x78) = uVar11;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::~basic_json(abStack_20);
LAB_001c8490:
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::~basic_json(local_30);
  return 1;
}

