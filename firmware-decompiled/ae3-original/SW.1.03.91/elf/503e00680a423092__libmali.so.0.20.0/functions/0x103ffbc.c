// 功能：功能未能确认；可见对 memcpy、_M_widen_init 的调用。
// rea decompile_all
// name: std::__pad<char,std::char_traits<char>>::_S_pad
// address: 0x103ffbc
// body: available
// range: 0x103ffbc-0x10401cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1040030 to 0x208ef0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10400e0 to 0x209280 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__pad<char, std::char_traits<char> >::_S_pad(std::ios_base&, char, char*, char const*, long,
   long) */

void std::__pad<char,std::char_traits<char>>::_S_pad
               (ios_base *param_1,char param_2,char *param_3,char *param_4,long param_5,long param_6
               )

{
  ctype cVar1;
  ctype cVar2;
  ctype *this;
  char *__s;
  size_t __n;
  long lVar3;
  
  __n = param_5 - param_6;
  if ((*(uint *)(param_1 + 0x18) & 0xb0) == 0x20) {
    memcpy(param_3,param_4,param_6);
    memset(param_3 + param_6,(uint)(byte)param_2,__n);
    return;
  }
  lVar3 = 0;
  __s = param_3;
  if ((*(uint *)(param_1 + 0x18) & 0xb0) != 0x10) goto LAB_01040004;
  this = use_facet<std::ctype<char>>((locale *)(param_1 + 0xd0));
  if (this[0x38] == (ctype)0x0) {
    ctype<char>::_M_widen_init((ctype<char> *)this);
    cVar2 = (ctype)0x2d;
    if (*(code **)(*(long *)this + 0x30) != ctype<char>::do_widen) {
      cVar2 = (ctype)(**(code **)(*(long *)this + 0x30))(this,0x2d);
    }
    if ((ctype)*param_4 != cVar2) {
      if (this[0x38] != (ctype)0x0) {
        cVar2 = (ctype)*param_4;
        goto LAB_0104005c;
      }
      cVar1 = (ctype)FUN_0103a648(this,0x2b);
      cVar2 = (ctype)*param_4;
      if (cVar2 != cVar1) {
        if (this[0x38] != (ctype)0x0) goto LAB_01040068;
        cVar1 = (ctype)FUN_0103a648(this,0x30);
        cVar2 = (ctype)*param_4;
        if ((cVar2 == cVar1) && (1 < param_6)) {
          if (this[0x38] != (ctype)0x0) goto LAB_0104007c;
          cVar2 = (ctype)FUN_0103a648(this,0x78);
          cVar1 = *(ctype *)(param_4 + 1);
          if (cVar1 != cVar2) {
            if (this[0x38] != (ctype)0x0) goto LAB_01040090;
            cVar2 = (ctype)FUN_0103a648(this,0x58);
            cVar1 = *(ctype *)(param_4 + 1);
            goto LAB_01040094;
          }
          goto LAB_010400e4;
        }
        goto LAB_0104009c;
      }
    }
  }
  else {
    cVar2 = (ctype)*param_4;
    if (cVar2 != this[0x66]) {
LAB_0104005c:
      if (this[100] != cVar2) {
LAB_01040068:
        if ((this[0x69] == cVar2) && (1 < param_6)) {
LAB_0104007c:
          cVar1 = *(ctype *)(param_4 + 1);
          if (this[0xb1] != cVar1) {
LAB_01040090:
            cVar2 = this[0x91];
LAB_01040094:
            if (cVar1 != cVar2) goto LAB_0104009c;
LAB_010400e4:
            cVar2 = (ctype)*param_4;
          }
          lVar3 = 2;
          *param_3 = (char)cVar2;
          __s = param_3 + 2;
          param_3[1] = param_4[1];
        }
        else {
LAB_0104009c:
          lVar3 = 0;
        }
        goto LAB_01040004;
      }
    }
  }
  __s = param_3 + 1;
  *param_3 = (char)cVar2;
  lVar3 = 1;
LAB_01040004:
  memset(__s,(uint)(byte)param_2,__n);
  memcpy(__s + __n,param_4 + lVar3,param_6 - lVar3);
  return;
}

