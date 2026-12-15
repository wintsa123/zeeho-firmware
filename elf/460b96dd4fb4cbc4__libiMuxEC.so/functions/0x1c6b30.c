// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>*,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>*>>::_M_realloc_insert<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>*const&>
// address: 0x1c6b30
// body: available
// range: 0x1c6b30-0x1c6c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long,
   unsigned long, double, std::allocator, nlohmann::adl_serializer>*,
   std::allocator<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool, long,
   unsigned long, double, std::allocator, nlohmann::adl_serializer>*>
   >::_M_realloc_insert<nlohmann::basic_json<std::map, std::vector, std::__cxx11::string, bool,
   long, unsigned long, double, std::allocator, nlohmann::adl_serializer>*
   const&>(__gnu_cxx::__normal_iterator<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer>**, std::vector<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer>*, std::allocator<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer>*> > >, nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer>* const&) */

void __thiscall
std::
vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>*,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>*>>
::
_M_realloc_insert<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>*const&>
          (vector<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>*,std::allocator<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>*>>
           *this,void *param_2,undefined8 *param_3)

{
  ulong uVar1;
  void *__dest;
  void *__dest_00;
  ulong uVar2;
  size_t __n;
  void *__src;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  size_t sVar6;
  
  __src = *(void **)this;
  pvVar3 = *(void **)(this + 8);
  sVar6 = (long)param_2 - (long)__src;
  uVar1 = (long)pvVar3 - (long)__src >> 3;
  if (uVar1 == 0) {
    uVar2 = 1;
LAB_001c6c1c:
    uVar4 = uVar2 << 3;
  }
  else {
    uVar2 = uVar1 * 2;
    uVar4 = 0xfffffffffffffff8;
    if ((uVar1 <= uVar2) && (uVar2 < 0x2000000000000000)) {
      if (uVar2 == 0) {
        lVar5 = 0;
        __dest = (void *)0x0;
        __n = sVar6;
        goto LAB_001c6b94;
      }
      goto LAB_001c6c1c;
    }
  }
  __dest = operator_new(uVar4);
  __src = *(void **)this;
  pvVar3 = *(void **)(this + 8);
  lVar5 = (long)__dest + uVar4;
  __n = (long)param_2 - (long)__src;
LAB_001c6b94:
  if ((long)__dest + sVar6 != 0) {
    *(undefined8 *)((long)__dest + sVar6) = *param_3;
  }
  if (param_2 != __src) {
    memmove(__dest,__src,__n);
  }
  __dest_00 = (void *)((long)__dest + __n + 8);
  if (pvVar3 != param_2) {
    __dest_00 = memcpy(__dest_00,param_2,(long)pvVar3 - (long)param_2);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *(void **)this = __dest;
  *(long *)(this + 8) = (long)__dest_00 + ((long)pvVar3 - (long)param_2);
  *(long *)(this + 0x10) = lVar5;
  return;
}

