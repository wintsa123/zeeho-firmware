// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0085ce78
// address: 0x85ce78
// body: available
// range: 0x85ce78-0x85e27b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

char FUN_0085ce78(long *param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                 undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 ulong *param_14,int param_15,long param_16,ulong param_17,long param_18,
                 ulong param_19,long param_20,ulong param_21,long param_22,ulong param_23)

{
  uint uVar1;
  bool bVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  ulong *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  char cVar10;
  uint uVar13;
  char cVar11;
  byte bVar12;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar20;
  ulong uVar21;
  ulong *puVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  code *pcVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [12];
  long lVar33;
  ulong in_stack_fffffffffffffc50;
  undefined4 uVar35;
  undefined8 uVar34;
  undefined8 local_340;
  ulong local_328;
  ulong local_320;
  long local_318;
  undefined8 *local_310;
  long local_308;
  undefined8 local_300;
  ulong local_2e8;
  long local_2e0;
  ulong local_2d8;
  undefined8 local_f0;
  undefined8 local_e8;
  bool local_d4;
  bool local_d3;
  bool local_d2;
  char local_d1;
  undefined1 local_d0 [16];
  undefined1 local_c0 [12];
  undefined4 uStack_b4;
  undefined1 local_b0 [12];
  undefined4 uStack_a4;
  void *local_a0;
  uint local_98;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined8 *local_50;
  undefined1 *local_48;
  bool *local_40;
  char *local_38;
  ulong *local_30;
  undefined8 local_28;
  undefined8 *local_20;
  bool *local_18;
  bool *local_10;
  undefined8 *local_8;
  
  uVar9 = param_23;
  lVar8 = param_22;
  uVar26 = param_21;
  lVar7 = param_20;
  uVar24 = param_19;
  lVar33 = param_18;
  uVar25 = param_17;
  lVar23 = param_16;
  puVar6 = param_14;
  local_328 = param_17;
  local_2d8 = param_19;
  local_320 = param_21;
  local_2e8 = param_23;
  local_308 = param_18;
  local_318 = param_20;
  local_2e0 = param_22;
  if (param_15 == 0) {
    local_d4 = true;
    local_d3 = true;
    local_d2 = true;
LAB_0085d038:
    local_d1 = '\x01';
  }
  else {
    uVar13 = (uint)(byte)param_12;
    uVar14 = (uint)(byte)param_12;
    uVar15 = (uint)(byte)param_12;
    if (((byte)param_12 == 1) || (((byte)param_12 != 0 && (param_1[(long)(int)uVar13 + 0xe] != 0))))
    {
      uVar21 = (ulong)uVar14;
      cVar11 = *(char *)((long)param_1 + uVar21 * 0x113 + 0xa9d);
      local_d4 = cVar11 == '\0' || cVar11 == '\x04';
      if (uVar14 != 1) goto joined_r0x0085d2f4;
LAB_0085cf50:
      cVar11 = *(char *)((long)param_1 + uVar21 * 0x113 + 0xa9c);
      local_d3 = cVar11 == '\0' || cVar11 == '\x04';
      if (uVar14 != 1) goto joined_r0x0085cf78;
LAB_0085cf90:
      cVar11 = *(char *)((long)param_1 + uVar21 * 0x113 + 0xa5c);
      local_d2 = cVar11 == '\0' || cVar11 == '\x04';
      if (uVar14 != 1) goto joined_r0x0085cfb8;
LAB_0085cfd0:
      if ((*(byte *)((long)param_1 + uVar21 * 0x113 + 0xa5d) & 0xfb) == 0) goto LAB_0085d038;
    }
    else {
      local_d4 = false;
joined_r0x0085d2f4:
      if ((uVar13 != 0) && (param_1[(long)(int)uVar13 + 0xe] != 0)) {
        uVar21 = (ulong)uVar13;
        goto LAB_0085cf50;
      }
      local_d3 = false;
joined_r0x0085cf78:
      if (((byte)param_12 != 0) && (param_1[(long)(int)uVar15 + 0xe] != 0)) {
        uVar21 = (ulong)uVar15;
        goto LAB_0085cf90;
      }
      local_d2 = false;
joined_r0x0085cfb8:
      if ((uVar14 != 0) && (uVar21 = (ulong)uVar15, param_1[(long)(int)uVar14 + 0xe] != 0))
      goto LAB_0085cfd0;
    }
    local_d1 = '\0';
    if ((local_d3 < (local_d4 ^ 1U)) && (!local_d2)) {
      return '\0';
    }
  }
  local_f0._0_1_ = (char)param_3;
  cVar11 = (char)local_f0;
  local_f0 = param_3;
  local_e8 = param_4;
  if ((char)local_f0 == '\0') {
    cVar10 = FUN_00b44b3c(&local_f0);
    uVar18 = local_f0;
    if (cVar10 == '\0') {
LAB_0085d06c:
      local_f0 = uVar18;
      local_38 = (char *)local_e8;
    }
    else {
      cVar11 = FUN_00b45f20(&local_f0);
      local_38 = (char *)extraout_x1_00;
    }
  }
  else {
    uVar18 = param_3;
    if (0x68 < (byte)((char)local_f0 - 0xeU)) goto LAB_0085d06c;
    switch((char)local_f0) {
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
      cVar11 = '\x03';
      local_38 = (char *)0x0;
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
      cVar11 = '\x04';
      local_38 = (char *)0x0;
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
      cVar11 = '\x05';
      local_38 = (char *)0x0;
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
      cVar11 = '\x06';
      local_38 = (char *)0x0;
      break;
    case ';':
      cVar11 = '\a';
      local_38 = (char *)0x0;
      break;
    default:
      cVar11 = '\x02';
      local_38 = (char *)0x0;
      break;
    case 'Z':
    case '[':
    case '\\':
    case ']':
    case '^':
    case 'k':
    case 'l':
    case 'm':
      cVar11 = '\b';
      local_38 = (char *)0x0;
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
      cVar11 = '\t';
      local_38 = (char *)0x0;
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
      cVar11 = '\n';
      local_38 = (char *)0x0;
    }
  }
  local_40 = (bool *)CONCAT71(local_40._1_7_,cVar11);
  if (cVar11 == '\0') {
    uVar13 = FUN_00b44b5c(&local_40);
  }
  else {
    uVar13 = FUN_005c814c(&local_40);
  }
  bVar12 = (byte)param_12;
  if ((byte)param_12 == 0) {
    cVar11 = FUN_00b44b3c();
    if (cVar11 == '\0') goto LAB_0085d0b0;
    bVar12 = FUN_00b45f20(&param_12);
    local_38 = (char *)extraout_x1;
  }
  else if ((byte)((byte)param_12 - 0xe) < 0x69) {
    switch((byte)param_12) {
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
      bVar12 = 3;
      break;
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
      bVar12 = 4;
      break;
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
      bVar12 = 5;
      break;
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
      bVar12 = 6;
      break;
    case 0x3b:
      bVar12 = 7;
      break;
    default:
      bVar12 = 2;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      bVar12 = 8;
      break;
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x72:
      bVar12 = 9;
      break;
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
      bVar12 = 10;
    }
    local_38 = (char *)0x0;
  }
  else {
LAB_0085d0b0:
    local_38 = (char *)param_13;
  }
  local_310 = &param_12;
  local_40 = (bool *)CONCAT71(local_40._1_7_,bVar12);
  if (bVar12 == 0) {
    uVar14 = FUN_00b44b5c(&local_40);
  }
  else {
    uVar14 = FUN_005c814c(&local_40);
  }
  uVar15 = FUN_007d2328(puVar6,param_6,param_7,0);
  uVar16 = FUN_007d2328(puVar6,param_9,param_10,0);
  local_d0 = FUN_007d44b0(puVar6,CONCAT71(param_12._1_7_,(byte)param_12),param_13,
                          CONCAT71(param_12._1_7_,(byte)param_12));
  uVar18 = param_13;
  local_30 = puVar6;
  local_20 = (undefined8 *)local_d0;
  local_40 = &local_d2;
  local_38 = &local_d1;
  local_18 = &local_d4;
  local_10 = &local_d3;
  local_8 = local_310;
  local_c0._0_8_ = 0;
  local_c0._8_4_ = 0;
  local_b0._0_8_ = 0;
  local_b0._8_4_ = 0;
  local_28 = param_5;
  if ((lVar23 == 0) && (lVar7 == 0)) {
    uVar34 = CONCAT71(param_12._1_7_,(byte)param_12);
    cVar11 = FUN_007f5ac4(param_1,0x9f,uVar34,param_13);
    if (cVar11 == '\0') {
      return '\0';
    }
    auVar28 = FUN_007df47c(puVar6,0x9f,param_5,uVar34,uVar18,param_6,param_7,0);
    lVar23 = auVar28._0_8_;
    local_328 = uVar25 & 0xffffffff00000000 | auVar28._8_8_ & 0xffffffff;
    auVar28 = FUN_007df47c(puVar6,0x9f,param_5,CONCAT71(param_12._1_7_,(byte)param_12),param_13,
                           param_9,param_10,0);
    local_318 = auVar28._0_8_;
    local_320 = uVar26 & 0xffffffff00000000 | auVar28._8_8_ & 0xffffffff;
  }
  if (lVar23 == 0) {
    return '\0';
  }
  local_98 = uVar13;
  if (uVar13 < 0x41) {
    local_a0 = (void *)0x0;
  }
  else {
    FUN_00fd8a88(&local_a0,0,0);
  }
  uVar1 = local_98 - uVar14;
  if (local_98 != uVar1) {
    if ((uVar1 < 0x40) && (local_98 < 0x41)) {
      local_a0 = (void *)((ulong)local_a0 |
                         (0xffffffffffffffffU >> ((ulong)(0x40 - uVar14) & 0x3f)) <<
                         ((ulong)uVar1 & 0x3f));
    }
    else {
      FUN_00fd9708(&local_a0);
    }
  }
  cVar11 = FUN_007cf4f0(puVar6,param_6,param_7,&local_a0,0);
  if (cVar11 != '\0') {
    cVar11 = FUN_007cf4f0(puVar6,param_9,param_10,&local_a0,0);
    if (cVar11 != '\0') {
      cVar11 = FUN_0084500c(&local_40,lVar23,local_328,local_318,local_320,local_c0,local_b0,0);
      if (cVar11 != '\0') {
        FUN_00623230(param_11,local_c0);
        FUN_00623230(param_11,local_b0);
        if (param_2 != 0x37) {
          local_60 = FUN_007e2ee4(puVar6,0,param_5,CONCAT71(param_12._1_7_,(byte)param_12),param_13,
                                  0,0);
          FUN_00623230(param_11,local_60);
          FUN_00623230(param_11,local_60);
        }
        goto LAB_0085d434;
      }
    }
  }
  if ((char)local_f0 == '\0') {
    cVar11 = FUN_00b44b3c(&local_f0);
  }
  else {
    cVar11 = (byte)((char)local_f0 - 0xeU) < 0x69;
  }
  if ((cVar11 == '\0') && (uVar14 < uVar16 && (param_2 == 0x37 && uVar14 < uVar15))) {
    if (*local_40 == false) {
      if (*local_18 == false) goto LAB_0085d23c;
      local_c0 = FUN_007e3d8c(local_30,0x37,local_28,*local_8,local_8[1],lVar23,local_328);
      local_b0 = FUN_007e3d8c(local_30,0x7d,local_28,*local_8,local_8[1],lVar23,local_328);
    }
    else {
      local_c0 = FUN_007e8370(local_30,0x3c,local_28,*local_20,local_20[1],lVar23,local_328,
                              local_320,local_318,local_320);
      local_b0._8_4_ = 1;
      local_b0._0_8_ = local_c0._0_8_;
    }
    FUN_00623230(param_11,local_c0);
    FUN_00623230(param_11,local_b0);
    cVar11 = '\x01';
    goto LAB_0085d434;
  }
LAB_0085d23c:
  puVar22 = (ulong *)(ulong)(uVar13 - uVar14);
  uVar18 = FUN_00a4f330(puVar6[4]);
  local_90 = FUN_00b2af30(param_1,local_f0,local_e8,uVar18,1);
  if (local_90[0] == '\0') {
    uVar13 = FUN_00b44b5c(local_90);
    local_60._8_4_ = uVar13;
    if (uVar13 < 0x41) goto LAB_0085d4b8;
LAB_0085d284:
    FUN_00fd8a88(local_60,0xffffffffffffffff,1);
  }
  else {
    uVar13 = FUN_005c814c(local_90);
    local_60._8_4_ = uVar13;
    if (0x40 < uVar13) goto LAB_0085d284;
LAB_0085d4b8:
    local_60._0_8_ = 0xffffffffffffffff >> (-uVar13 & 0x3f);
  }
  uVar35 = local_60._8_4_;
  if ((uint)local_60._8_4_ < 0x41) {
    if ((ulong)local_60._0_8_ < puVar22) goto LAB_0085d620;
  }
  else {
    iVar17 = FUN_00fd9f6c(local_60);
    if (((uint)(uVar35 - iVar17) < 0x41) && (*(ulong **)local_60._0_8_ < puVar22)) {
      operator_delete__((void *)local_60._0_8_);
LAB_0085d620:
      local_90[0] = 5;
      local_90._8_8_ = 0;
    }
    else if ((ulong *)local_60._0_8_ != (ulong *)0x0) {
      operator_delete__((void *)local_60._0_8_);
    }
  }
  auVar28 = FUN_007e2ee4(puVar6,puVar22,param_5,local_90._0_8_,local_90._8_8_,0,0);
  uVar34 = local_e8;
  uVar18 = local_f0;
  local_80 = auVar28;
  if ((lVar33 == 0) && (lVar8 == 0)) {
    cVar11 = FUN_007f5ac4(param_1,0x88,local_f0,local_e8);
    auVar4._8_4_ = local_b0._8_4_;
    auVar4._0_8_ = local_b0._0_8_;
    auVar32._8_4_ = local_c0._8_4_;
    auVar32._0_8_ = local_c0._0_8_;
    if (cVar11 != '\0') {
      cVar11 = FUN_007f5ac4(param_1,0x9f,CONCAT71(param_12._1_7_,(byte)param_12),param_13);
      auVar4._8_4_ = local_b0._8_4_;
      auVar4._0_8_ = local_b0._0_8_;
      auVar32._8_4_ = local_c0._8_4_;
      auVar32._0_8_ = local_c0._0_8_;
      if (cVar11 != '\0') {
        in_stack_fffffffffffffc50 = in_stack_fffffffffffffc50 & 0xffffffffffff0000;
        auVar29 = FUN_007e3d8c(puVar6,0x88,param_5,uVar18,uVar34,param_6,param_7);
        auVar28 = FUN_007df47c(puVar6,0x9f,param_5,CONCAT71(param_12._1_7_,(byte)param_12),param_13,
                               auVar29._0_8_,
                               uVar24 & 0xffffffff00000000 | auVar29._8_8_ & 0xffffffff,0,auVar28,
                               in_stack_fffffffffffffc50);
        local_308 = auVar28._0_8_;
        in_stack_fffffffffffffc50 = in_stack_fffffffffffffc50 & 0xffffffffffff0000;
        local_2d8 = uVar24 & 0xffffffff00000000 | auVar28._8_8_ & 0xffffffff;
        auVar28 = FUN_007e3d8c(puVar6,0x88,param_5,local_f0,local_e8,param_9,param_10,local_2d8,
                               local_80,in_stack_fffffffffffffc50);
        auVar28 = FUN_007df47c(puVar6,0x9f,param_5,CONCAT71(param_12._1_7_,(byte)param_12),param_13,
                               auVar28._0_8_,uVar9 & 0xffffffff00000000 | auVar28._8_8_ & 0xffffffff
                               ,0);
        local_2e0 = auVar28._0_8_;
        local_2e8 = uVar9 & 0xffffffff00000000 | auVar28._8_8_ & 0xffffffff;
        goto LAB_0085d514;
      }
    }
  }
  else {
LAB_0085d514:
    auVar5._8_4_ = local_b0._8_4_;
    auVar5._0_8_ = local_b0._0_8_;
    auVar4._8_4_ = local_b0._8_4_;
    auVar4._0_8_ = local_b0._0_8_;
    auVar3._8_4_ = local_c0._8_4_;
    auVar3._0_8_ = local_c0._0_8_;
    auVar32._8_4_ = local_c0._8_4_;
    auVar32._0_8_ = local_c0._0_8_;
    auVar28._8_8_ = local_70._8_8_;
    auVar28._0_8_ = local_70._0_8_;
    if (local_308 != 0) {
      lVar33 = local_318;
      uVar25 = local_320;
      if (*local_38 == '\0') {
        local_70 = auVar28;
        auVar32 = auVar3;
        auVar4 = auVar5;
        if (*local_10 == false) goto LAB_0085d608;
        in_stack_fffffffffffffc50 = in_stack_fffffffffffffc50 & 0xffffffffffff0000;
        local_c0 = FUN_007e3d8c(local_30,0x37,local_28,*local_8,local_8[1],lVar23,local_328);
        in_stack_fffffffffffffc50 = in_stack_fffffffffffffc50 & 0xffffffffffff0000;
        local_b0 = FUN_007e3d8c(local_30,0x7c,local_28,*local_8,local_8[1],lVar23,local_328);
      }
      else {
        local_c0 = FUN_007e8370(local_30,0x3d,local_28,*local_20,local_20[1],lVar23,local_328,
                                local_320,local_318,local_320);
        local_b0._8_4_ = 1;
        local_b0._0_8_ = local_c0._0_8_;
      }
      FUN_00623230(param_11,local_c0);
      if (param_2 == 0x37) {
        cVar11 = '\x01';
        in_stack_fffffffffffffc50 = in_stack_fffffffffffffc50 & 0xffffffffffff0000;
        auVar28 = FUN_007e3d8c(puVar6,0x37,param_5,CONCAT71(param_12._1_7_,(byte)param_12),param_13,
                               lVar23,local_328);
        in_stack_fffffffffffffc50 = in_stack_fffffffffffffc50 & 0xffffffffffff0000;
        auVar29 = FUN_007e3d8c(puVar6,0x37,param_5,CONCAT71(param_12._1_7_,(byte)param_12),param_13,
                               local_308,local_2d8,auVar28._8_8_,local_318,local_320,
                               in_stack_fffffffffffffc50);
        in_stack_fffffffffffffc50 = in_stack_fffffffffffffc50 & 0xffffffffffff0000;
        auVar32 = FUN_007e3d8c(puVar6,0x35,param_5,CONCAT71(param_12._1_7_,(byte)param_12),param_13,
                               local_b0._0_8_,CONCAT44(uStack_a4,local_b0._8_4_),auVar29._8_8_,
                               auVar28._0_8_,
                               local_2e8 & 0xffffffff00000000 | auVar28._8_8_ & 0xffffffff,
                               in_stack_fffffffffffffc50);
        local_b0 = auVar32;
        auVar32 = FUN_007e3d8c(puVar6,0x35,param_5,CONCAT71(param_12._1_7_,(byte)param_12),param_13,
                               auVar32._0_8_,CONCAT44(uStack_a4,auVar32._8_4_),auVar32._0_8_,
                               auVar29._0_8_,
                               local_2d8 & 0xffffffff00000000 | auVar29._8_8_ & 0xffffffff,
                               in_stack_fffffffffffffc50 & 0xffffffffffff0000);
        local_b0 = auVar32;
        FUN_00623230(param_11,local_b0);
        goto LAB_0085d434;
      }
      local_50 = &local_f0;
      local_48 = local_80;
      local_60._0_8_ = puVar6;
      local_60._8_8_ = param_5;
      auVar28 = FUN_007df47c(puVar6,0x9d,param_5,local_f0,local_e8,local_b0._0_8_,
                             CONCAT44(uStack_a4,local_b0._8_4_),0,lVar33,uVar25);
      uVar25 = auVar28._8_8_;
      cVar11 = FUN_0084500c(&local_40,lVar23,local_328,local_2e0,local_2e8,local_c0,local_b0,0);
      auVar32 = local_c0;
      auVar4 = local_b0;
      if (cVar11 != '\0') {
        auVar29 = FUN_00844ef0(local_60,local_c0._0_8_,CONCAT44(uStack_b4,local_c0._8_4_),
                               local_b0._0_8_,CONCAT44(uStack_a4,local_b0._8_4_));
        in_stack_fffffffffffffc50 = in_stack_fffffffffffffc50 & 0xffffffffffff0000;
        auVar28 = FUN_007e3d8c(puVar6,0x35,param_5,local_f0,local_e8,auVar28._0_8_,uVar25);
        uVar24 = uVar25 & 0xffffffff00000000 | auVar28._8_8_ & 0xffffffff;
        cVar11 = FUN_0084500c(&local_40,local_308,local_2d8,local_318,local_320,local_c0,local_b0,0,
                              auVar29,in_stack_fffffffffffffc50);
        auVar32 = local_c0;
        auVar4 = local_b0;
        if (cVar11 != '\0') {
          auVar29 = FUN_007e2ee4(puVar6,0,param_5,CONCAT71(param_12._1_7_,(byte)param_12),param_13,0
                                 ,0);
          pcVar27 = *(code **)(*param_1 + 0x118);
          uVar18 = FUN_00a4f330(puVar6[4]);
          auVar30 = (*pcVar27)(param_1,uVar18,puVar6[6],local_f0,local_e8);
          uVar34 = local_e8;
          uVar18 = local_f0;
          uVar20 = auVar30._8_8_;
          uVar19 = auVar30._0_8_;
          cVar11 = FUN_007f5ac4(param_1,0x41,local_f0,local_e8);
          if (cVar11 == '\0') {
LAB_0085e024:
            auVar31 = FUN_007d44b0(puVar6,uVar18,uVar34,uVar19,uVar20);
            auVar30 = FUN_00844ef0(local_60,local_c0._0_8_,CONCAT44(uStack_b4,local_c0._8_4_),
                                   local_b0._0_8_,CONCAT44(uStack_a4,local_b0._8_4_));
            in_stack_fffffffffffffc50 = FUN_007e2ee4(puVar6,0,param_5,uVar19,uVar20,0,0);
            bVar2 = false;
            auVar28 = FUN_007e8394(puVar6,0x45,param_5,auVar31._0_8_,auVar31._8_8_,auVar28._0_8_,
                                   uVar24);
            uVar24 = auVar28._0_8_;
            uVar25 = uVar25 & 0xffffffff00000000 | auVar28._8_8_ & 0xffffffff;
          }
          else {
            cVar11 = FUN_007f5ac4(param_1,0x43,uVar18,uVar34);
            if (cVar11 == '\0') goto LAB_0085e024;
            bVar2 = true;
            auVar31 = FUN_007d44b0(puVar6,uVar18,uVar34,0x78,0);
            auVar30 = FUN_00844ef0(local_60,local_c0._0_8_,CONCAT44(uStack_b4,local_c0._8_4_),
                                   local_b0._0_8_,CONCAT44(uStack_a4,local_b0._8_4_));
            auVar28 = FUN_007e8370(puVar6,0x41,param_5,auVar31._0_8_,auVar31._8_8_,auVar28._0_8_,
                                   uVar24);
            uVar24 = auVar28._0_8_;
            uVar25 = uVar25 & 0xffffffff00000000 | auVar28._8_8_ & 0xffffffff;
          }
          local_300 = 1;
          local_70 = FUN_007df47c(puVar6,0x9f,param_5,CONCAT71(param_12._1_7_,(byte)param_12),
                                  param_13,uVar24,uVar25,0,auVar30,in_stack_fffffffffffffc50);
          FUN_00623230(param_11,local_70);
          in_stack_fffffffffffffc50 = in_stack_fffffffffffffc50 & 0xffffffffffff0000;
          auVar28 = local_80;
          auVar30 = FUN_007e3d8c(puVar6,0x88,param_5,local_f0,local_e8,uVar24,uVar25);
          cVar11 = FUN_0084500c(&local_40,local_308,local_2d8,local_2e0,local_2e8,local_c0,local_b0,
                                param_2 == 0x3c,auVar28,in_stack_fffffffffffffc50);
          auVar32 = local_c0;
          auVar4 = local_b0;
          if (cVar11 != '\0') {
            if (bVar2) {
              local_340 = 1;
              auVar28 = FUN_007d44b0(puVar6,CONCAT71(param_12._1_7_,(byte)param_12),param_13,0x78,0)
              ;
              auVar32 = FUN_007e8394(puVar6,0x43,param_5,auVar28._0_8_,auVar28._8_8_,local_b0._0_8_,
                                     CONCAT44(uStack_a4,local_b0._8_4_));
            }
            else {
              auVar28 = FUN_007d44b0(puVar6,CONCAT71(param_12._1_7_,(byte)param_12),param_13,uVar19,
                                     uVar20);
              auVar32 = FUN_007e8394(puVar6,0x45,param_5,auVar28._0_8_,auVar28._8_8_,local_b0._0_8_,
                                     CONCAT44(uStack_a4,local_b0._8_4_));
              local_340 = local_300;
            }
            local_b0._8_4_ = auVar32._8_4_;
            local_b0._0_8_ = auVar32._0_8_;
            auVar31 = FUN_00844ef0(local_60,local_c0._0_8_,CONCAT44(uStack_b4,local_c0._8_4_),
                                   local_b0._0_8_,CONCAT44(uStack_a4,local_b0._8_4_));
            local_b0 = auVar32;
            uVar24 = uVar24 & 0xffffffffffff0000;
            auVar28 = FUN_007e3d8c(puVar6,0x35,param_5,local_f0,local_e8,auVar30._0_8_,
                                   uVar25 & 0xffffffff00000000 | auVar30._8_8_ & 0xffffffff);
            uVar18 = auVar28._0_8_;
            uVar26 = uVar25 & 0xffffffff00000000 | auVar28._8_8_ & 0xffffffff;
            if (param_2 == 0x3c) {
              FUN_007df47c(puVar6,0x9d,param_5,local_f0,local_e8,local_318,local_320,0,auVar31,
                           uVar24,local_340);
              uVar35 = (undefined4)(uVar24 >> 0x20);
              auVar28 = FUN_007e3d8c(puVar6,0x36,param_5,local_f0,local_e8,uVar18,uVar26);
              uVar34 = CONCAT44(uVar35,0x14);
              auVar30 = FUN_00847a4c(puVar6,param_5,local_308,local_2d8,auVar29._0_8_,auVar29._8_8_,
                                     auVar28._0_8_,auVar28._8_8_,uVar18,uVar26,uVar34);
              uVar18 = auVar30._0_8_;
              uVar35 = (undefined4)((ulong)uVar34 >> 0x20);
              uVar26 = uVar25 & 0xffffffff00000000 | auVar30._8_8_ & 0xffffffff;
              FUN_007df47c(puVar6,0x9d,param_5,local_f0,local_e8,lVar23,local_328,0);
              auVar30 = FUN_007e3d8c(puVar6,0x36,param_5,local_f0,local_e8,uVar18,uVar26);
              uVar24 = CONCAT44(uVar35,0x14);
              auVar28 = FUN_00847a4c(puVar6,param_5,local_2e0,local_2e8,auVar29._0_8_,auVar29._8_8_,
                                     auVar30._0_8_,
                                     auVar28._8_8_ & 0xffffffff00000000 | auVar30._8_8_ & 0xffffffff
                                     ,uVar18,uVar26,uVar24);
              auVar31._8_8_ = uVar26;
              auVar31._0_8_ = uVar18;
              uVar18 = auVar28._0_8_;
              uVar26 = uVar25 & 0xffffffff00000000 | auVar28._8_8_ & 0xffffffff;
            }
            auVar28 = FUN_007df47c(puVar6,0x9f,param_5,CONCAT71(param_12._1_7_,(byte)param_12),
                                   param_13,uVar18,uVar26,0,auVar31,uVar24);
            local_70 = auVar28;
            FUN_00623230(param_11,local_70);
            uVar24 = uVar24 & 0xffffffffffff0000;
            auVar28 = local_80;
            auVar29 = FUN_007e3d8c(puVar6,0x88,param_5,local_f0,local_e8,uVar18,uVar26);
            auVar28 = FUN_007df47c(puVar6,0x9f,param_5,CONCAT71(param_12._1_7_,(byte)param_12),
                                   param_13,auVar29._0_8_,
                                   uVar26 & 0xffffffff00000000 | auVar29._8_8_ & 0xffffffff,0,
                                   auVar28,uVar24);
            local_70 = auVar28;
            FUN_00623230(param_11,local_70);
            goto LAB_0085d434;
          }
        }
      }
    }
  }
LAB_0085d608:
  local_b0 = auVar4;
  local_c0 = auVar32;
  cVar11 = '\0';
LAB_0085d434:
  if (local_98 < 0x41) {
    return cVar11;
  }
  if (local_a0 == (void *)0x0) {
    return cVar11;
  }
  operator_delete__(local_a0);
  return cVar11;
}

