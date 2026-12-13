// 功能：功能未能确认；可见对 std::__throw_bad_function_call、basic_json 的调用。
// rea decompile_all
// name: nlohmann::detail::json_sax_dom_callback_parser<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>::key
// address: 0x2deeb8
// body: available
// range: 0x2deeb8-0x2df11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2df11c to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
  string *psVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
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
  lVar12 = *(long *)param_1;
  lVar9 = *(long *)(param_1 + 8);
  *plVar7 = (long)(plVar7 + 2);
                    /* try { // try from 002def04 to 002def07 has its CatchHandler @ 002df120 */
  FUN_002d2e40(plVar7,lVar12,lVar12 + lVar9);
  bVar1 = local_30[0];
  local_28 = plVar7;
  FUN_002d2db0(local_30[0],&local_28);
  FUN_002d2db0(bVar1,&local_28);
  local_3d = 4;
  local_3c = (undefined4)(*(long *)(this + 0x18) - *(long *)(this + 0x10) >> 3);
  if (*(long *)(this + 0x98) == 0) {
    uVar11 = std::__throw_bad_function_call();
                    /* catch() { ... } // from try @ 002def6c with catch @ 002df10c */
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::~basic_json(local_30);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar11);
  }
                    /* try { // try from 002def6c to 002df10b has its CatchHandler @ 002df10c */
  uVar4 = (**(code **)(this + 0xa0))(this + 0x88,&local_3c,&local_3d,local_30);
  puVar13 = *(ulong **)(this + 0x60);
  uVar5 = *(uint *)(this + 0x68);
  if (puVar13 == *(ulong **)(this + 0x70)) {
    local_10 = puVar13;
    local_8 = uVar5;
    std::vector<bool,std::allocator<bool>>::_M_insert_aux
              (this + 0x50,puVar13,CONCAT44(uStack_4,uVar5),uVar4);
    if ((uVar4 & 0xff) == 0) goto LAB_002df078;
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
      goto LAB_002df078;
    }
    *puVar13 = uVar8 | *puVar13;
  }
  if (*(long *)(*(long *)(this + 0x18) + -8) == 0) goto LAB_002df078;
  lVar9 = *(long *)(*(long *)(*(long *)(this + 0x18) + -8) + 8);
  lVar12 = lVar9 + 8;
  if (*(long *)(lVar9 + 0x10) == 0) {
LAB_002df0cc:
    local_38 = param_1;
    lVar12 = FUN_002d2f68(lVar9,lVar12);
    psVar14 = (string *)(lVar12 + 0x20);
  }
  else {
    __s2 = *(void **)param_1;
    uVar8 = *(ulong *)(param_1 + 8);
    lVar2 = *(long *)(lVar9 + 0x10);
    lVar15 = lVar12;
    do {
      while( true ) {
        lVar16 = lVar2;
        uVar17 = *(ulong *)(lVar16 + 0x28);
        __n = uVar17;
        if (uVar8 < uVar17) {
          __n = uVar8;
        }
        if (__n != 0) break;
LAB_002df000:
        uVar10 = uVar17 - uVar8;
        if (0x7fffffff < (long)uVar10) goto LAB_002df0a8;
        if (-0x80000001 < (long)uVar10) goto LAB_002df014;
LAB_002df018:
        plVar7 = (long *)(lVar16 + 0x18);
        lVar2 = *plVar7;
        lVar16 = lVar15;
        if (*plVar7 == 0) goto LAB_002df020;
      }
      uVar5 = memcmp(*(void **)(lVar16 + 0x20),__s2,__n);
      uVar10 = (ulong)uVar5;
      if (uVar5 == 0) goto LAB_002df000;
LAB_002df014:
      if ((int)uVar10 < 0) goto LAB_002df018;
LAB_002df0a8:
      lVar2 = *(long *)(lVar16 + 0x10);
      lVar15 = lVar16;
    } while (*(long *)(lVar16 + 0x10) != 0);
LAB_002df020:
    bVar3 = lVar16 == lVar12;
    lVar12 = lVar16;
    if (bVar3) goto LAB_002df0cc;
    psVar14 = (string *)(lVar16 + 0x20);
    iVar6 = std::__cxx11::string::compare(param_1,psVar14);
    if (iVar6 < 0) goto LAB_002df0cc;
  }
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::basic_json(abStack_20,(basic_json *)(this + 0xb0));
  uVar11 = basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
           ::operator=((basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                        *)(psVar14 + 0x20),abStack_20);
  *(undefined8 *)(this + 0x78) = uVar11;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::~basic_json(abStack_20);
LAB_002df078:
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  ::~basic_json(local_30);
  return 1;
}

