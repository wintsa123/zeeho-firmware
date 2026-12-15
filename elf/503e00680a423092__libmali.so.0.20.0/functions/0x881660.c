// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00881660
// address: 0x881660
// body: available
// range: 0x881660-0x881df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00881660(undefined8 *param_1,long param_2,undefined4 param_3,long param_4,ulong param_5,
            long param_6)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  ulong extraout_x1;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long *plVar15;
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined2 uVar18;
  long local_70;
  undefined4 local_68;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  undefined8 local_18;
  void *local_10;
  ulong local_8;
  
  lVar9 = (param_5 & 0xffffffff) * 0x10;
  local_70 = *(long *)(param_6 + 0x40);
  cVar1 = *(char *)(*(long *)(param_4 + 0x28) + lVar9);
  uVar11 = *(ulong *)(*(long *)(param_4 + 0x28) + lVar9 + 8);
  if (local_70 != 0) {
    FUN_00ef4498(&local_70,local_70,2);
  }
  local_68 = *(undefined4 *)(param_6 + 0x3c);
  if ((*(char *)(param_1 + 3) != '\0') ||
     ((*(short *)(param_2 + 0x18) != 0x31 && (*(short *)(param_4 + 0x18) != 0x31)))) {
    auVar16 = FUN_00880a0c(param_1,0,param_2,param_3,param_4,param_5 & 0xffffffff,&local_70);
    if (auVar16._0_8_ != 0) goto LAB_00881718;
    if ((*(short *)(param_2 + 0x18) == 0x82) && (*(short *)(param_4 + 0x18) == 0x82)) {
      if (((*(long *)(param_2 + 0x30) == 0) || (*(long *)(*(long *)(param_2 + 0x30) + 0x20) != 0))
         && ((*(long *)(param_4 + 0x30) == 0 || (*(long *)(*(long *)(param_4 + 0x30) + 0x20) != 0)))
         ) {
LAB_00881900:
        plVar8 = *(long **)(param_4 + 0x20);
        plVar15 = *(long **)(param_2 + 0x20);
      }
      else {
        plVar15 = *(long **)(param_2 + 0x20);
        lVar9 = plVar15[5];
        if ((*(short *)(lVar9 + 0x18) != 10) && (*(short *)(lVar9 + 0x18) != 0x21))
        goto LAB_00881900;
        plVar8 = *(long **)(param_4 + 0x20);
        if ((*(byte *)(lVar9 + 0x1a) >> 3 & 1) == 0) {
          lVar6 = plVar8[5];
          if ((*(short *)(lVar6 + 0x18) != 10) && (*(short *)(lVar6 + 0x18) != 0x21))
          goto LAB_00881900;
          if ((*(byte *)(lVar6 + 0x1a) >> 3 & 1) != 0) goto LAB_00881908;
          lVar12 = *(long *)(lVar9 + 0x50);
          lVar14 = *(long *)(lVar6 + 0x50);
          uVar13 = *param_1;
          lVar9 = lVar12 + 0x18;
          lVar6 = lVar14 + 0x18;
          local_28 = *(uint *)(lVar12 + 0x20);
          if (local_28 < 0x41) {
            local_30 = *(void **)(lVar12 + 0x18);
LAB_00881a6c:
            local_30 = (void *)(0xffffffffffffffffU >> (-local_28 & 0x3f) &
                               ((ulong)local_30 ^ 0xffffffffffffffff));
          }
          else {
            FUN_00fd8bd8(&local_30,lVar9);
            if (local_28 < 0x41) goto LAB_00881a6c;
            FUN_00fd9788(&local_30);
          }
          local_18._0_4_ = local_28;
          local_20 = local_30;
          local_28 = 0;
          if ((uint)local_18 < 0x41) {
            local_20 = (void *)((ulong)local_30 & *(ulong *)(lVar14 + 0x18));
          }
          else {
            FUN_00fd925c(&local_20,lVar6);
          }
          local_8 = CONCAT44(local_8._4_4_,(uint)local_18);
          local_10 = local_20;
          local_18 = (ulong)local_18._4_4_ << 0x20;
          cVar3 = FUN_007cf4f0(uVar13,*plVar15,plVar15[1],&local_10,0);
          cVar4 = '\0';
          if (cVar3 != '\0') {
            puVar7 = *(undefined8 **)(param_4 + 0x20);
            local_58 = *(uint *)(lVar14 + 0x20);
            uVar13 = *param_1;
            if (local_58 < 0x41) {
              local_60 = *(void **)(lVar14 + 0x18);
            }
            else {
              FUN_00fd8bd8(&local_60,lVar6);
            }
            FUN_007c4ae8(&local_50,&local_60);
            if (local_48 < 0x41) {
              local_50 = (void *)((ulong)local_50 & *(ulong *)(lVar12 + 0x18));
              local_38 = local_48;
            }
            else {
              FUN_00fd925c(&local_50,lVar9);
              local_38 = local_48;
            }
            local_40 = local_50;
            local_48 = 0;
            cVar4 = FUN_007cf4f0(uVar13,*puVar7,puVar7[1],&local_40,0);
            if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
              operator_delete__(local_40);
            }
            if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
              operator_delete__(local_50);
            }
            if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
              operator_delete__(local_60);
            }
          }
          if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
            operator_delete__(local_10);
          }
          if ((0x40 < (uint)local_18) && (local_20 != (void *)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
            operator_delete__(local_30);
          }
          if (cVar4 == '\0') {
            if ((*(short *)(param_2 + 0x18) != 0x82) || (*(short *)(param_4 + 0x18) != 0x82))
            goto LAB_00881854;
            goto LAB_00881900;
          }
          local_10 = *(void **)(param_2 + 0x40);
          uVar10 = *param_1;
          FUN_00620e6c(&local_10);
          local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
          uVar18 = 0;
          uVar13 = **(undefined8 **)(param_4 + 0x20);
          uVar17 = (*(undefined8 **)(param_4 + 0x20))[1];
          auVar16 = FUN_007e3d8c(uVar10,0x83,&local_10,cVar1,uVar11,
                                 **(undefined8 **)(param_2 + 0x20),
                                 (*(undefined8 **)(param_2 + 0x20))[1]);
          if (local_10 != (void *)0x0) {
            FUN_00ef1b74(&local_10);
          }
          uVar10 = *param_1;
          uVar5 = *(uint *)(lVar12 + 0x20);
          local_18 = CONCAT44(local_18._4_4_,uVar5);
          if (uVar5 < 0x41) {
            local_20 = *(void **)(lVar12 + 0x18);
LAB_00881cc4:
            local_20 = (void *)((ulong)local_20 | *(ulong *)(lVar14 + 0x18));
          }
          else {
            FUN_00fd8bd8(&local_20,lVar9);
            uVar5 = (uint)local_18;
            if ((uint)local_18 < 0x41) goto LAB_00881cc4;
            FUN_00fd9360(&local_20,lVar6);
            uVar5 = (uint)local_18;
          }
          local_8 = CONCAT44(local_8._4_4_,uVar5);
          local_10 = local_20;
          local_18 = local_18 & 0xffffffff00000000;
          FUN_007e2c9c(uVar10,&local_10,&local_70,cVar1,uVar11,0,0,uVar5,uVar13,uVar17,uVar18);
          auVar16 = FUN_007e3d8c(uVar10,0x82,&local_70,cVar1,uVar11,auVar16._0_8_,auVar16._8_8_);
          if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
            operator_delete__(local_10);
          }
          if ((0x40 < (uint)local_18) && (local_20 != (void *)0x0)) {
            operator_delete__(local_20);
          }
          goto LAB_00881718;
        }
      }
