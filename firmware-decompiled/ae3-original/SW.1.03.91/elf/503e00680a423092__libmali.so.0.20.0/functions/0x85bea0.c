// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0085bea0
// address: 0x85bea0
// body: available
// range: 0x85bea0-0x85c277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0085bea0(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4,undefined8 param_5,
            undefined8 param_6,long param_7,ulong param_8)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  undefined8 extraout_x1;
  long lVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  undefined4 local_48;
  byte local_40 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  char local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  ulong *local_10;
  uint local_8;
  
  local_50 = *(long *)(param_7 + 0x40);
  local_60 = param_5;
  uStack_58 = param_6;
  if (local_50 != 0) {
    FUN_00ef4498(&local_50,local_50,2);
  }
  auVar12._0_8_ = (param_4 & 0xffffffff) * 0x10;
  local_48 = *(undefined4 *)(param_7 + 0x3c);
  auVar12 = FUN_007e06b4(param_2,param_7,param_8,&local_50,
                         *(undefined1 *)(*(long *)(param_3 + 0x28) + auVar12._0_8_),
                         *(undefined8 *)(*(long *)(param_3 + 0x28) + auVar12._0_8_ + 8));
  uVar8 = auVar12._8_8_;
  auVar12._0_8_ = auVar12._0_8_;
  if ((char)local_60 == '\0') {
    local_40[0] = FUN_00b45f20(&local_60);
    local_38 = extraout_x1;
    if (local_40[0] != 0) goto LAB_0085c1e0;
    uVar5 = FUN_00b44b5c(local_40);
  }
  else {
    switch((char)local_60) {
    default:
      local_40[0] = 2;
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
      local_40[0] = 3;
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
      local_40[0] = 4;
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
      local_40[0] = 5;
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
      local_40[0] = 6;
      break;
    case ';':
      local_40[0] = 7;
      break;
    case 'Z':
    case '[':
    case '\\':
    case ']':
    case '^':
    case 'k':
    case 'l':
    case 'm':
      local_40[0] = 8;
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
      local_40[0] = 9;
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
      local_40[0] = 10;
    }
    local_38 = 0;
LAB_0085c1e0:
    uVar5 = FUN_005c814c(local_40);
  }
  param_8 = param_8 & 0xffffffff00000000;
  local_30 = local_60;
  uVar11 = local_30;
  uStack_28 = uStack_58;
  if ((*(short *)(auVar12._0_8_ + 0x18) == 10) || (*(short *)(auVar12._0_8_ + 0x18) == 0x21))
  goto LAB_0085c084;
  lVar7 = (uVar8 & 0xffffffff) * 0x10;
  local_30._0_1_ = (char)local_60;
  cVar1 = *(char *)(*(long *)(auVar12._0_8_ + 0x28) + lVar7);
  local_18 = *(undefined8 *)(*(long *)(auVar12._0_8_ + 0x28) + lVar7 + 8);
  local_30 = uVar11;
  local_20 = cVar1;
  if ((char)local_30 == '\0') {
    uVar4 = FUN_00b44b50(&local_30);
    if (uVar4 == 0) goto LAB_0085c170;
LAB_0085bfb0:
    uVar6 = uVar4 - 1;
    if ((uVar6 & uVar4) == 0) {
      if (cVar1 == '\0') {
        local_8 = FUN_00b44b5c(&local_20);
        if (local_8 < 0x41) goto LAB_0085c21c;
LAB_0085bfd8:
        iVar9 = (int)LZCOUNT(uVar4);
        FUN_00fd8a88(&local_10,0,0);
      }
      else {
        local_8 = FUN_005c814c(&local_20);
        if (0x40 < local_8) goto LAB_0085bfd8;
LAB_0085c21c:
        iVar9 = (int)LZCOUNT(uVar4);
        local_10 = (ulong *)0x0;
      }
      if (iVar9 != 0x1f) {
        uVar10 = 0xffffffffffffffff >> ((ulong)(iVar9 + 0x21) & 0x3f);
        if (local_8 < 0x41) {
          local_10 = (ulong *)((ulong)local_10 | uVar10);
        }
        else {
          *local_10 = *local_10 | uVar10;
        }
      }
      FUN_007e2c9c(param_2,&local_10,&local_50,CONCAT71(uStack_1f,local_20),local_18,0,0);
      auVar12 = FUN_007e3d8c(param_2,0x82,&local_50,CONCAT71(uStack_1f,local_20),local_18,
                             auVar12._0_8_,param_8 | uVar8 & 0xffffffff);
      uVar11 = auVar12._0_8_;
      uVar8 = auVar12._8_8_ & 0xffffffff;
      auVar3._8_8_ = uVar8;
      auVar3._0_8_ = uVar11;
      auVar13._8_8_ = uVar8;
      auVar13._0_8_ = uVar11;
      auVar12._8_8_ = uVar8;
      auVar12._0_8_ = uVar11;
      if ((0x40 < local_8) && (auVar12 = auVar13, local_10 != (ulong *)0x0)) {
        operator_delete__(local_10);
        auVar12 = auVar3;
      }
      goto LAB_0085c084;
    }
  }
  else {
    uVar4 = FUN_005c80c4(&local_30);
    if (uVar4 != 0) goto LAB_0085bfb0;
LAB_0085c170:
    uVar6 = 0xffffffff;
  }
  FUN_007e2ee4(param_2,uVar6,&local_50,CONCAT71(uStack_1f,local_20),local_18,0,0);
  auVar13 = FUN_007e3d8c(param_2,0x80,&local_50,CONCAT71(uStack_1f,local_20),local_18,auVar12._0_8_,
                         param_8 | uVar8 & 0xffffffff);
  auVar12._8_8_ = auVar13._8_8_ & 0xffffffff;
  auVar12._0_8_ = auVar13._0_8_;
LAB_0085c084:
  lVar7 = *(long *)(auVar12._0_8_ + 0x28);
  auVar12._0_8_ = (auVar12._8_8_ & 0xffffffff) * 0x10;
  uVar2 = *(undefined1 *)(lVar7 + auVar12._0_8_);
  uVar11 = *(undefined8 *)(lVar7 + auVar12._0_8_ + 8);
  FUN_007e2ee4(param_2,(uint)(uVar5 >> 3) & 0x1fffffff,&local_50,uVar2,uVar11,0,0);
  FUN_007e3d8c(param_2,0x37,&local_50,uVar2,uVar11,auVar12._0_8_,
               param_8 | auVar12._8_8_ & 0xffffffff);
  auVar12 = FUN_007e3d8c(param_2,0x35,&local_50,uVar2,uVar11,param_3,param_4);
  if (local_50 != 0) {
    FUN_00ef1b74(&local_50);
  }
  return auVar12;
}

