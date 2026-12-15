// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_007e335c
// address: 0x7e335c
// body: available
// range: 0x7e335c-0x7e357b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007e335c(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20 [16];
  void *local_10;
  uint local_8;
  
  auVar2._8_8_ = param_3;
  auVar2._0_8_ = param_1;
  local_30 = param_4;
  uStack_28 = param_5;
  local_20 = FUN_0062f260(&local_30);
  if (local_20[0] == '\0') {
    local_8 = FUN_00b44b5c(local_20);
    if (0x40 < local_8) goto LAB_007e33a8;
    uVar1 = 0xffffffffffffffff >> (-local_8 & 0x3f);
    goto LAB_007e345c;
  }
  switch(local_20[0]) {
  case '\x01':
  case '\x03':
  case '\x12':
  case '\x19':
  case '?':
  case 'B':
  case -2:
    uVar1 = 0xff;
    local_8 = 8;
    break;
  case '\x02':
  case '\x0e':
  case '<':
    uVar1 = 1;
    local_8 = 1;
    break;
  case '\x04':
  case '\b':
  case '\x13':
  case '\x1a':
  case '#':
  case '@':
  case 'C':
  case 'H':
    uVar1 = 0xffff;
    local_8 = 0x10;
    break;
  case '\x05':
  case '\t':
  case '\x14':
  case '\x1c':
  case '$':
  case ',':
  case 'A':
  case 'D':
  case 'I':
  case 'N':
  case 'Z':
  case '_':
  case 'k':
  case 'n':
    uVar1 = 0xffffffff;
    local_8 = 0x20;
    break;
  case '\x06':
  case '\n':
  case '\x15':
  case '\x1d':
  case '&':
  case '-':
  case '4':
  case 'E':
  case 'J':
  case 'O':
  case 'T':
  case '\\':
  case '`':
  case 'e':
  case 'l':
  case 'o':
  case 's':
  case 'w':
    uVar1 = 0xffffffffffffffff;
    local_8 = 0x40;
    break;
  case '\a':
  case '\f':
  case '\r':
  case '\x16':
  case '\x1e':
  case '\'':
  case '/':
  case '5':
  case ';':
  case 'F':
  case 'K':
  case 'P':
  case 'U':
  case ']':
  case 'b':
  case 'f':
  case 'm':
  case 'p':
  case 't':
    local_8 = 0x80;
    goto LAB_007e33a8;
  case '\v':
    local_8 = 0x50;
    goto LAB_007e33a8;
  case '\x0f':
  case '=':
    uVar1 = 3;
    local_8 = 2;
    break;
  case '\x10':
    uVar1 = 7;
    local_8 = 3;
    break;
  case '\x11':
  case '>':
    uVar1 = 0xf;
    local_8 = 4;
    break;
  case '\x17':
  case ' ':
  case ')':
  case '1':
  case '8':
  case 'M':
  case 'R':
  case 'W':
  case 'd':
  case 'i':
  case 'r':
  case 'v':
    local_8 = 0x200;
    goto LAB_007e33a8;
  case '\x18':
  case '!':
  case '*':
  case '2':
  case '9':
  case 'S':
  case 'X':
  case 'j':
    local_8 = 0x400;
    goto LAB_007e33a8;
  case '\x1b':
    uVar1 = 0xffffff;
    local_8 = 0x18;
    break;
  case '\x1f':
  case '(':
  case '0':
  case '7':
  case 'G':
  case 'L':
  case 'Q':
  case 'V':
  case '^':
  case 'c':
  case 'h':
  case 'q':
  case 'u':
    local_8 = 0x100;
    goto LAB_007e33a8;
  case '\"':
  case '+':
  case '3':
  case ':':
  case 'Y':
    local_8 = 0x800;
    goto LAB_007e33a8;
  case '%':
  case '[':
    uVar1 = 0xffffffffffff;
    local_8 = 0x30;
    break;
  case '.':
  case 'a':
    local_8 = 0x60;
    goto LAB_007e33a8;
  case '6':
  case 'g':
    local_8 = 0xc0;
LAB_007e33a8:
    FUN_00fd8a88(&local_10,param_2,0);
    goto LAB_007e33bc;
  default:
    goto switchD_007e3448_caseD_78;
  case '{':
  case -8:
  case -7:
  case -6:
  case -5:
  case -4:
  case -3:
  case -1:
    uVar1 = 0xffffffffffffffff;
    local_8 = 0;
  }
LAB_007e345c:
  local_10 = (void *)(uVar1 & param_2);
LAB_007e33bc:
  auVar2 = FUN_007e2c9c(param_1,&local_10,param_3,local_30,uStack_28,0,0);
  if (0x40 < local_8) {
switchD_007e3448_caseD_78:
    if (local_10 != (void *)0x0) {
      operator_delete__(local_10);
      return auVar2;
    }
  }
  return auVar2;
}

