// 功能：功能未能确认；根据 *param_1 分派处理分支。
// rea decompile_all
// name: FUN_0062fdf8
// address: 0x62fdf8
// body: available
// range: 0x62fdf8-0x62feef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0062fdf8(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 extraout_x1;
  byte local_10 [8];
  undefined8 local_8;
  
  if (*param_1 == '\0') {
    local_10[0] = FUN_00b45f20();
    local_8 = extraout_x1;
    if (local_10[0] == 0) {
      iVar1 = FUN_00b44b5c(local_10);
      goto LAB_0062fe28;
    }
  }
  else {
    switch(*param_1) {
    default:
      local_10[0] = 2;
      break;
    case '\x19':
    case '\x1a':
    case '\x1b':
    case '\x1c':
    case '\x1d':
    case '\x1e':
    case '\x1f':
    case ' ':
    case '!':
    case '\"':
    case 'B':
    case 'C':
    case 'D':
    case 'E':
    case 'F':
    case 'G':
      local_10[0] = 3;
      break;
    case '#':
    case '$':
    case '%':
    case '&':
    case '\'':
    case '(':
    case ')':
    case '*':
    case '+':
    case 'H':
    case 'I':
    case 'J':
    case 'K':
    case 'L':
    case 'M':
      local_10[0] = 4;
      break;
    case ',':
    case '-':
    case '.':
    case '/':
    case '0':
    case '1':
    case '2':
    case '3':
    case 'N':
    case 'O':
    case 'P':
    case 'Q':
    case 'R':
    case 'S':
      local_10[0] = 5;
      break;
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
    case ':':
    case 'T':
    case 'U':
    case 'V':
    case 'W':
    case 'X':
    case 'Y':
      local_10[0] = 6;
      break;
    case ';':
      local_10[0] = 7;
      break;
    case 'Z':
    case '[':
    case '\\':
    case ']':
    case '^':
    case 'k':
    case 'l':
    case 'm':
      local_10[0] = 8;
      break;
    case '_':
    case '`':
    case 'a':
    case 'b':
    case 'c':
    case 'd':
    case 'n':
    case 'o':
    case 'p':
    case 'q':
    case 'r':
      local_10[0] = 9;
      break;
    case 'e':
    case 'f':
    case 'g':
    case 'h':
    case 'i':
    case 'j':
    case 's':
    case 't':
    case 'u':
    case 'v':
      local_10[0] = 10;
    }
    local_8 = 0;
  }
  iVar1 = FUN_005c814c(local_10);
LAB_0062fe28:
  uVar2 = 2;
  if ((iVar1 != 0x10) && (uVar2 = 1, iVar1 == 8)) {
    uVar2 = 2;
    if (*param_1 != '\x1a') {
      uVar2 = 4;
      if (*param_1 == '\x1b') {
        uVar2 = 3;
      }
      return uVar2;
    }
  }
  return uVar2;
}

