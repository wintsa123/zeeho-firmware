// 功能：功能未能确认；可见对 __uselocale、memchr 的调用。
// rea decompile_all
// name: std::codecvt<wchar_t,char,__mbstate_t>::do_length
// address: 0x107e7f8
// body: available
// range: 0x107e7f8-0x107e99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::codecvt<wchar_t, char, __mbstate_t>::do_length(__mbstate_t&, char const*, char const*,
   unsigned long) const */

int __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::do_length
          (codecvt<wchar_t,char,__mbstate_t> *this,__mbstate_t *param_1,char *param_2,char *param_3,
          ulong param_4)

{
  long lVar1;
  char *__s;
  char *pcVar2;
  undefined8 uVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  wchar_t awStack_290 [128];
  char *local_18 [2];
  __mbstate_t local_8;
  
  local_8 = *param_1;
  iVar8 = 0;
  local_18[0] = param_2;
  uVar3 = __uselocale(*(undefined8 *)(this + 0x10));
  lVar1 = -(param_4 * 4 + 0x1e & 0xfffffffffffffff0);
  __s = local_18[0];
  while( true ) {
    local_18[0] = __s;
    if ((param_4 == 0) || (param_3 <= __s)) goto LAB_0107e8ec;
    sVar7 = (long)param_3 - (long)__s;
    pcVar4 = memchr(__s,0,sVar7);
    if (pcVar4 == (char *)0x0) {
      sVar5 = mbsnrtowcs((wchar_t *)((long)awStack_290 + lVar1 + 0x200),local_18,sVar7,param_4,
                         param_1);
      pcVar4 = param_3;
      pcVar2 = local_18[0];
    }
    else {
      sVar7 = (long)pcVar4 - (long)__s;
      sVar5 = mbsnrtowcs((wchar_t *)((long)awStack_290 + lVar1 + 0x200),local_18,sVar7,param_4,
                         param_1);
      pcVar2 = local_18[0];
    }
    local_18[0] = pcVar4;
    if (sVar5 == 0xffffffffffffffff) break;
    iVar6 = (int)sVar7;
    if (pcVar2 != (char *)0x0) {
      iVar6 = (int)pcVar2 - (int)__s;
      local_18[0] = pcVar2;
    }
    iVar8 = iVar8 + iVar6;
    param_4 = param_4 - sVar5;
    __s = local_18[0];
    if ((local_18[0] < param_3) && (param_4 != 0)) {
      local_8 = *param_1;
      param_4 = param_4 - 1;
      iVar8 = iVar8 + 1;
      __s = local_18[0] + 1;
    }
  }
  local_18[0] = __s;
  while (sVar7 = mbrtowc((wchar_t *)0x0,local_18[0],(long)param_3 - (long)local_18[0],&local_8),
        1 < sVar7 + 2) {
    local_18[0] = local_18[0] + sVar7;
  }
  *param_1 = local_8;
  iVar8 = iVar8 + ((int)local_18[0] - (int)__s);
LAB_0107e8ec:
  __uselocale(uVar3);
  return iVar8;
}

