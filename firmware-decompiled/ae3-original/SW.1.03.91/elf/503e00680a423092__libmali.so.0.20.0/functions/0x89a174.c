// 功能：功能未能确认；可见对 operator_delete__、switchD_007c5b20::caseD_1 的调用。
// rea decompile_all
// name: FUN_0089a174
// address: 0x89a174
// body: available
// range: 0x89a174-0x89be93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0089a174(undefined8 *param_1,long param_2)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 uVar13;
  char cVar15;
  short sVar16;
  uint uVar17;
  char cVar14;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  long *plVar24;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar25;
  long extraout_x1_02;
  ulong uVar26;
  ulong *puVar27;
  undefined8 uVar28;
  ulong uVar29;
  undefined8 *puVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  long lVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [12];
  undefined8 in_stack_fffffffffffffe00;
  undefined8 in_stack_fffffffffffffe08;
  undefined4 uVar40;
  undefined8 in_stack_fffffffffffffe10;
  undefined4 uVar41;
  ulong in_stack_fffffffffffffe20;
  uint local_108;
  uint local_f8;
  ulong *local_f0;
  ulong local_e8;
  byte local_e0;
  undefined7 uStack_df;
  undefined8 local_d8;
  long local_d0;
  uint local_c8;
  undefined4 uStack_c4;
  byte local_c0;
  undefined7 uStack_bf;
  undefined8 local_b8;
  void *local_b0;
  uint local_a8;
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  ulong *local_70;
  uint local_68;
  void *local_60;
  uint local_58;
  ulong *local_50;
  ulong local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined1 local_30 [16];
  void *local_20;
  uint local_18;
  
  uVar41 = (undefined4)((ulong)in_stack_fffffffffffffe10 >> 0x20);
  uVar20 = (undefined4)((ulong)in_stack_fffffffffffffe00 >> 0x20);
  uVar40 = (undefined4)((ulong)in_stack_fffffffffffffe08 >> 0x20);
  local_f0 = (ulong *)**(long **)(param_2 + 0x20);
  local_e8 = (*(long **)(param_2 + 0x20))[1];
  local_e0 = **(byte **)(param_2 + 0x28);
  local_d8 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  auVar37 = FUN_0087134c(param_2,param_1[1],*param_1,*(undefined1 *)((long)param_1 + 0x19));
  puVar27 = local_f0;
  if (auVar37._0_8_ != 0) {
    return auVar37;
  }
  if ((ushort)((short)local_f0[3] - 0x9dU) < 2) {
    local_30._0_8_ = *(long *)(param_2 + 0x40);
    uVar34 = *param_1;
    if (local_30._0_8_ != 0) {
      FUN_00ef4498(local_30,local_30._0_8_,2);
    }
    local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    auVar37 = FUN_007df47c(uVar34,0x9d,local_30,CONCAT71(uStack_df,local_e0),local_d8,
                           *(undefined8 *)local_f0[4],((undefined8 *)local_f0[4])[1],0);
    if (local_30._0_8_ == 0) {
      return auVar37;
    }
    FUN_00ef1b74(local_30);
    return auVar37;
  }
  local_58 = 1;
  local_d0 = 0;
  sVar16 = (short)local_f0[3];
  local_c8 = 0;
  local_68 = 1;
  local_70 = (ulong *)0x0;
  local_60 = (void *)0x0;
  uVar34 = *param_1;
  if (sVar16 == 0x9f) {
    local_d0 = *(long *)local_f0[4];
    local_c8 = *(uint *)((long *)local_f0[4] + 1);
    FUN_007cf3b4(local_30,uVar34,local_d0,CONCAT44(uStack_c4,local_c8),0);
    FUN_007c43d0(&local_70,local_30);
    FUN_007c43d0(&local_60,&local_20);
    FUN_007a2304(local_30);
LAB_0089a67c:
    iVar22 = FUN_0071b450(&local_d0);
    iVar23 = FUN_0071b450(&local_f0);
    if (iVar22 == iVar23) {
      uVar19 = FUN_0071b450(&local_d0);
      FUN_00864ac8(&local_50,uVar19);
    }
    else {
      cVar14 = *(char *)(*(long *)(local_d0 + 0x28) + (ulong)local_c8 * 0x10);
      uVar34 = *(undefined8 *)(*(long *)(local_d0 + 0x28) + (ulong)local_c8 * 0x10 + 8);
      local_30[0] = cVar14;
      local_30._8_8_ = uVar34;
      if (cVar14 == '\0') {
        cVar14 = FUN_00b44b3c(local_30);
        if (cVar14 == '\0') {
          local_50 = (ulong *)((ulong)local_50 & 0xffffffffffffff00);
          local_48 = uVar34;
        }
        else {
          cVar14 = FUN_00b45f20(local_30);
          local_50 = (ulong *)CONCAT71(local_50._1_7_,cVar14);
          local_48 = extraout_x1;
          if (cVar14 != '\0') goto LAB_0089a6dc;
        }
        uVar21 = FUN_00b44b5c(&local_50);
      }
      else {
        if ((byte)(cVar14 - 0xeU) < 0x69) {
          switch(cVar14) {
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
            uVar13 = 3;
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
            uVar13 = 4;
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
            uVar13 = 5;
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
            uVar13 = 6;
            break;
          case ';':
            uVar13 = 7;
            break;
          default:
            uVar13 = 2;
            break;
          case 'Z':
          case '[':
          case '\\':
          case ']':
          case '^':
          case 'k':
          case 'l':
          case 'm':
            uVar13 = 8;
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
            uVar13 = 9;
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
            uVar13 = 10;
          }
          local_50 = (ulong *)CONCAT71(local_50._1_7_,uVar13);
          local_48 = 0;
        }
        else {
          local_50 = (ulong *)CONCAT71(local_50._1_7_,cVar14);
          local_48 = uVar34;
        }
LAB_0089a6dc:
        uVar21 = FUN_005c814c(&local_50);
      }
      lVar25 = (local_e8 & 0xffffffff) * 0x10;
      cVar14 = *(char *)(local_f0[5] + lVar25);
      uVar34 = *(undefined8 *)(local_f0[5] + lVar25 + 8);
      local_30[0] = cVar14;
      local_30._8_8_ = uVar34;
      if (cVar14 == '\0') {
        cVar14 = FUN_00b44b3c(local_30);
        if (cVar14 == '\0') {
          local_50 = (ulong *)((ulong)local_50 & 0xffffffffffffff00);
          local_48 = uVar34;
        }
        else {
          cVar14 = FUN_00b45f20(local_30);
          local_50 = (ulong *)CONCAT71(local_50._1_7_,cVar14);
          local_48 = extraout_x1_01;
          if (cVar14 != '\0') goto LAB_0089a728;
        }
        uVar29 = FUN_00b44b5c(&local_50);
      }
      else {
        if ((byte)(cVar14 - 0xeU) < 0x69) {
          switch(cVar14) {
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
            uVar13 = 3;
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
            uVar13 = 4;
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
            uVar13 = 5;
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
            uVar13 = 6;
            break;
          case ';':
            uVar13 = 7;
            break;
          default:
            uVar13 = 2;
            break;
          case 'Z':
          case '[':
          case '\\':
          case ']':
          case '^':
          case 'k':
          case 'l':
          case 'm':
            uVar13 = 8;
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
            uVar13 = 9;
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
            uVar13 = 10;
          }
          local_50 = (ulong *)CONCAT71(local_50._1_7_,uVar13);
          local_48 = 0;
        }
        else {
          local_50 = (ulong *)CONCAT71(local_50._1_7_,cVar14);
          local_48 = uVar34;
        }
LAB_0089a728:
        uVar29 = FUN_005c814c(&local_50);
      }
      cVar14 = *(char *)(*(long *)(local_d0 + 0x28) + (ulong)local_c8 * 0x10);
      uVar34 = *(undefined8 *)(*(long *)(local_d0 + 0x28) + (ulong)local_c8 * 0x10 + 8);
      local_30[0] = cVar14;
      local_30._8_8_ = uVar34;
      if (cVar14 == '\0') {
        cVar14 = FUN_00b44b3c(local_30);
        if (cVar14 == '\0') {
          local_50 = (ulong *)((ulong)local_50 & 0xffffffffffffff00);
          local_48 = uVar34;
        }
        else {
          cVar14 = FUN_00b45f20(local_30);
          local_50 = (ulong *)CONCAT71(local_50._1_7_,cVar14);
          local_48 = extraout_x1_00;
          if (cVar14 != '\0') goto LAB_0089a774;
        }
        uVar17 = FUN_00b44b5c(&local_50);
      }
      else {
        if ((byte)(cVar14 - 0xeU) < 0x69) {
          switch(cVar14) {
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
            uVar13 = 3;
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
            uVar13 = 4;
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
            uVar13 = 5;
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
            uVar13 = 6;
            break;
          case ';':
            uVar13 = 7;
            break;
          default:
            uVar13 = 2;
            break;
          case 'Z':
          case '[':
          case '\\':
          case ']':
          case '^':
          case 'k':
          case 'l':
          case 'm':
            uVar13 = 8;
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
            uVar13 = 9;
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
            uVar13 = 10;
          }
          local_50 = (ulong *)CONCAT71(local_50._1_7_,uVar13);
          local_48 = 0;
        }
        else {
          local_50 = (ulong *)CONCAT71(local_50._1_7_,cVar14);
          local_48 = uVar34;
        }
LAB_0089a774:
        uVar17 = FUN_005c814c(&local_50);
      }
      local_30 = FUN_0062f260(&local_e0);
      uVar18 = FUN_0062f470(local_30);
      if (uVar17 < uVar18) {
        uVar18 = uVar17;
      }
      local_48 = CONCAT44(local_48._4_4_,uVar21);
      if (uVar21 < 0x41) {
        local_50 = (ulong *)0x0;
        FUN_00620e88(&local_50);
      }
      else {
        FUN_00fd8a88(&local_50,0,0);
      }
      uVar21 = (uint)uVar29;
      if (uVar21 != uVar18) {
        if ((uVar18 < 0x41) && (uVar21 < 0x40)) {
          uVar29 = (0xffffffffffffffffU >> ((ulong)((uVar21 + 0x40) - uVar18) & 0x3f)) <<
                   (uVar29 & 0x3f);
          if ((uint)local_48 < 0x41) {
            local_50 = (ulong *)((ulong)local_50 | uVar29);
          }
          else {
            *local_50 = *local_50 | uVar29;
          }
          goto LAB_0089a800;
        }
        FUN_00fd9708(&local_50,uVar29 & 0xffffffff,uVar18);
      }
    }
LAB_0089a800:
    if ((uint)local_48 < 0x41) {
      if (((ulong)local_50 & ((ulong)local_70 ^ 0xffffffffffffffff)) == 0) goto LAB_0089a83c;
LAB_0089a608:
      sVar16 = (short)local_f0[3];
      goto LAB_0089a258;
    }
    cVar14 = FUN_00fda2c8(&local_50,&local_70);
    if (cVar14 == '\0') {
      if (local_50 != (ulong *)0x0) {
        operator_delete__(local_50);
      }
      goto LAB_0089a608;
    }
LAB_0089a83c:
    local_30._0_8_ = *(long *)(param_2 + 0x40);
    uVar34 = *param_1;
    FUN_00620e6c(local_30);
    local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    auVar37 = FUN_007e06b4(uVar34,local_d0,CONCAT44(uStack_c4,local_c8),local_30,
                           CONCAT71(uStack_df,local_e0),local_d8);
joined_r0x0089a880:
    if (local_30._0_8_ != 0) {
      FUN_00ef1b74(local_30);
    }
    auVar11._8_8_ = local_80._8_8_;
    auVar11._0_8_ = local_80._0_8_;
    auVar10._8_8_ = local_80._8_8_;
    auVar10._0_8_ = local_80._0_8_;
    auVar9._8_8_ = local_90._8_8_;
    auVar9._0_8_ = local_90._0_8_;
    auVar8._8_8_ = local_90._8_8_;
    auVar8._0_8_ = local_90._0_8_;
    auVar7._8_8_ = local_a0._8_8_;
    auVar7._0_8_ = local_a0._0_8_;
    auVar6._8_8_ = local_a0._8_8_;
    auVar6._0_8_ = local_a0._0_8_;
    auVar5._8_8_ = local_30._8_8_;
    auVar5._0_8_ = local_30._0_8_;
    auVar38._8_8_ = local_30._8_8_;
    auVar38._0_8_ = local_30._0_8_;
    uVar29 = auVar37._8_8_;
    lVar25 = auVar37._0_8_;
    if (0x40 < (uint)local_48) {
      auVar38 = auVar5;
      auVar6 = auVar7;
      auVar8 = auVar9;
      auVar10 = auVar11;
      if (local_50 != (ulong *)0x0) {
        operator_delete__(local_50);
        auVar10._8_8_ = local_80._8_8_;
        auVar10._0_8_ = local_80._0_8_;
        auVar8._8_8_ = local_90._8_8_;
        auVar8._0_8_ = local_90._0_8_;
        auVar6._8_8_ = local_a0._8_8_;
        auVar6._0_8_ = local_a0._0_8_;
        auVar38._8_8_ = local_30._8_8_;
        auVar38._0_8_ = local_30._0_8_;
      }
    }
    goto LAB_0089a2b0;
  }
  if (sVar16 == 0x97) {
    lVar25 = (local_e8 & 0xffffffff) * 0x10;
    local_30._8_8_ = *(ulong *)(local_f0[5] + lVar25 + 8);
    local_30[0] = *(undefined1 *)(local_f0[5] + lVar25);
    cVar14 = FUN_0062f260(local_30);
    auVar37._8_8_ = local_30._8_8_;
    auVar37._0_8_ = local_30._0_8_;
    if (cVar14 == '\x02') {
      plVar24 = (long *)puVar27[4];
      local_30 = auVar37;
      if (*(int *)(plVar24[10] + 0x4c) == 0x16) {
        lVar33 = plVar24[1];
        lVar32 = *plVar24;
        lVar25 = plVar24[5];
        lVar36 = plVar24[6];
        cVar14 = FUN_007ca7f0(lVar32,lVar33);
        if (cVar14 == '\0') {
          cVar14 = FUN_007ca7f0(lVar25,lVar36);
          if (cVar14 == '\0') goto LAB_0089a608;
          local_108 = (uint)lVar33;
          local_c8 = local_108;
          local_d0 = lVar32;
        }
        else {
          local_f8 = (uint)lVar36;
          local_c8 = local_f8;
          local_d0 = lVar25;
        }
        FUN_007cf3b4(local_30,uVar34,local_d0,CONCAT44(uStack_c4,local_c8),0);
        if ((0x40 < local_68) && (local_70 != (ulong *)0x0)) {
          operator_delete__(local_70);
        }
        local_68 = local_30._8_4_;
        local_70 = (ulong *)local_30._0_8_;
        local_30._8_8_ = local_30._8_8_ & 0xffffffff00000000;
        if ((local_58 < 0x41) || (local_60 == (void *)0x0)) {
          local_60 = local_20;
          local_58 = local_18;
        }
        else {
          operator_delete__(local_60);
          local_60 = local_20;
          local_58 = local_18;
          if ((0x40 < (uint)local_30._8_4_) && ((ulong *)local_30._0_8_ != (ulong *)0x0)) {
            operator_delete__((void *)local_30._0_8_);
          }
        }
        local_48 = CONCAT44(local_48._4_4_,local_68);
        if (local_68 < 0x41) {
          local_50 = local_70;
LAB_0089ac88:
          local_50 = (ulong *)((ulong)local_50 | 1);
          FUN_00620e88(&local_50);
        }
        else {
          FUN_00fd8bd8(&local_50,&local_70);
          if ((uint)local_48 < 0x41) goto LAB_0089ac88;
          *local_50 = *local_50 | 1;
        }
        puVar27 = local_50;
        uVar21 = (uint)local_48;
        local_30._8_4_ = (uint)local_48;
        local_30._0_8_ = local_50;
        local_48 = local_48 & 0xffffffff00000000;
        cVar14 = FUN_007c3f24(local_30);
        if ((0x40 < uVar21) && (puVar27 != (ulong *)0x0)) {
          operator_delete__(puVar27);
          if ((0x40 < (uint)local_48) && (local_50 != (ulong *)0x0)) {
            operator_delete__(local_50);
          }
        }
        if (cVar14 != '\0') goto LAB_0089a67c;
      }
    }
    goto LAB_0089a608;
  }
