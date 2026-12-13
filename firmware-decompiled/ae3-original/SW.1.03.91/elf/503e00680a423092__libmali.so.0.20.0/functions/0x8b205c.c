// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008b205c
// address: 0x8b205c
// body: available
// range: 0x8b205c-0x8b233f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_008b205c(long *param_1,long param_2)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  long lVar4;
  uint unaff_w21;
  uint uVar5;
  long *unaff_x22;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  long local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (*(short *)(**(long **)(param_2 + 0x20) + 0x18) == 0x31) {
    local_30 = 0;
    local_28 = local_28 & 0xffffffff00000000;
    lVar4 = FUN_007d7788(*param_1,0x31,&local_30,**(undefined1 **)(param_2 + 0x28),
                         *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
    if (local_30 != 0) {
      FUN_00ef1b74(&local_30);
    }
    return lVar4;
  }
  lVar4 = FUN_0087134c(param_2,param_1[1],*param_1,*(undefined1 *)((long)param_1 + 0x19));
  if (lVar4 != 0) {
    return lVar4;
  }
  cVar1 = **(char **)(param_2 + 0x28);
  local_28 = *(ulong *)(*(char **)(param_2 + 0x28) + 8);
  local_30 = CONCAT71(local_30._1_7_,cVar1);
  if (cVar1 == '\0') {
    local_58 = FUN_00b44b50(&local_30);
    if (0x40 < local_58) goto LAB_008b2140;
    local_60 = (void *)(0xffffffffffffffff >> (-local_58 & 0x3f));
    goto LAB_008b2154;
  }
  switch(cVar1) {
  case '\x0e':
  case '\x19':
  case '#':
  case ',':
  case '4':
  case ';':
  case '<':
  case 'B':
  case 'H':
  case 'N':
  case 'T':
  case '_':
  case 'e':
  case 'n':
  case 's':
    local_60 = (void *)0x1;
    local_58 = 1;
    break;
  case '\x0f':
  case '\x1a':
  case '$':
  case '-':
  case '5':
  case '=':
  case 'C':
  case 'I':
  case 'O':
  case 'U':
  case 'Z':
  case '`':
  case 'f':
  case 'k':
  case 'o':
  case 't':
    local_60 = (void *)0x3;
    local_58 = 2;
    break;
  case '\x10':
  case '\x1b':
  case '%':
  case '.':
  case '6':
  case '[':
  case 'a':
  case 'g':
    local_60 = (void *)0x7;
    local_58 = 3;
    break;
  case '\x11':
  case '\x1c':
  case '&':
  case '/':
  case '7':
  case '>':
  case 'D':
  case 'J':
  case 'P':
  case 'V':
  case '\\':
  case 'b':
  case 'h':
  case 'l':
  case 'p':
  case 'u':
    local_60 = (void *)0xf;
    local_58 = 4;
    break;
  case '\x12':
  case '\x1d':
  case '\'':
  case '0':
  case '8':
  case '?':
  case 'E':
  case 'K':
  case 'Q':
  case 'W':
  case ']':
  case 'c':
  case 'i':
  case 'm':
  case 'q':
  case 'v':
    local_60 = (void *)0xff;
    local_58 = 8;
    break;
  case '\x13':
  case '\x1e':
  case '(':
  case '1':
  case '9':
  case '@':
  case 'F':
  case 'L':
  case 'R':
  case 'X':
  case '^':
  case 'd':
  case 'j':
  case 'r':
    local_60 = (void *)0xffff;
    local_58 = 0x10;
    break;
  case '\x14':
  case '\x1f':
  case ')':
  case '2':
  case ':':
  case 'A':
  case 'G':
  case 'M':
  case 'S':
  case 'Y':
    local_60 = (void *)0xffffffff;
    local_58 = 0x20;
    break;
  case '\x15':
  case ' ':
  case '*':
  case '3':
    local_60 = (void *)0xffffffffffffffff;
    local_58 = 0x40;
    break;
  case '\x16':
  case '!':
  case '+':
    local_58 = 0x80;
    goto LAB_008b2140;
  case '\x17':
    local_58 = 0x200;
    goto LAB_008b2140;
  case '\x18':
    local_58 = 0x400;
    goto LAB_008b2140;
  case '\"':
    local_58 = 0x100;
LAB_008b2140:
    FUN_00fd8a88(&local_60,0xffffffffffffffff,1);
    break;
  default:
    goto switchD_008b2290_default;
  }
LAB_008b2154:
  unaff_x22 = &local_30;
  local_30 = *param_1;
  local_40 = (void *)0x0;
  local_28._0_2_ = CONCAT11((char)param_1[3],*(undefined1 *)((long)param_1 + 0x19));
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_48 = 1;
  local_50 = (void *)0x0;
  local_38 = 1;
  bVar3 = FUN_0084838c(param_1[1],param_2,0,&local_60,&local_50,&local_40,unaff_x22,0,0);
  uVar5 = (uint)bVar3;
  unaff_w21 = (uint)bVar3;
  if (bVar3 != 0) {
switchD_008b2290_default:
    uVar5 = unaff_w21;
    FUN_0087c148(param_1,param_2);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x13ba838,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_013ba838 = DAT_013ba838 + 1;
      }
    } while (cVar1 != '\0');
    if (DAT_013ba83c == '\0') {
      FUN_01002ae4();
    }
    FUN_0087def4(param_1,unaff_x22);
  }
  if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
    operator_delete__(local_40);
  }
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  if (uVar5 == 0) {
    param_2 = 0;
  }
  return param_2;
}

