// 功能：功能未能确认；可见对 __uselocale、memchr 的调用。
// rea decompile_all
// name: std::codecvt<wchar_t,char,__mbstate_t>::do_in
// address: 0x107e5b4
// body: available
// range: 0x107e5b4-0x107e783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::codecvt<wchar_t, char, __mbstate_t>::do_in(__mbstate_t&, char const*, char const*, char
   const*&, wchar_t*, wchar_t*, wchar_t*&) const */

int __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::do_in
          (codecvt<wchar_t,char,__mbstate_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          char **param_4,wchar_t *param_5,wchar_t *param_6,wchar_t **param_7)

{
  undefined8 uVar1;
  char *pcVar2;
  size_t sVar3;
  char *__s;
  int iVar4;
  size_t sVar5;
  wchar_t *pwVar6;
  __mbstate_t local_8;
  
  local_8 = *param_1;
  uVar1 = __uselocale(*(undefined8 *)(this + 0x10));
  *param_4 = param_2;
  iVar4 = 0;
  *param_7 = param_5;
  __s = *param_4;
  while (((__s < param_3 && (pwVar6 = *param_7, iVar4 == 0)) && (pwVar6 < param_6))) {
    sVar5 = (long)param_3 - (long)__s;
    pcVar2 = memchr(__s,0,sVar5);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = param_3;
      sVar3 = sVar5;
    }
    else {
      sVar3 = (long)pcVar2 - (long)__s;
    }
    sVar3 = mbsnrtowcs(pwVar6,param_4,sVar3,(long)param_6 - (long)pwVar6 >> 2,param_1);
    if (sVar3 == 0xffffffffffffffff) {
      pwVar6 = *param_7;
      while (sVar5 = mbrtowc(pwVar6,__s,sVar5,&local_8), 1 < sVar5 + 2) {
        __s = __s + sVar5;
        sVar5 = (long)param_3 - (long)__s;
        pwVar6 = *param_7 + 1;
        *param_7 = pwVar6;
      }
      *param_4 = __s;
      iVar4 = 2;
      *param_1 = local_8;
      __s = *param_4;
    }
    else if ((*param_4 < pcVar2) && (*param_4 != (char *)0x0)) {
      iVar4 = 1;
      *param_7 = *param_7 + sVar3;
      __s = *param_4;
    }
    else {
      *param_4 = pcVar2;
      iVar4 = 0;
      pwVar6 = *param_7;
      *param_7 = pwVar6 + sVar3;
      __s = *param_4;
      if ((__s < param_3) && (iVar4 = 1, pwVar6 + sVar3 < param_6)) {
        local_8 = *param_1;
        *param_4 = __s + 1;
        iVar4 = 0;
        pwVar6 = *param_7;
        *param_7 = pwVar6 + 1;
        *pwVar6 = L'\0';
        __s = *param_4;
      }
    }
  }
  __uselocale(uVar1);
  return iVar4;
}