LAB_0089a258:
  if (sVar16 == 0x9f) {
    auVar37 = FUN_0087fc88(param_1,local_f0);
    puVar27 = local_f0;
    if (auVar37._0_8_ != (ulong *)0x0) {
      uVar34 = *(undefined8 *)local_f0[4];
      if (local_f0 != auVar37._0_8_) {
        local_30 = auVar37;
        FUN_0089269c(param_1,local_f0,local_30,1);
        FUN_0087c148(param_1,uVar34);
      }
      auVar10._8_8_ = local_80._8_8_;
      auVar10._0_8_ = local_80._0_8_;
      auVar8._8_8_ = local_90._8_8_;
      auVar8._0_8_ = local_90._0_8_;
      auVar6._8_8_ = local_a0._8_8_;
      auVar6._0_8_ = local_a0._0_8_;
      uVar29 = 0;
      lVar25 = param_2;
      auVar38 = local_30;
      goto LAB_0089a2b0;
    }
    uVar29 = local_e8 & 0xffffffff;
    plVar24 = (long *)local_f0[4];
    uVar13 = *(undefined1 *)(*(long *)(*plVar24 + 0x28) + (ulong)*(uint *)(plVar24 + 1) * 0x10);
    uVar34 = *(undefined8 *)(*(long *)(*plVar24 + 0x28) + (ulong)*(uint *)(plVar24 + 1) * 0x10 + 8);
    local_80[0] = uVar13;
    local_48 = *(ulong *)(local_f0[5] + uVar29 * 0x10 + 8);
    local_50 = (ulong *)CONCAT71(local_50._1_7_,*(undefined1 *)(local_f0[5] + uVar29 * 0x10));
    local_80._8_8_ = uVar34;
    cVar14 = FUN_007c5680(local_80,CONCAT71(uStack_df,local_e0),local_d8);
    bVar1 = local_e0;
    if (cVar14 == '\0') {
LAB_0089aeb8:
      if (*(char *)(param_1 + 3) != '\0') {
LAB_0089af70:
        cVar14 = FUN_00864568(param_1[1],0x82,local_e0,local_d8);
        if (cVar14 == '\0') {
          sVar16 = (short)puVar27[3];
          goto LAB_0089a264;
        }
      }
      local_30._0_8_ = *(long *)(param_2 + 0x40);
      uVar34 = *param_1;
      FUN_00620e6c(local_30);
      local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      auVar37 = FUN_007e045c(uVar34,*plVar24,plVar24[1],local_30,CONCAT71(uStack_df,local_e0),
                             local_d8);
      if (local_30._0_8_ != 0) {
        FUN_00ef1b74(local_30);
      }
      FUN_0087c148(param_1,auVar37._0_8_);
      uVar34 = *param_1;
      local_30._0_8_ = *(long *)(param_2 + 0x40);
      FUN_00620e6c(local_30);
      local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      auVar38 = FUN_0062f260(&local_50);
      auVar37 = FUN_007e51ac(uVar34,auVar37._0_8_,auVar37._8_8_,local_30,auVar38._0_8_,auVar38._8_8_
                            );
    }
    else {
      if (local_e0 == 0) {
        cVar14 = FUN_00b44b3c(&local_e0);
      }
      else {
        cVar14 = (byte)(local_e0 - 0xe) < 0x69;
      }
      if (cVar14 == '\0') goto LAB_0089aeb8;
      if (*(char *)(param_1 + 3) != '\0') {
        uVar35 = param_1[1];
        cVar14 = FUN_00864568(uVar35,0x82,uVar13,uVar34);
        if (cVar14 != '\0') {
          cVar14 = FUN_00864568(uVar35,0x9d,bVar1,local_d8);
          if (cVar14 != '\0') goto LAB_0089aaa0;
        }
        goto LAB_0089af70;
      }
LAB_0089aaa0:
      local_30._0_8_ = *(long *)(param_2 + 0x40);
      uVar29 = plVar24[1];
      lVar25 = *plVar24;
      uVar34 = *param_1;
      FUN_00620e6c(local_30);
      local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      auVar37 = FUN_0062f260(&local_50);
      auVar37 = FUN_007e51ac(uVar34,lVar25,uVar29,local_30,auVar37._0_8_,auVar37._8_8_);
      if (local_30._0_8_ != 0) {
        FUN_00ef1b74(local_30);
      }
      FUN_0087c148(param_1,auVar37._0_8_);
      uVar34 = *param_1;
      local_30._0_8_ = *(long *)(param_2 + 0x40);
      FUN_00620e6c(local_30);
      local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      auVar37 = FUN_007e06b4(uVar34,auVar37._0_8_,
                             uVar29 & 0xffffffff00000000 | auVar37._8_8_ & 0xffffffff,local_30,
                             CONCAT71(uStack_df,local_e0),local_d8);
    }
    if (local_30._0_8_ != 0) {
      FUN_00ef1b74(local_30);
    }
    uVar29 = auVar37._8_8_;
    lVar25 = auVar37._0_8_;
    FUN_007de458(*param_1,local_f0,local_e8,lVar25,uVar29,0,0,1);
    auVar10._8_8_ = local_80._8_8_;
    auVar10._0_8_ = local_80._0_8_;
    auVar8._8_8_ = local_90._8_8_;
    auVar8._0_8_ = local_90._0_8_;
    auVar6._8_8_ = local_a0._8_8_;
    auVar6._0_8_ = local_a0._0_8_;
    auVar38._8_8_ = local_30._8_8_;
    auVar38._0_8_ = local_30._0_8_;
    goto LAB_0089a2b0;
  }
  uVar29 = local_e8 & 0xffffffff;
  puVar27 = local_f0;
