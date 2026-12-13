// 功能：功能未能确认；可见对 wmemcpy、wmemset 的调用。
// rea decompile_all
// name: std::__pad<wchar_t,std::char_traits<wchar_t>>::_S_pad
// address: 0x1063948
// body: available
// range: 0x1063948-0x1063adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10639c8 to 0x209050 <EXTERNAL>::wmemcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1063adc to 0x209830 <EXTERNAL>::wmemset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__pad<wchar_t, std::char_traits<wchar_t> >::_S_pad(std::ios_base&, wchar_t, wchar_t*,
   wchar_t const*, long, long) */

void std::__pad<wchar_t,std::char_traits<wchar_t>>::_S_pad
               (ios_base *param_1,wchar_t param_2,wchar_t *param_3,wchar_t *param_4,long param_5,
               long param_6)

{
  wchar_t wVar1;
  wchar_t wVar2;
  ctype *pcVar3;
  wchar_t *__s;
  size_t __n;
  long lVar4;
  long lVar5;
  
  __n = param_5 - param_6;
  if ((*(uint *)(param_1 + 0x18) & 0xb0) == 0x20) {
    wmemcpy(param_3,param_4,param_6);
    wmemset(param_3 + param_6,param_2,__n);
    return;
  }
  if ((*(uint *)(param_1 + 0x18) & 0xb0) == 0x10) {
    pcVar3 = use_facet<std::ctype<wchar_t>>((locale *)(param_1 + 0xd0));
    wVar1 = (**(code **)(*(long *)pcVar3 + 0x50))(pcVar3,0x2d);
    wVar2 = *param_4;
    if (wVar2 != wVar1) {
      wVar1 = (**(code **)(*(long *)pcVar3 + 0x50))(pcVar3,0x2b);
      wVar2 = *param_4;
      if (wVar2 != wVar1) {
        wVar2 = (**(code **)(*(long *)pcVar3 + 0x50))(pcVar3,0x30);
        if (((*param_4 == wVar2) && (1 < param_6)) &&
           ((wVar2 = (**(code **)(*(long *)pcVar3 + 0x50))(pcVar3,0x78), param_4[1] == wVar2 ||
            (wVar2 = (**(code **)(*(long *)pcVar3 + 0x50))(pcVar3,0x58), param_4[1] == wVar2)))) {
          __s = param_3 + 2;
          lVar5 = 8;
          lVar4 = 2;
          *param_3 = *param_4;
          param_3[1] = param_4[1];
          goto LAB_01063998;
        }
        goto LAB_01063990;
      }
    }
    __s = param_3 + 1;
    *param_3 = wVar2;
    lVar5 = 4;
    lVar4 = 1;
  }
  else {
LAB_01063990:
    lVar5 = 0;
    lVar4 = 0;
    __s = param_3;
  }
LAB_01063998:
  wmemset(__s,param_2,__n);
  wmemcpy(__s + __n,(wchar_t *)((long)param_4 + lVar5),param_6 - lVar4);
  return;
}

