// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_007e2d00
// address: 0x7e2d00
// body: available
// range: 0x7e2d00-0x7e2ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007e2d00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined1 param_5,undefined1 param_6)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  auVar3._8_8_ = param_2;
  auVar3._0_8_ = param_1;
  local_20 = param_3;
  uStack_18 = param_4;
  auVar2 = FUN_0062f260(&local_20);
  local_10._0_8_ = auVar2._0_8_;
  if (auVar2[0] == '\0') {
    local_10 = auVar2;
    uVar1 = FUN_00b44b5c(local_10);
    local_10._8_4_ = uVar1;
    if (0x40 < uVar1) goto LAB_007e2d54;
    local_10._0_8_ = 0xffffffffffffffff >> (-uVar1 & 0x3f);
    goto LAB_007e2d64;
  }
  local_10._12_4_ = auVar2._12_4_;
  switch(auVar2[0]) {
  case '\x01':
  case '\x03':
  case '\x12':
  case '\x19':
  case '?':
  case 'B':
  case -2:
    local_10._0_8_ = 0xff;
    local_10._8_4_ = 8;
    break;
  case '\x02':
  case '\x0e':
  case '<':
    local_10._0_8_ = 1;
    local_10._8_4_ = 1;
    break;
  case '\x04':
  case '\b':
  case '\x13':
  case '\x1a':
  case '#':
  case '@':
  case 'C':
  case 'H':
    local_10._0_8_ = 0xffff;
    local_10._8_4_ = 0x10;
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
    local_10._0_8_ = 0xffffffff;
    local_10._8_4_ = 0x20;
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
    local_10._0_8_ = 0xffffffffffffffff;
    local_10._8_4_ = 0x40;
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
    local_10._8_4_ = 0x80;
    goto LAB_007e2e10;
  case '\v':
    local_10._8_4_ = 0x50;
    goto LAB_007e2e10;
  case '\x0f':
  case '=':
    local_10._0_8_ = 3;
    local_10._8_4_ = 2;
    break;
  case '\x10':
    local_10._0_8_ = 7;
    local_10._8_4_ = 3;
    break;
  case '\x11':
  case '>':
    local_10._0_8_ = 0xf;
    local_10._8_4_ = 4;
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
    local_10._8_4_ = 0x200;
    goto LAB_007e2e10;
  case '\x18':
  case '!':
  case '*':
  case '2':
  case '9':
  case 'S':
  case 'X':
  case 'j':
    local_10._8_4_ = 0x400;
    goto LAB_007e2e10;
  case '\x1b':
    local_10._0_8_ = 0xffffff;
    local_10._8_4_ = 0x18;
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
    local_10._8_4_ = 0x100;
    goto LAB_007e2e10;
  case '\"':
  case '+':
  case '3':
  case ':':
  case 'Y':
    local_10._8_4_ = 0x800;
    goto LAB_007e2e10;
  case '%':
  case '[':
    local_10._0_8_ = 0xffffffffffff;
    local_10._8_4_ = 0x30;
    break;
  case '.':
  case 'a':
    local_10._8_4_ = 0x60;
    goto LAB_007e2e10;
  case '6':
  case 'g':
    local_10._8_4_ = 0xc0;
LAB_007e2e10:
LAB_007e2d54:
    FUN_00fd8a88(local_10,0xffffffffffffffff,1);
    goto LAB_007e2d64;
  default:
    goto switchD_007e2df0_caseD_78;
  case '{':
  case -8:
  case -7:
  case -6:
  case -5:
  case -4:
  case -3:
  case -1:
    local_10._0_8_ = 0xffffffffffffffff;
    local_10._8_4_ = 0;
  }
LAB_007e2d64:
  auVar3 = FUN_007e2c9c(param_1,local_10,param_2,local_20,uStack_18,param_5,param_6);
  auVar2._8_8_ = local_10._8_8_;
  auVar2._0_8_ = local_10._0_8_;
  if (0x40 < (uint)local_10._8_4_) {
switchD_007e2df0_caseD_78:
    local_10._0_8_ = auVar2._0_8_;
    if ((void *)local_10._0_8_ != (void *)0x0) {
      operator_delete__((void *)local_10._0_8_);
      local_10 = auVar2;
      return auVar3;
    }
  }
  return auVar3;
}