LAB_0089a264:
  if (sVar16 == 0x82) {
    lVar25 = *(long *)puVar27[4];
    if ((*(short *)(lVar25 + 0x18) == 0x9f) && (*(short *)(((long *)puVar27[4])[5] + 0x18) == 10)) {
      plVar24 = *(long **)(lVar25 + 0x20);
      lVar25 = (ulong)*(uint *)(plVar24 + 1) * 0x10;
      lVar36 = *(long *)(*plVar24 + 0x28);
      cVar14 = (**(code **)(*(long *)param_1[1] + 0x368))
                         ((long *)param_1[1],*(undefined1 *)(lVar36 + lVar25),
                          *(undefined8 *)(lVar36 + lVar25 + 8),
                          *(undefined1 *)(puVar27[5] + uVar29 * 0x10),
                          *(undefined8 *)(puVar27[5] + uVar29 * 0x10 + 8));
      if (cVar14 != '\0') {
        lVar25 = (local_e8 & 0xffffffff) * 0x10;
        cVar14 = (**(code **)(*(long *)param_1[1] + 0x380))
                           ((long *)param_1[1],*(undefined1 *)(local_f0[5] + lVar25),
                            *(undefined8 *)(local_f0[5] + lVar25 + 8),CONCAT71(uStack_df,local_e0),
                            local_d8);
        if (cVar14 != '\0') {
          uVar29 = local_e8 & 0xffffffff;
          puVar27 = local_f0;
          goto LAB_0089a26c;
        }
      }
      uVar34 = *param_1;
      lVar25 = **(long **)(*(long *)local_f0[4] + 0x20);
      uVar29 = (*(long **)(*(long *)local_f0[4] + 0x20))[1];
      local_30._0_8_ = *(undefined8 *)(lVar25 + 0x40);
      if ((ulong *)local_30._0_8_ != (ulong *)0x0) {
        FUN_00ef4498(local_30,local_30._0_8_,2);
      }
      local_30._8_4_ = *(undefined4 *)(lVar25 + 0x3c);
      auVar37 = FUN_007e045c(uVar34,lVar25,uVar29,local_30,CONCAT71(uStack_df,local_e0),local_d8);
      if ((ulong *)local_30._0_8_ != (ulong *)0x0) {
        FUN_00ef1b74(local_30,local_30._0_8_);
      }
      lVar25 = *(long *)(*(long *)(local_f0[4] + 0x28) + 0x50);
      uVar21 = *(uint *)(lVar25 + 0x20);
      local_48 = CONCAT44(local_48._4_4_,uVar21);
      if (uVar21 < 0x41) {
        local_50 = *(ulong **)(lVar25 + 0x18);
      }
      else {
        FUN_00fd8bd8(&local_50);
      }
      if (local_e0 == 0) {
        uVar20 = FUN_00b44b5c(&local_e0);
      }
      else {
        uVar20 = FUN_005c814c(&local_e0);
      }
      FUN_00fda5a0(local_30,&local_50,uVar20);
      if ((0x40 < (uint)local_48) && (local_50 != (ulong *)0x0)) {
        operator_delete__(local_50);
      }
      lVar25 = *(long *)(param_2 + 0x40);
      local_50 = (ulong *)local_30._0_8_;
      local_48 = CONCAT44(local_48._4_4_,local_30._8_4_);
      local_30._0_8_ = lVar25;
      if (lVar25 != 0) {
        FUN_00ef4498(local_30,lVar25,2);
      }
      uVar34 = *param_1;
      local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      FUN_007e2c9c(uVar34,&local_50,local_30,CONCAT71(uStack_df,local_e0),local_d8,0,0);
      auVar37 = FUN_007e3d8c(uVar34,0x82,local_30,CONCAT71(uStack_df,local_e0),local_d8,
                             auVar37._0_8_,uVar29 & 0xffffffff00000000 | auVar37._8_8_ & 0xffffffff)
      ;
      goto joined_r0x0089a880;
    }
  }
