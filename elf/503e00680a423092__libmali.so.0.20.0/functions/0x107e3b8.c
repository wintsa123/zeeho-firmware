// 功能：功能未能确认；可见对 __uselocale、wmemchr 的调用。
// rea decompile_all
// name: std::codecvt<wchar_t,char,__mbstate_t>::do_out
// address: 0x107e3b8
// body: available
// range: 0x107e3b8-0x107e5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::codecvt<wchar_t, char, __mbstate_t>::do_out(__mbstate_t&, wchar_t const*, wchar_t const*,
   wchar_t const*&, char*, char*, char*&) const */

int __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::do_out
          (codecvt<wchar_t,char,__mbstate_t> *this,__mbstate_t *param_1,wchar_t *param_2,
          wchar_t *param_3,wchar_t **param_4,char *param_5,char *param_6,char **param_7)

{
  undefined8 uVar1;
  wchar_t *pwVar2;
  wchar_t *__s;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  __mbstate_t local_18;
  char acStack_10 [16];
  
  local_18 = *param_1;
  uVar1 = __uselocale(*(undefined8 *)(this + 0x10));
  *param_4 = param_2;
  iVar3 = 0;
  *param_7 = param_5;
  __s = *param_4;
  while (((__s < param_3 && (pcVar5 = *param_7, iVar3 == 0)) && (pcVar5 < param_6))) {
    sVar4 = (long)param_3 - (long)__s >> 2;
    pwVar2 = wmemchr(__s,L'\0',sVar4);
    if (pwVar2 == (wchar_t *)0x0) {
      pwVar2 = param_3;
    }
    else {
      sVar4 = (long)pwVar2 - (long)__s >> 2;
    }
    sVar4 = wcsnrtombs(pcVar5,param_4,sVar4,(long)param_6 - (long)pcVar5,param_1);
    if (sVar4 == 0xffffffffffffffff) {
      if (__s < *param_4) {
        pcVar5 = *param_7;
        do {
          pwVar2 = __s + 1;
          sVar4 = wcrtomb(pcVar5,*__s,&local_18);
          pcVar5 = *param_7 + sVar4;
          *param_7 = pcVar5;
          __s = pwVar2;
        } while (pwVar2 < *param_4);
      }
      iVar3 = 2;
      *param_1 = local_18;
      __s = *param_4;
    }
    else if ((*param_4 < pwVar2) && (*param_4 != (wchar_t *)0x0)) {
      iVar3 = 1;
      *param_7 = *param_7 + sVar4;
      __s = *param_4;
    }
    else {
      *param_4 = pwVar2;
      iVar3 = 0;
      *param_7 = *param_7 + sVar4;
      __s = *param_4;
      if (__s < param_3) {
        local_18 = *param_1;
        sVar4 = wcrtomb(acStack_10,*__s,&local_18);
        if ((ulong)((long)param_6 - (long)*param_7) < sVar4) {
          __s = *param_4;
          iVar3 = 1;
        }
        else {
          memcpy(*param_7,acStack_10,sVar4);
          *param_1 = local_18;
          *param_7 = *param_7 + sVar4;
          __s = *param_4 + 1;
          *param_4 = __s;
        }
      }
    }
  }
  __uselocale(uVar1);
  return iVar3;
}

