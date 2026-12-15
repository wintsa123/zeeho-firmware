// 功能：功能未能确认；可见对 basic_json、lambda 的调用。
// rea decompile_all
// name: std::__find_if<nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>const*,__gnu_cxx::__ops::_Iter_negate<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>::_Iter_negate(std::initializer_list<nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,bool,nlohmann::detail::value_t)::{lambda(nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>const&)#1}>>
// address: 0x1c1130
// body: available
// range: 0x1c1130-0x1c1367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* nlohmann::detail::json_ref<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string,
   bool, long, unsigned long, double, std::allocator, nlohmann::adl_serializer> > const*
   std::__find_if<nlohmann::detail::json_ref<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> > const*, __gnu_cxx::__ops::_Iter_negate<nlohmann::basic_json<std::map,
   std::vector, std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer>::_Iter_negate(std::initializer_list<nlohmann::detail::json_ref<nlohmann::basic_json<std::map,
   std::vector, std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> > >, bool,
   nlohmann::detail::value_t)::{lambda(nlohmann::detail::json_ref<nlohmann::basic_json<std::map,
   std::vector, std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> > const&)#1}>
   >(nlohmann::detail::json_ref<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string,
   bool, long, unsigned long, double, std::allocator, nlohmann::adl_serializer> > const*,
   nlohmann::detail::json_ref<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string,
   bool, long, unsigned long, double, std::allocator, nlohmann::adl_serializer> > const*,
   __gnu_cxx::__ops::_Iter_negate<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string,
   bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer>::_Iter_negate(std::initializer_list<nlohmann::detail::json_ref<nlohmann::basic_json<std::map,
   std::vector, std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> > >, bool,
   nlohmann::detail::value_t)::{lambda(nlohmann::detail::json_ref<nlohmann::basic_json<std::map,
   std::vector, std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> > const&)#1}>, std::random_access_iterator_tag) */

json_ref *
std::
__find_if<nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>const*,__gnu_cxx::__ops::_Iter_negate<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>::_Iter_negate(std::initializer_list<nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,bool,nlohmann::detail::value_t)::_lambda(nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>const&)_1_>>
          (json_ref *param_1,json_ref *param_2,
          _lambda_nlohmann__detail__json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>const___1_
          param_3)

{
  json_ref *pjVar1;
  char *pcVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  json_ref *pjVar6;
  json_ref *pjVar7;
  json_ref *pjVar8;
  char *pcVar9;
  _lambda_nlohmann__detail__json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>const___1_
  local_8 [8];
  
  lVar4 = (long)param_2 - (long)param_1;
  if (0 < lVar4 >> 7) {
    if (**(char **)(param_1 + 0x10) != '\x02') {
      return param_1;
    }
    plVar5 = *(long **)(*(char **)(param_1 + 0x10) + 8);
    pcVar9 = (char *)*plVar5;
    if (plVar5[1] - (long)pcVar9 != 0x20) {
      return param_1;
    }
    if (*pcVar9 != '\x03') {
      return param_1;
    }
    pcVar9 = *(char **)(param_1 + 0x30);
    pjVar6 = param_1 + 0x20;
    if (*pcVar9 == '\x02') {
      pjVar8 = param_1 + 0x60;
      pjVar7 = param_1 + 0x40;
      pjVar1 = param_1 + (lVar4 >> 7) * 0x80;
      while ((pcVar2 = (char *)**(long **)(pcVar9 + 8),
             (*(long **)(pcVar9 + 8))[1] - (long)pcVar2 == 0x20 && (*pcVar2 == '\x03'))) {
        if (**(char **)(pjVar6 + 0x30) != '\x02') {
          return pjVar7;
        }
        plVar5 = *(long **)(*(char **)(pjVar6 + 0x30) + 8);
        pcVar9 = (char *)*plVar5;
        if (plVar5[1] - (long)pcVar9 != 0x20) {
          return pjVar7;
        }
        if (*pcVar9 != '\x03') {
          return pjVar7;
        }
        if (**(char **)(pjVar6 + 0x50) != '\x02') {
          return pjVar8;
        }
        plVar5 = *(long **)(*(char **)(pjVar6 + 0x50) + 8);
        pcVar9 = (char *)*plVar5;
        if (plVar5[1] - (long)pcVar9 != 0x20) {
          return pjVar8;
        }
        if (*pcVar9 != '\x03') {
          return pjVar8;
        }
        param_1 = param_1 + 0x80;
        if (pjVar1 == param_1) {
          lVar4 = (long)param_2 - (long)pjVar1;
          param_1 = pjVar1;
          goto LAB_001c12cc;
        }
        if (**(char **)(pjVar6 + 0x70) != '\x02') {
          return param_1;
        }
        plVar5 = *(long **)(*(char **)(pjVar6 + 0x70) + 8);
        pcVar9 = (char *)*plVar5;
        if (plVar5[1] - (long)pcVar9 != 0x20) {
          return param_1;
        }
        if (*pcVar9 != '\x03') {
          return param_1;
        }
        pcVar9 = *(char **)(pjVar6 + 0x90);
        pjVar8 = pjVar8 + 0x80;
        pjVar7 = pjVar7 + 0x80;
        if (*pcVar9 != '\x02') {
          return pjVar6 + 0x80;
        }
        pjVar6 = pjVar6 + 0x80;
      }
    }
    return pjVar6;
  }
LAB_001c12cc:
  lVar4 = lVar4 >> 5;
  local_8[0] = param_3;
  if (lVar4 != 2) {
    if (lVar4 != 3) {
      if (lVar4 != 1) {
        return param_2;
      }
      goto LAB_001c1334;
    }
    cVar3 = nlohmann::
            basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
            ::
            basic_json(std::initializer_list<nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,bool,nlohmann::detail::value_t)
            ::
            {lambda(nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>const&)#1}
            ::operator()(local_8,param_1);
    if (cVar3 == '\0') {
      return param_1;
    }
    param_1 = param_1 + 0x20;
  }
  cVar3 = nlohmann::
          basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
          ::
          basic_json(std::initializer_list<nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,bool,nlohmann::detail::value_t)
          ::
          {lambda(nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>const&)#1}
          ::operator()(local_8,param_1);
  if (cVar3 == '\0') {
    return param_1;
  }
  param_1 = param_1 + 0x20;
LAB_001c1334:
  cVar3 = nlohmann::
          basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>
          ::
          basic_json(std::initializer_list<nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>>,bool,nlohmann::detail::value_t)
          ::
          {lambda(nlohmann::detail::json_ref<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>>const&)#1}
          ::operator()(local_8,param_1);
  if (cVar3 == '\0') {
    param_2 = param_1;
  }
  return param_2;
}