LAB_0089a26c:
  uVar28 = CONCAT44(uVar41,0x9d);
  uVar35 = CONCAT44(uVar40,3);
  uVar34 = CONCAT44(uVar20,(int)uVar29);
  auVar37 = FUN_0089740c(*param_1,param_1,param_1[1],CONCAT71(uStack_df,local_e0),local_d8,
                         *(undefined1 *)(param_1 + 3),param_2,puVar27,uVar34,uVar35,uVar28);
  auVar10._8_8_ = local_80._8_8_;
  auVar10._0_8_ = local_80._0_8_;
  auVar8._8_8_ = local_90._8_8_;
  auVar8._0_8_ = local_90._0_8_;
  auVar6._8_8_ = local_a0._8_8_;
  auVar6._0_8_ = local_a0._0_8_;
  uVar29 = auVar37._8_8_;
  uVar41 = (undefined4)((ulong)uVar28 >> 0x20);
  uVar40 = (undefined4)((ulong)uVar35 >> 0x20);
  uVar20 = (undefined4)((ulong)uVar34 >> 0x20);
  lVar25 = auVar37._0_8_;
  auVar38 = local_30;
  if (auVar37._0_8_ != 0) goto LAB_0089a2b0;
  auVar37 = FUN_0089994c(param_1,param_2);
  bVar1 = local_e0;
  puVar27 = local_f0;
  if (auVar37._0_8_ == 0) {
    if ((ushort)((short)local_f0[3] - 0x82U) < 3) {
      lVar25 = *(long *)local_f0[4];
      if (((*(short *)(lVar25 + 0x18) == 0xca) &&
          (*(short *)(((long *)local_f0[4])[5] + 0x18) == 10)) && (*(char *)(param_1 + 3) == '\0'))
      {
        lVar36 = param_1[1];
        uVar26 = (ulong)local_e0;
        cVar14 = FUN_00864568(lVar36,(short)local_f0[3],uVar26,local_d8);
        if ((((cVar14 != '\0') && (*(byte *)(lVar25 + 0x50) != 0)) &&
            ((bVar1 != 0 &&
             (((int)(uint)*(ushort *)
                           (lVar36 + (uVar26 * 0x7c + (ulong)*(byte *)(lVar25 + 0x50) + 0x4000) * 2
                           + 0xf54) >> 0xc == 0 && ((*(byte *)(lVar25 + 0x1b) >> 2 & 3) != 2))))))
           && ((*(ushort *)(lVar25 + 0x1a) >> 7 & 7) == 0)) {
          local_30._0_8_ = &local_20;
          local_30._8_8_ = 0x400000000;
          cVar14 = FUN_007c9100(puVar27,1,local_e8 & 0xffffffff);
          if ((cVar14 == '\0') && ((short)local_f0[3] == 0x82)) {
            local_50 = (ulong *)((ulong)local_50 & 0xffffffffffffff00);
            local_48 = 0;
            cVar14 = FUN_0086d170(param_1,*(long *)(local_f0[4] + 0x28),lVar25,
                                  **(undefined1 **)(*(long *)(local_f0[4] + 0x28) + 0x28),&local_50)
            ;
            if (cVar14 == '\0') goto LAB_0089b1ac;
          }
          else {
LAB_0089b1ac:
            cVar14 = FUN_00865a1c(CONCAT71(uStack_df,local_e0),local_d8,local_f0,
                                  *(undefined8 *)local_f0[4],
                                  *(undefined4 *)((undefined8 *)local_f0[4] + 1),0x9d,local_30,
                                  param_1[1]);
            if (cVar14 != '\0') {
              local_50 = *(ulong **)(lVar25 + 0x40);
              uVar34 = *param_1;
              FUN_00620e6c(&local_50);
              local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(lVar25 + 0x3c));
              puVar30 = *(undefined8 **)(lVar25 + 0x20);
              auVar37 = FUN_007d7d1c(uVar34,3,&local_50,CONCAT71(uStack_df,local_e0),local_d8,
                                     *puVar30,puVar30[1],puVar30[6],puVar30[5],puVar30[6],
                                     *(undefined1 *)(lVar25 + 0x50),*(undefined8 *)(lVar25 + 0x58),
                                     *(undefined8 *)(lVar25 + 0x60));
              uVar35 = auVar37._8_8_;
              uVar34 = auVar37._0_8_;
              if (local_50 != (ulong *)0x0) {
                FUN_00ef1b74(&local_50);
              }
              lVar36 = *(long *)(*(long *)(local_f0[4] + 0x28) + 0x50);
              local_a8 = *(uint *)(lVar36 + 0x20);
              if (local_a8 < 0x41) {
                local_b0 = *(void **)(lVar36 + 0x18);
              }
              else {
                FUN_00fd8bd8(&local_b0);
              }
              uVar20 = FUN_0062f470(&local_e0);
              FUN_00fda5a0(&local_50,&local_b0,uVar20);
              FUN_007c43d0(&local_b0,&local_50);
              if ((0x40 < (uint)local_48) && (local_50 != (ulong *)0x0)) {
                operator_delete__(local_50);
              }
              local_80._0_8_ = *(long *)(param_2 + 0x40);
              FUN_00620e6c(local_80);
              uVar28 = *param_1;
              local_80._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              uVar26 = local_f0[3];
              FUN_007e2c9c(uVar28,&local_b0,local_80,CONCAT71(uStack_df,local_e0),local_d8,0,0);
              auVar37 = FUN_007e3d8c(uVar28,(short)uVar26,local_80,CONCAT71(uStack_df,local_e0),
                                     local_d8,uVar34,uVar35);
              FUN_00892d00(param_1,local_30,*(undefined8 *)local_f0[4],
                           *(undefined4 *)((undefined8 *)local_f0[4] + 1),uVar34,uVar35,0x9d);
              cVar14 = FUN_007c9100(local_f0,1,local_e8 & 0xffffffff);
              cVar15 = FUN_007c9100(lVar25,1,0);
              local_a0 = auVar37;
              FUN_0089269c(param_1,param_2,local_a0,1);
              if (cVar14 == '\0') {
                lVar36 = (local_e8 & 0xffffffff) * 0x10;
                local_90 = FUN_007df47c(*param_1,0x9f,local_80,*(undefined1 *)(local_f0[5] + lVar36)
                                        ,*(undefined8 *)(local_f0[5] + lVar36 + 8),auVar37._0_8_,
                                        auVar37._8_8_,0);
                FUN_0089269c(param_1,local_f0,local_90,1);
              }
              if (cVar15 == '\0') {
                local_50 = *(ulong **)(lVar25 + 0x40);
                uVar28 = *param_1;
                FUN_00620e6c(&local_50);
                local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(lVar25 + 0x3c));
                auVar39 = FUN_007df47c(uVar28,0x9f,&local_50,**(undefined1 **)(lVar25 + 0x28),
                                       *(undefined8 *)(*(undefined1 **)(lVar25 + 0x28) + 8),uVar34,
                                       uVar35,0);
                if (local_50 != (ulong *)0x0) {
                  FUN_00ef1b74(&local_50);
                }
                local_48 = CONCAT44(local_48._4_4_,auVar39._8_4_);
                local_38 = 1;
                local_50 = auVar39._0_8_;
                local_40 = uVar34;
                FUN_00896d80(param_1,lVar25,&local_50,1);
              }
              else {
                FUN_007ecae0(*param_1,lVar25,1,uVar34);
              }
              uVar29 = uVar29 & 0xffffffff00000000;
              if (local_80._0_8_ != 0) {
                FUN_00ef1b74(local_80);
              }
              if ((0x40 < local_a8) && (local_b0 != (void *)0x0)) {
                operator_delete__(local_b0);
              }
              FUN_008779cc(local_30);
              auVar10._8_8_ = local_80._8_8_;
              auVar10._0_8_ = local_80._0_8_;
              auVar38._8_8_ = local_30._8_8_;
              auVar38._0_8_ = local_30._0_8_;
              lVar25 = param_2;
              auVar6 = local_a0;
              auVar8 = local_90;
              goto LAB_0089a2b0;
            }
          }
          FUN_008779cc(local_30);
        }
      }
    }
    bVar1 = **(byte **)(param_2 + 0x28);
    uVar34 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
    lVar25 = (*(long **)(param_2 + 0x20))[1];
    lVar36 = **(long **)(param_2 + 0x20);
    sVar16 = *(short *)(lVar36 + 0x18);
    local_c0 = bVar1;
    local_b8 = uVar34;
    if (((ushort)(sVar16 - 0x82U) < 3) &&
       (plVar24 = *(long **)(lVar36 + 0x20), *(short *)(plVar24[5] + 0x18) == 10)) {
      cVar14 = *(char *)(param_1 + 3);
      if (cVar14 != '\0') {
        cVar15 = FUN_00864568(param_1[1],sVar16,bVar1,uVar34);
        if (cVar15 == '\0') goto LAB_0089b004;
      }
      lVar33 = *plVar24;
      lVar32 = plVar24[1];
      sVar3 = *(short *)(lVar33 + 0x18);
      if (((sVar3 - 0x86U & 0xfffd) == 0) &&
         (plVar24 = *(long **)(lVar33 + 0x20), *(short *)(plVar24[5] + 0x18) == 10)) {
        if (cVar14 != '\0') {
          cVar14 = FUN_00864568(param_1[1],sVar3,bVar1,uVar34);
          if (cVar14 == '\0') goto LAB_0089b004;
        }
        lVar31 = *plVar24;
        if (*(short *)(lVar31 + 0x18) == 0xca) {
          if (((((*(byte *)(lVar31 + 0x50) != 0) && (bVar1 != 0)) &&
               ((int)(uint)*(ushort *)
                            (param_1[1] +
                             ((ulong)bVar1 * 0x7c + (ulong)*(byte *)(lVar31 + 0x50) + 0x4000) * 2 +
                            0xf54) >> 0xc == 0)) &&
              (((*(byte *)(lVar31 + 0x1b) >> 2 & 3) != 2 &&
               ((*(ushort *)(lVar31 + 0x1a) >> 7 & 7) == 0)))) &&
             ((sVar3 != 0x86 || (sVar16 == 0x82)))) {
            cVar14 = FUN_007c9100(lVar36,1,(int)lVar25);
            if (cVar14 != '\0') {
              cVar14 = FUN_007c9100(lVar33,1,(int)lVar32);
              if (cVar14 != '\0') {
                local_30._0_8_ = &local_20;
                local_30._8_8_ = 0x400000000;
                cVar14 = FUN_00865a1c(CONCAT71(uStack_bf,local_c0),local_b8,lVar33,
                                      **(undefined8 **)(lVar33 + 0x20),
                                      *(undefined4 *)(*(undefined8 **)(lVar33 + 0x20) + 1),0x9d,
                                      local_30,param_1[1]);
                if (cVar14 != '\0') {
                  local_50 = *(ulong **)(lVar31 + 0x40);
                  uVar34 = *param_1;
                  FUN_00620e6c(&local_50);
                  local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(lVar31 + 0x3c));
                  puVar30 = *(undefined8 **)(lVar31 + 0x20);
                  uVar26 = (ulong)*(byte *)(lVar31 + 0x50);
                  auVar37 = FUN_007d7d1c(uVar34,3,&local_50,CONCAT71(uStack_bf,local_c0),local_b8,
                                         *puVar30,puVar30[1],puVar30[6],puVar30[5],puVar30[6],uVar26
                                         ,*(undefined8 *)(lVar31 + 0x58),
                                         *(undefined8 *)(lVar31 + 0x60));
                  uVar35 = auVar37._8_8_;
                  uVar34 = auVar37._0_8_;
                  if (local_50 != (ulong *)0x0) {
                    FUN_00ef1b74(&local_50);
                  }
                  local_b0 = *(void **)(lVar33 + 0x40);
                  FUN_00620e6c(&local_b0);
                  local_a8 = *(uint *)(lVar33 + 0x3c);
                  puVar30 = (undefined8 *)(*(long *)(lVar33 + 0x20) + 0x28);
                  uVar26 = uVar26 & 0xffffffffffff0000;
                  auVar37 = FUN_007e3d8c(*param_1,*(undefined2 *)(lVar33 + 0x18),&local_b0,
                                         CONCAT71(uStack_bf,local_c0),local_b8,uVar34,uVar35,puVar30
                                         ,*puVar30,*(undefined8 *)(*(long *)(lVar33 + 0x20) + 0x30),
                                         uVar26);
                  lVar25 = *(long *)(*(long *)(*(long *)(lVar36 + 0x20) + 0x28) + 0x50);
                  local_a0._8_4_ = *(uint *)(lVar25 + 0x20);
                  if ((uint)local_a0._8_4_ < 0x41) {
                    local_a0._0_8_ = *(undefined8 *)(lVar25 + 0x18);
                  }
                  else {
                    FUN_00fd8bd8(local_a0);
                  }
                  uVar20 = FUN_0062f470(&local_c0);
                  FUN_00fda5a0(&local_50,local_a0,uVar20);
                  FUN_007c43d0(local_a0,&local_50);
                  if ((0x40 < (uint)local_48) && (local_50 != (ulong *)0x0)) {
                    operator_delete__(local_50);
                  }
                  local_90._0_8_ = *(long *)(lVar36 + 0x40);
                  FUN_00620e6c(local_90);
                  uVar28 = *param_1;
                  local_90._8_4_ = *(undefined4 *)(lVar36 + 0x3c);
                  uVar2 = *(undefined2 *)(lVar36 + 0x18);
                  auVar38 = FUN_007e2c9c(uVar28,local_a0,local_90,CONCAT71(uStack_bf,local_c0),
                                         local_b8,0,0);
                  auVar37 = FUN_007e3d8c(uVar28,uVar2,local_90,CONCAT71(uStack_bf,local_c0),local_b8
                                         ,auVar37._0_8_,auVar37._8_8_,uVar28,auVar38,
                                         uVar26 & 0xffffffffffff0000);
                  FUN_00892d00(param_1,local_30,**(undefined8 **)(lVar33 + 0x20),
                               *(undefined4 *)(*(undefined8 **)(lVar33 + 0x20) + 1),uVar34,uVar35,
                               0x9d);
                  local_80 = auVar37;
                  FUN_0089269c(param_1,param_2,local_80,1);
                  cVar14 = FUN_007c9100(lVar31,1,0);
                  if (cVar14 == '\0') {
                    local_50 = *(ulong **)(lVar31 + 0x40);
                    uVar28 = *param_1;
                    FUN_00620e6c(&local_50);
                    local_48 = CONCAT44(local_48._4_4_,*(undefined4 *)(lVar31 + 0x3c));
                    auVar39 = FUN_007df47c(uVar28,0x9f,&local_50,**(undefined1 **)(lVar31 + 0x28),
                                           *(undefined8 *)(*(undefined1 **)(lVar31 + 0x28) + 8),
                                           uVar34,uVar35,0);
                    if (local_50 != (ulong *)0x0) {
                      FUN_00ef1b74(&local_50);
                    }
                    local_48 = CONCAT44(local_48._4_4_,auVar39._8_4_);
                    local_38 = 1;
                    local_50 = auVar39._0_8_;
                    local_40 = uVar34;
                    FUN_00896d80(param_1,lVar31,&local_50,1);
                  }
                  else {
                    FUN_007ecae0(*param_1,lVar31,1,uVar34);
                  }
                  if (local_90._0_8_ != 0) {
                    FUN_00ef1b74(local_90);
                  }
                  if ((0x40 < (uint)local_a0._8_4_) && ((void *)local_a0._0_8_ != (void *)0x0)) {
                    operator_delete__((void *)local_a0._0_8_);
                  }
                  if (local_b0 != (void *)0x0) {
                    FUN_00ef1b74(&local_b0);
                  }
                  uVar29 = uVar29 & 0xffffffff00000000;
                  FUN_008779cc(local_30);
                  auVar8._8_8_ = local_90._8_8_;
                  auVar8._0_8_ = local_90._0_8_;
                  auVar6._8_8_ = local_a0._8_8_;
                  auVar6._0_8_ = local_a0._0_8_;
                  auVar38._8_8_ = local_30._8_8_;
                  auVar38._0_8_ = local_30._0_8_;
                  lVar25 = param_2;
                  auVar10 = local_80;
                  goto LAB_0089a2b0;
                }
                FUN_008779cc(local_30);
              }
            }
          }
        }
      }
    }
