// 功能：功能未能确认；根据 cVar1 分派处理分支。
// rea decompile_all
// name: FUN_0062f260
// address: 0x62f260
// body: available
// range: 0x62f260-0x62f34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0062f260(undefined1 (*param_1) [16],undefined8 param_2,ulong param_3)

{
  char cVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  cVar1 = (*param_1)[0];
  if (cVar1 == '\0') {
    cVar1 = FUN_00b44b3c();
    if (cVar1 == '\0') goto LAB_0062f280;
    auVar4 = FUN_00b45f20(param_1);
    uVar3 = auVar4._8_8_;
    param_3 = auVar4._0_8_;
    uVar2 = param_3 & 0xff;
  }
  else {
    if (0x68 < (byte)(cVar1 - 0xeU)) {
LAB_0062f280:
      return *param_1;
    }
    switch(cVar1) {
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
      uVar2 = 3;
      uVar3 = 0;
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
      uVar2 = 4;
      uVar3 = 0;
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
      uVar2 = 5;
      uVar3 = 0;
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
      uVar2 = 6;
      uVar3 = 0;
      break;
    case ';':
      uVar2 = 7;
      uVar3 = 0;
      break;
    default:
      uVar2 = 2;
      uVar3 = 0;
      break;
    case 'Z':
    case '[':
    case '\\':
    case ']':
    case '^':
    case 'k':
    case 'l':
    case 'm':
      uVar2 = 8;
      uVar3 = 0;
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
      uVar2 = 9;
      uVar3 = 0;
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
      uVar2 = 10;
      uVar3 = 0;
    }
  }
  auVar4._8_8_ = uVar3;
  auVar4._0_8_ = param_3 & 0xffffffffffffff00 | uVar2;
  return auVar4;
}