LAB_00881908:
      if (((*plVar15 == *plVar8) && ((int)plVar15[1] == (int)plVar8[1])) &&
         (((*(long *)(param_2 + 0x30) != 0 && (*(long *)(*(long *)(param_2 + 0x30) + 0x20) == 0)) ||
          ((*(long *)(param_4 + 0x30) != 0 && (*(long *)(*(long *)(param_4 + 0x30) + 0x20) == 0)))))
         ) {
        local_10 = *(void **)(param_2 + 0x40);
        uVar13 = *param_1;
        FUN_00620e6c(&local_10);
        local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
        FUN_007e3d8c(uVar13,0x83,&local_10,cVar1,uVar11,
                     *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                     *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
        if (local_10 != (void *)0x0) {
          FUN_00ef1b74(&local_10);
        }
        auVar16 = FUN_007e3d8c(*param_1,0x82,&local_70,cVar1,uVar11,
                               **(undefined8 **)(param_2 + 0x20),
                               (*(undefined8 **)(param_2 + 0x20))[1]);
        goto LAB_00881718;
      }
    }
LAB_00881854:
    auVar16 = ZEXT816(0);
    goto LAB_00881718;
  }
  local_20 = (void *)CONCAT71(local_20._1_7_,cVar1);
  uVar13 = *param_1;
  local_18 = uVar11;
  if (cVar1 == '\0') {
    cVar1 = FUN_00b44b3c(&local_20);
    if (cVar1 == '\0') {
      local_10 = (void *)((ulong)local_10 & 0xffffffffffffff00);
      local_8 = uVar11;
    }
    else {
      cVar1 = FUN_00b45f20(&local_20);
      local_10 = (void *)CONCAT71(local_10._1_7_,cVar1);
      local_8 = extraout_x1;
      if (cVar1 != '\0') goto LAB_00881778;
    }
    uVar5 = FUN_00b44b5c(&local_10);
    local_8 = CONCAT44(local_8._4_4_,uVar5);
    if (0x40 < uVar5) goto LAB_00881790;
LAB_00881814:
    local_10 = (void *)(0xffffffffffffffff >> (-uVar5 & 0x3f));
  }
  else {
    if ((byte)(cVar1 - 0xeU) < 0x69) {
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
        break;
      case ';':
        uVar2 = 7;
        break;
      default:
        uVar2 = 2;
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
      }
      local_10 = (void *)CONCAT71(local_10._1_7_,uVar2);
      local_8 = 0;
    }
    else {
      local_10 = (void *)CONCAT71(local_10._1_7_,cVar1);
      local_8 = uVar11;
    }
LAB_00881778:
    uVar5 = FUN_005c814c(&local_10);
    local_8 = CONCAT44(local_8._4_4_,uVar5);
    if (uVar5 < 0x41) goto LAB_00881814;
LAB_00881790:
    FUN_00fd8a88(&local_10,0xffffffffffffffff,1);
  }
  auVar16 = FUN_007e2c9c(uVar13,&local_10,&local_70,local_20,local_18,0,0);
  if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
LAB_00881718:
  if (local_70 != 0) {
    FUN_00ef1b74(&local_70);
  }
  return auVar16;
}