LAB_0089b004:
    auVar37 = FUN_002170b0(*param_1,param_1,param_1[1],CONCAT71(uStack_df,local_e0),local_d8,
                           *(undefined1 *)(param_1 + 3),param_2,local_f0,
                           CONCAT44(uVar20,(undefined4)local_e8),CONCAT44(uVar40,3));
    if (auVar37._0_8_ == 0) {
      auVar37 = FUN_00212f7c(param_2,*param_1,*(undefined1 *)(param_1 + 3));
      puVar27 = local_f0;
      if (auVar37._0_8_ == 0) {
        if ((short)local_f0[3] == 0x97) {
          if (*(char *)(param_1 + 3) != '\0') {
LAB_0089baf0:
            local_30._0_8_ = *(long *)(param_2 + 0x40);
            FUN_00620e6c(local_30);
            local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
            puVar30 = (undefined8 *)local_f0[4];
            auVar37 = FUN_007e2ee4(*param_1,1,local_30,CONCAT71(uStack_df,local_e0),local_d8,0,0);
            auVar38 = FUN_007e2ee4(*param_1,0,local_30,CONCAT71(uStack_df,local_e0),local_d8,0,0);
            auVar37 = FUN_00882588(param_1,local_30,*puVar30,puVar30[1],puVar30[5],puVar30[6],
                                   auVar37._0_8_,auVar37._8_8_,auVar38,
                                   CONCAT44(uVar41,*(undefined4 *)
                                                    (*(long *)(local_f0[4] + 0x50) + 0x4c)),1);
            auVar10._8_8_ = local_80._8_8_;
            auVar10._0_8_ = local_80._0_8_;
            auVar8._8_8_ = local_90._8_8_;
            auVar8._0_8_ = local_90._0_8_;
            auVar6._8_8_ = local_a0._8_8_;
            auVar6._0_8_ = local_a0._0_8_;
            auVar38 = local_30;
            if (auVar37._0_8_ == 0) {
              if (local_30._0_8_ != 0) {
                FUN_00ef1b74(local_30);
              }
              goto LAB_0089b060;
            }
joined_r0x0089bba8:
            uVar29 = auVar37._8_8_;
            lVar25 = auVar37._0_8_;
            if (local_30._0_8_ != 0) {
              FUN_00ef1b74(local_30);
              auVar10._8_8_ = local_80._8_8_;
              auVar10._0_8_ = local_80._0_8_;
              auVar8._8_8_ = local_90._8_8_;
              auVar8._0_8_ = local_90._0_8_;
              auVar6._8_8_ = local_a0._8_8_;
              auVar6._0_8_ = local_a0._0_8_;
              auVar38._8_8_ = local_30._8_8_;
              auVar38._0_8_ = local_30._0_8_;
            }
            goto LAB_0089a2b0;
          }
          if (local_e0 == 0) {
            cVar14 = FUN_00b44b3c(&local_e0);
            auVar37 = local_30;
          }
          else {
            cVar14 = (byte)(local_e0 - 0xe) < 0x69;
            auVar37 = local_30;
          }
          local_30._8_8_ = auVar37._8_8_;
          if (cVar14 == '\0') goto LAB_0089baf0;
          lVar25 = (local_e8 & 0xffffffff) * 0x10;
          local_30._8_8_ = *(undefined8 *)(puVar27[5] + lVar25 + 8);
          local_30._1_7_ = auVar37._1_7_;
          local_30[0] = *(undefined1 *)(puVar27[5] + lVar25);
          cVar14 = FUN_0062f34c(local_30);
          if (cVar14 != '\x02') goto LAB_0089baf0;
          lVar25 = (ulong)*(uint *)((long *)local_f0[4] + 1) * 0x10;
          lVar36 = *(long *)(*(long *)local_f0[4] + 0x28);
          local_48 = *(ulong *)(lVar36 + lVar25 + 8);
          local_50 = (ulong *)CONCAT71(local_50._1_7_,*(undefined1 *)(lVar36 + lVar25));
          cVar15 = FUN_0086450c(param_1,param_1[1],local_50,local_48);
          auVar12._8_8_ = local_30._8_8_;
          auVar12._0_8_ = local_30._0_8_;
          lVar25 = (local_e8 & 0xffffffff) * 0x10;
          cVar14 = *(char *)(local_f0[5] + lVar25);
          if ((cVar14 != cVar15) ||
             ((cVar14 == '\0' &&
              (local_30 = auVar12, *(long *)(local_f0[5] + lVar25 + 8) != extraout_x1_02)))) {
            local_30._0_8_ = *(long *)(param_2 + 0x40);
            FUN_00620e6c(local_30);
            local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
            auVar37 = FUN_007e2ee4(*param_1,1,local_30,CONCAT71(uStack_df,local_e0),local_d8,0,0);
            iVar22 = FUN_0062f470(&local_e0);
            iVar23 = FUN_0062f470(&local_50);
            if (iVar22 == iVar23) {
              puVar30 = (undefined8 *)local_f0[4];
              uVar29 = puVar30[10];
              auVar38 = FUN_007e15d4(*param_1,0x97,local_30,CONCAT71(uStack_df,local_e0),local_d8,
                                     *puVar30,puVar30[1],puVar30[6],puVar30[5],puVar30[6],uVar29,
                                     puVar30[0xb],in_stack_fffffffffffffe20 & 0xffffffffffff0000);
              auVar37 = FUN_007e3d8c(*param_1,0x82,local_30,CONCAT71(uStack_df,local_e0),local_d8,
                                     auVar38._0_8_,auVar38._8_8_,*param_1,auVar37,
                                     uVar29 & 0xffffffffffff0000);
            }
            else {
              auVar37 = FUN_0086f2ec(&local_50);
              puVar30 = (undefined8 *)local_f0[4];
              auVar37 = FUN_007e15d4(*param_1,0x97,local_30,auVar37._0_8_,auVar37._8_8_,*puVar30,
                                     puVar30[1],puVar30[6],puVar30[5],puVar30[6],puVar30[10],
                                     puVar30[0xb],in_stack_fffffffffffffe20 & 0xffffffffffff0000);
              uVar34 = *param_1;
              auVar37 = FUN_007e0588(uVar34,auVar37._0_8_,auVar37._8_8_,local_30,
                                     CONCAT71(uStack_df,local_e0),local_d8);
              auVar37 = FUN_007e3d8c(uVar34,0x82,local_30,CONCAT71(uStack_df,local_e0),local_d8,
                                     auVar37._0_8_,auVar37._8_8_);
            }
            goto LAB_0089ba74;
          }
        }
        else {
LAB_0089b060:
          if (((short)local_f0[3] - 0x86U & 0xfffd) == 0) {
            sVar16 = *(short *)(((long *)local_f0[4])[5] + 0x18);
            if (((sVar16 == 10) || (sVar16 == 0x21)) &&
               (*(short *)(*(long *)local_f0[4] + 0x18) == 0x9d)) {
              cVar14 = FUN_007c9100(local_f0,1,local_e8 & 0xffffffff);
              if (cVar14 != '\0') {
                plVar24 = (long *)local_f0[4];
                lVar36 = plVar24[5];
                lVar32 = plVar24[6];
                lVar25 = *(long *)(lVar36 + 0x50);
                if (*(uint *)(lVar25 + 0x20) < 0x41) {
                  uVar21 = (uint)*(undefined8 *)(lVar25 + 0x18);
                }
                else {
                  uVar21 = (uint)**(undefined8 **)(lVar25 + 0x18);
                }
                if ((short)local_f0[3] == 0x86) {
                  local_30._0_8_ = *plVar24;
                  local_30._8_8_ = plVar24[1];
                  iVar22 = switchD_007c5b20::caseD_1(local_30);
                  iVar23 = switchD_007c5b20::caseD_1(*(undefined8 *)(local_30._0_8_ + 0x20));
                  if ((uint)(iVar22 - iVar23) < uVar21) goto LAB_0089b084;
                }
                local_30._0_8_ = *(long *)(param_2 + 0x40);
                FUN_00620e6c(local_30);
                local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
                uVar21 = FUN_0062f470(&local_e0);
                if (0xff < uVar21) {
                  FUN_007df47c(*param_1,0x9d,local_30,5,0,lVar36,lVar32,0);
                }
                uVar34 = *param_1;
                uVar29 = local_f0[3];
                auVar37 = FUN_007df47c(uVar34,0x9d,local_30,CONCAT71(uStack_df,local_e0),local_d8,
                                       *(undefined8 *)local_f0[4],((undefined8 *)local_f0[4])[1],0);
                auVar37 = FUN_007e3d8c(uVar34,(short)uVar29,local_30,CONCAT71(uStack_df,local_e0),
                                       local_d8,auVar37._0_8_,auVar37._8_8_);
LAB_0089ba74:
                auVar10._8_8_ = local_80._8_8_;
                auVar10._0_8_ = local_80._0_8_;
                auVar8._8_8_ = local_90._8_8_;
                auVar8._0_8_ = local_90._0_8_;
                auVar6._8_8_ = local_a0._8_8_;
                auVar6._0_8_ = local_a0._0_8_;
                auVar38._8_8_ = local_30._8_8_;
                auVar38._0_8_ = local_30._0_8_;
                goto joined_r0x0089bba8;
              }
            }
          }
          auVar37 = FUN_0086bee0(param_1,param_2);
          if (auVar37._0_8_ != 0) goto LAB_0089a968;
        }
LAB_0089b084:
        auVar10._8_8_ = local_80._8_8_;
        auVar10._0_8_ = local_80._0_8_;
        auVar8._8_8_ = local_90._8_8_;
        auVar8._0_8_ = local_90._0_8_;
        auVar6._8_8_ = local_a0._8_8_;
        auVar6._0_8_ = local_a0._0_8_;
        uVar29 = uVar29 & 0xffffffff00000000;
        lVar25 = 0;
        auVar38 = local_30;
        goto LAB_0089a2b0;
      }
    }
  }
LAB_0089a968:
  auVar10._8_8_ = local_80._8_8_;
  auVar10._0_8_ = local_80._0_8_;
  auVar8._8_8_ = local_90._8_8_;
  auVar8._0_8_ = local_90._0_8_;
  auVar6._8_8_ = local_a0._8_8_;
  auVar6._0_8_ = local_a0._0_8_;
  uVar29 = auVar37._8_8_;
  lVar25 = auVar37._0_8_;
  auVar38 = local_30;
LAB_0089a2b0:
  local_30 = auVar38;
  local_a0 = auVar6;
  local_90 = auVar8;
  local_80 = auVar10;
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  if ((0x40 < local_68) && (local_70 != (ulong *)0x0)) {
    operator_delete__(local_70);
  }
  auVar4._8_8_ = uVar29;
  auVar4._0_8_ = lVar25;
  return auVar4;
}

