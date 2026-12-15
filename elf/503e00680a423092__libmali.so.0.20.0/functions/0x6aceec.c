// 功能：功能未能确认；根据 pcVar5[uVar6 * 0x10] 分派处理分支。
// rea decompile_all
// name: FUN_006aceec
// address: 0x6aceec
// body: available
// range: 0x6aceec-0x6ad0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_006aceec(long param_1,long param_2,long param_3,ulong param_4)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 uVar3;
  byte bVar4;
  char *pcVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  long local_10;
  undefined4 local_8;
  
  local_10 = *(long *)(param_2 + 0x40);
  uVar6 = param_4 & 0xffffffff;
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  pcVar5 = *(char **)(param_3 + 0x28);
  if ((byte)(pcVar5[uVar6 * 0x10] - 8U) < 0x6f) {
    uVar1 = *(undefined8 *)(param_1 + 8);
    switch(pcVar5[uVar6 * 0x10]) {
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
      cVar2 = '\x05';
      break;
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
      cVar2 = '\x06';
      break;
    case '\v':
    case '\x0f':
    case '\x10':
    case '\x11':
    case '\x17':
    case '\x18':
    case '\x1b':
    case '\x1f':
    case ' ':
    case '!':
    case '\"':
    case '%':
    case '(':
    case ')':
    case '*':
    case '+':
    case '.':
    case '0':
    case '1':
    case '2':
    case '3':
    case '6':
    case '7':
    case '8':
    case '9':
    case ':':
    case '=':
    case '>':
    case 'G':
    case 'L':
    case 'M':
    case 'Q':
    case 'R':
    case 'S':
    case 'V':
    case 'W':
    case 'X':
    case 'Y':
    case '[':
    case '^':
    case 'a':
    case 'c':
    case 'd':
    case 'g':
    case 'h':
    case 'i':
    case 'j':
    case 'q':
    case 'r':
    case 'u':
    case 'v':
      cVar2 = '\0';
      if ((*pcVar5 == '\0') && (*(long *)(pcVar5 + 8) == 0)) goto LAB_006acf58;
      goto LAB_006ad048;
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
      cVar2 = '\a';
      break;
    case '\x0e':
    case '<':
      cVar2 = '\x02';
      break;
    case '\x12':
    case '\x19':
    case '?':
    case 'B':
      cVar2 = '\x03';
      break;
    default:
      cVar2 = '\x04';
    }
    if (*pcVar5 == cVar2) goto LAB_006acf58;
LAB_006ad048:
    auVar7 = FUN_007df47c(uVar1,0x118,&local_10,cVar2,0,param_3,param_4,0);
    param_3 = auVar7._0_8_;
    uVar6 = auVar7._8_8_ & 0xffffffff;
  }
  uVar1 = *(undefined8 *)(param_1 + 8);
LAB_006acf58:
  uVar3 = 0x9e;
  if (*(short *)(param_2 + 0x18) == 0xca) {
    bVar4 = *(byte *)(param_2 + 0x1b) >> 2 & 3;
    if (bVar4 == 3) {
      uVar3 = 0x9d;
    }
    else {
      uVar3 = 0x9c;
      if (bVar4 != 2) {
        uVar3 = 0x9e;
      }
    }
  }
  auVar7 = FUN_007df47c(uVar1,uVar3,&local_10,**(undefined1 **)(param_2 + 0x28),0,param_3,
                        param_4 & 0xffffffff00000000 | uVar6,0);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10,local_10);
  }
  auVar7._8_8_ = param_4 & 0xffffffff00000000 | auVar7._8_8_ & 0xffffffff;
  return auVar7;
}

