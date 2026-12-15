// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>::_M_realloc_insert<nlohmann::detail::value_t>
// address: 0x2e08f8
// body: available
// range: 0x2e08f8-0x2e0b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e0a34 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e0b2c to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2e0b8c to 0x1f1880 FUN_001f1880 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long,
   unsigned long, double, std::allocator, nlohmann::adl_serializer>,
   std::allocator<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long,
   unsigned long, double, std::allocator, nlohmann::adl_serializer> >
   >::_M_realloc_insert<nlohmann::detail::value_t>(__gnu_cxx::__normal_iterator<nlohmann::basic_json<std::map,
   std::vector, std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer>*, std::vector<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer>, std::allocator<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> > > >, nlohmann::detail::value_t&&) */

void __thiscall
std::
vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>
::_M_realloc_insert<nlohmann::detail::value_t>
          (vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>
           *this,basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 *param_2,
          basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
          *param_3)

{
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  bVar1;
  ulong uVar2;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar3;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar4;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar5;
  undefined8 uVar6;
  basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
  *pbVar7;
  long lVar8;
  ulong uVar9;
  
  lVar8 = (long)param_2 - *(long *)this;
  uVar2 = *(long *)(this + 8) - *(long *)this >> 4;
  if (uVar2 == 0) {
    uVar9 = 1;
LAB_002e0950:
    uVar2 = uVar9 << 4;
LAB_002e0954:
    pbVar3 = operator_new(uVar2);
  }
  else {
    uVar9 = uVar2 * 2;
    if (uVar9 < uVar2) {
      uVar2 = 0xfffffffffffffff0;
      uVar9 = 0xfffffffffffffff;
      goto LAB_002e0954;
    }
    if (0xfffffffffffffff < uVar9) {
      uVar9 = 0xfffffffffffffff;
      uVar2 = 0xfffffffffffffff0;
      goto LAB_002e0954;
    }
    if (uVar9 != 0) goto LAB_002e0950;
    pbVar3 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
              *)0x0;
  }
  pbVar7 = pbVar3 + lVar8;
  if (pbVar7 != (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 *)0x0) {
    pbVar3[lVar8] = *param_3;
                    /* try { // try from 002e0974 to 002e0977 has its CatchHandler @ 002e0b9c */
    nlohmann::
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::json_value::json_value((json_value *)(pbVar7 + 8));
    FUN_002d2db0(*pbVar7,(json_value *)(pbVar7 + 8));
  }
  pbVar7 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
             **)this;
  if (pbVar7 == param_2) {
    pbVar4 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               **)(this + 8);
    pbVar5 = pbVar3 + 0x10;
    if (param_2 == pbVar4) goto LAB_002e0ad0;
LAB_002e0a68:
    do {
      if (pbVar5 != (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                     *)0x0) {
        bVar1 = *param_2;
        lVar8 = *(long *)(param_2 + 8);
        *pbVar5 = bVar1;
        *(long *)(pbVar5 + 8) = lVar8;
        if (bVar1 == (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                      )0x1) {
          if (lVar8 == 0) {
LAB_002e0a14:
                    /* WARNING: Subroutine does not return */
            __assert_fail("m_type != value_t::object or m_value.object != nullptr",
                          "./src/include/nlohmann/json.hpp",0x2e05,
                          "void nlohmann::basic_json<ObjectType, ArrayType, StringType, BooleanType, NumberIntegerType, NumberUnsignedType, NumberFloatType, AllocatorType, JSONSerializer>::assert_invariant() const [with ObjectType = std::map; ArrayType = std::vector; StringType = std::__cxx11::basic_string<char>; BooleanType = bool; NumberIntegerType = long int; NumberUnsignedType = long unsigned int; NumberFloatType = double; AllocatorType = std::allocator; JSONSerializer = nlohmann::adl_serializer]"
                         );
          }
        }
        else if (bVar1 == (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                           )0x2) {
          if (lVar8 == 0) {
LAB_002e0b8c:
                    /* WARNING: Subroutine does not return */
            FUN_001f1880();
          }
        }
        else if ((bVar1 == (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                            )0x3) && (lVar8 == 0)) {
LAB_002e0b0c:
                    /* WARNING: Subroutine does not return */
          __assert_fail("m_type != value_t::string or m_value.string != nullptr",
                        "./src/include/nlohmann/json.hpp",0x2e07,
                        "void nlohmann::basic_json<ObjectType, ArrayType, StringType, BooleanType, NumberIntegerType, NumberUnsignedType, NumberFloatType, AllocatorType, JSONSerializer>::assert_invariant() const [with ObjectType = std::map; ArrayType = std::vector; StringType = std::__cxx11::basic_string<char>; BooleanType = bool; NumberIntegerType = long int; NumberUnsignedType = long unsigned int; NumberFloatType = double; AllocatorType = std::allocator; JSONSerializer = nlohmann::adl_serializer]"
                       );
        }
        *param_2 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                    )0x0;
        *(undefined8 *)(param_2 + 8) = 0;
      }
      param_2 = param_2 + 0x10;
      pbVar5 = pbVar5 + 0x10;
    } while (param_2 != pbVar4);
    if (pbVar7 == pbVar4) goto LAB_002e0ad0;
  }
  else {
    pbVar4 = pbVar7;
    pbVar5 = pbVar3;
    while( true ) {
      if (pbVar5 != (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                     *)0x0) {
        uVar6 = *(undefined8 *)(pbVar4 + 8);
        *pbVar5 = *pbVar4;
        *(undefined8 *)(pbVar5 + 8) = uVar6;
        bVar1 = *pbVar4;
        if (bVar1 == (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                      )0x1) {
          if (*(long *)(pbVar4 + 8) == 0) goto LAB_002e0a14;
        }
        else if (bVar1 == (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                           )0x2) {
          if (*(long *)(pbVar4 + 8) == 0) goto LAB_002e0b8c;
        }
        else if ((bVar1 == (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                            )0x3) && (*(long *)(pbVar4 + 8) == 0)) goto LAB_002e0b0c;
        *pbVar4 = (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                   )0x0;
        bVar1 = *pbVar5;
        *(undefined8 *)(pbVar4 + 8) = 0;
        if (bVar1 == (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                      )0x1) {
          if (*(long *)(pbVar5 + 8) == 0) goto LAB_002e0a14;
        }
        else if (bVar1 == (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                           )0x2) {
          if (*(long *)(pbVar5 + 8) == 0) goto LAB_002e0b8c;
        }
        else if ((bVar1 == (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                            )0x3) && (*(long *)(pbVar5 + 8) == 0)) goto LAB_002e0b0c;
      }
      if (param_2 == pbVar4 + 0x10) break;
      pbVar5 = pbVar5 + 0x10;
      pbVar4 = pbVar4 + 0x10;
    }
    pbVar4 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
               **)(this + 8);
    pbVar5 = pbVar5 + 0x20;
    if (pbVar4 != param_2) goto LAB_002e0a68;
  }
  do {
    pbVar4 = pbVar7 + 0x10;
    nlohmann::
    basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    ::~basic_json(pbVar7);
    pbVar7 = pbVar4;
  } while (pbVar4 != param_2);
  pbVar4 = *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
             **)this;
LAB_002e0ad0:
  if (pbVar4 != (basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
                 *)0x0) {
    operator_delete(pbVar4);
  }
  *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    **)this = pbVar3;
  *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    **)(this + 8) = pbVar5;
  *(basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
    **)(this + 0x10) = pbVar3 + uVar9 * 0x10;
  return;
}

