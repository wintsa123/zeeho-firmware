// 功能：功能未能确认；根据 cVar1 分派处理分支。
// rea decompile_all
// name: FUN_00902640
// address: 0x902640
// body: available
// range: 0x902640-0x9027ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00902640(long param_1,long param_2)

{
  char cVar1;
  undefined8 extraout_x1;
  undefined1 (*pauVar2) [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  byte local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  cVar1 = **(char **)(param_2 + 0x28);
  local_8 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  local_10 = CONCAT71(local_10._1_7_,cVar1);
  if (cVar1 == '\0') {
    local_20 = FUN_00b45f20(&local_10);
    pauVar2 = *(undefined1 (**) [16])(param_2 + 0x20);
    uVar5 = *(undefined8 *)*pauVar2;
    uVar4 = *(undefined8 *)(*pauVar2 + 8);
    auVar6 = *pauVar2;
    local_18 = extraout_x1;
    if (local_20 == 0) {
      cVar1 = FUN_00b44b00(&local_20);
      if (cVar1 == '\0') {
        return auVar6;
      }
      goto LAB_0090271c;
    }
  }
  else {
    switch(cVar1) {
    default:
      local_20 = 2;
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
      local_20 = 3;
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
      local_20 = 4;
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
      local_20 = 5;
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
      local_20 = 6;
      break;
    case ';':
      local_20 = 7;
      break;
    case 'Z':
    case '[':
    case '\\':
    case ']':
    case '^':
    case 'k':
    case 'l':
    case 'm':
      local_20 = 8;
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
      local_20 = 9;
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
      local_20 = 10;
    }
    local_18 = 0;
    uVar5 = **(undefined8 **)(param_2 + 0x20);
    uVar4 = (*(undefined8 **)(param_2 + 0x20))[1];
  }
  auVar6._8_8_ = uVar4;
  auVar6._0_8_ = uVar5;
  if (0x4b < (byte)(local_20 - 0xe) && 5 < (byte)(local_20 - 2)) {
    return auVar6;
  }
LAB_0090271c:
  local_10 = *(long *)(param_2 + 0x40);
  uVar3 = *(undefined8 *)(param_1 + 8);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
  auVar6 = FUN_007df47c(uVar3,0x9f,&local_10,CONCAT71(uStack_1f,local_20),local_18,uVar5,uVar4,0);
  if (local_10 == 0) {
    return auVar6;
  }
  FUN_00ef1b74(&local_10);
  return auVar6;
}

