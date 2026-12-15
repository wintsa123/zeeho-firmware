// 功能：构造 locale 对象。
// rea decompile_all
// name: std::locale::locale
// address: 0x1b90f8
// body: available
// range: 0x1b90f8-0x1b972f inclusive
// range: 0x1b97a4-0x1b97af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::locale::locale(char const*) */

void __thiscall std::locale::locale(locale *this,char *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  _Impl *p_Var4;
  char *pcVar5;
  string asStack_70 [32];
  string asStack_50 [32];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulong local_18;
  ulong local_10;
  char *local_8;
  
  *(undefined8 *)this = 0;
  if (param_1 == (char *)0x0) {
    __throw_runtime_error("locale::locale null not valid");
  }
  else {
    FUN_001b6c84();
    iVar3 = strcmp(param_1,"C");
    if ((iVar3 == 0) || (iVar3 = strcmp(param_1,"POSIX"), iVar3 == 0)) {
      *(undefined8 *)this = DAT_002bf408;
      FUN_001b542c(*(undefined8 *)this);
    }
    else if (*param_1 == '\0') {
      local_8 = getenv("LC_ALL");
      if ((local_8 == (char *)0x0) || (*local_8 == '\0')) {
        __cxx11::string::string(asStack_70);
        local_8 = getenv("LANG");
        if ((local_8 == (char *)0x0) ||
           (((*local_8 == '\0' || (iVar3 = strcmp(local_8,"C"), iVar3 == 0)) ||
            (iVar3 = strcmp(local_8,"POSIX"), iVar3 == 0)))) {
                    /* try { // try from 001b92e0 to 001b92f3 has its CatchHandler @ 001b9790 */
          __cxx11::string::operator=(asStack_70,"C");
        }
        else {
          __cxx11::string::operator=(asStack_70,local_8);
        }
        local_10 = 0;
        cVar2 = FUN_001b8c7c(asStack_70,&DAT_0025b570);
        if (cVar2 == '\0') {
          for (; local_10 < 0xc; local_10 = local_10 + 1) {
            local_8 = getenv((&PTR_s_LC_CTYPE_002b11c8)[local_10]);
            if (((local_8 == (char *)0x0) || (*local_8 == '\0')) ||
               (cVar2 = FUN_001b7e14(asStack_70,local_8), cVar2 == '\0')) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) break;
          }
        }
        else {
          while ((local_10 < 0xc &&
                 (((local_8 = getenv((&PTR_s_LC_CTYPE_002b11c8)[local_10]), local_8 == (char *)0x0
                   || (*local_8 == '\0')) ||
                  ((iVar3 = strcmp(local_8,"C"), iVar3 == 0 ||
                   (iVar3 = strcmp(local_8,"POSIX"), iVar3 == 0))))))) {
            local_10 = local_10 + 1;
          }
        }
        if (local_10 < 0xc) {
          __cxx11::string::string(asStack_50);
                    /* try { // try from 001b9458 to 001b967b has its CatchHandler @ 001b976c */
          __cxx11::string::reserve(asStack_50,0x80);
          for (local_18 = 0; local_18 < local_10; local_18 = local_18 + 1) {
            __cxx11::string::operator+=(asStack_50,(&PTR_s_LC_CTYPE_002b11c8)[local_18]);
            __cxx11::string::operator+=(asStack_50,'=');
            __cxx11::string::operator+=(asStack_50,asStack_70);
            __cxx11::string::operator+=(asStack_50,';');
          }
          __cxx11::string::operator+=(asStack_50,(&PTR_s_LC_CTYPE_002b11c8)[local_10]);
          __cxx11::string::operator+=(asStack_50,'=');
          __cxx11::string::operator+=(asStack_50,local_8);
          __cxx11::string::operator+=(asStack_50,';');
          while (local_10 = local_10 + 1, local_10 < 0xc) {
            local_8 = getenv((&PTR_s_LC_CTYPE_002b11c8)[local_10]);
            __cxx11::string::operator+=(asStack_50,(&PTR_s_LC_CTYPE_002b11c8)[local_10]);
            if ((local_8 == (char *)0x0) || (*local_8 == '\0')) {
              __cxx11::string::operator+=(asStack_50,'=');
              __cxx11::string::operator+=(asStack_50,asStack_70);
              __cxx11::string::operator+=(asStack_50,';');
            }
            else {
              iVar3 = strcmp(local_8,"C");
              if ((iVar3 == 0) || (iVar3 = strcmp(local_8,"POSIX"), iVar3 == 0)) {
                __cxx11::string::operator+=(asStack_50,"=C;");
              }
              else {
                __cxx11::string::operator+=(asStack_50,'=');
                __cxx11::string::operator+=(asStack_50,local_8);
                __cxx11::string::operator+=(asStack_50,';');
              }
            }
          }
          local_20 = __cxx11::string::end(asStack_50);
          local_28 = FUN_001ba77c(&local_20,1);
          FUN_001ba7bc(&local_30,&local_28);
          __cxx11::string::erase(asStack_50,local_30);
          pcVar5 = (char *)__cxx11::string::c_str(asStack_50);
          p_Var4 = operator_new(0x28);
                    /* try { // try from 001b968c to 001b968f has its CatchHandler @ 001b9758 */
          _Impl::_Impl(p_Var4,pcVar5,1);
          *(_Impl **)this = p_Var4;
          __cxx11::string::~string(asStack_50);
        }
        else {
          cVar2 = FUN_001b8c7c(asStack_70,&DAT_0025b570);
          if (cVar2 == '\0') {
            pcVar5 = (char *)__cxx11::string::c_str(asStack_70);
                    /* try { // try from 001b96f4 to 001b96f7 has its CatchHandler @ 001b9790 */
            p_Var4 = operator_new(0x28);
                    /* try { // try from 001b9708 to 001b970b has its CatchHandler @ 001b977c */
            _Impl::_Impl(p_Var4,pcVar5,1);
            *(_Impl **)this = p_Var4;
          }
          else {
            *(undefined8 *)this = DAT_002bf408;
            FUN_001b542c(*(undefined8 *)this);
          }
        }
        __cxx11::string::~string(asStack_70);
      }
      else {
        iVar3 = strcmp(local_8,"C");
        if ((iVar3 == 0) || (iVar3 = strcmp(local_8,"POSIX"), iVar3 == 0)) {
          *(undefined8 *)this = DAT_002bf408;
          FUN_001b542c(*(undefined8 *)this);
        }
        else {
          p_Var4 = operator_new(0x28);
                    /* try { // try from 001b9258 to 001b925b has its CatchHandler @ 001b9744 */
          _Impl::_Impl(p_Var4,local_8,1);
          *(_Impl **)this = p_Var4;
        }
      }
    }
    else {
      p_Var4 = operator_new(0x28);
                    /* try { // try from 001b91a8 to 001b91ab has its CatchHandler @ 001b9730 */
      _Impl::_Impl(p_Var4,param_1,1);
      *(_Impl **)this = p_Var4;
    }
  }
  return;
}

