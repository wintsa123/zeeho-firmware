// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0086c220
// address: 0x86c220
// body: available
// range: 0x86c220-0x86c7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0086c220(undefined8 *param_1,long param_2)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  long *plVar11;
  undefined1 (*pauVar12) [16];
  long lVar13;
  ulong uVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar15;
  undefined8 uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  undefined1 auVar20 [16];
  ulong in_stack_ffffffffffffff20;
  byte local_50;
  undefined7 uStack_4f;
  undefined8 local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  undefined8 local_18;
  void *local_10;
  undefined8 local_8;
  
  plVar11 = *(long **)(param_2 + 0x20);
  local_48 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  local_50 = **(byte **)(param_2 + 0x28);
  bVar3 = *(short *)(param_2 + 0x18) == 0x8b;
  local_30 = plVar11[5];
  local_28 = plVar11[6];
  local_40 = *plVar11;
  local_38 = plVar11[1];
  uVar17 = plVar11[0xb];
  lVar19 = plVar11[10];
  uVar18 = (ulong)*(uint *)(plVar11 + 0xb);
  local_8 = local_48;
  if (local_50 == 0) {
    cVar4 = FUN_00b44b3c(&local_50);
    if (cVar4 == '\0') {
      local_10 = (void *)((ulong)local_10 & 0xffffffffffffff00);
    }
    else {
      cVar4 = FUN_00b45f20(&local_50);
      local_10 = (void *)CONCAT71(local_10._1_7_,cVar4);
      local_8 = extraout_x1;
      if (cVar4 != '\0') goto LAB_0086c2a4;
    }
    uVar6 = FUN_00b44b5c(&local_10);
  }
  else {
    if ((byte)(local_50 - 0xe) < 0x69) {
      switch(local_50) {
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
        uVar5 = 3;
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
        uVar5 = 4;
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
        uVar5 = 5;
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
        uVar5 = 6;
        break;
      case 0x3b:
        uVar5 = 7;
        break;
      default:
        uVar5 = 2;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        uVar5 = 8;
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
        uVar5 = 9;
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
        uVar5 = 10;
      }
      local_10 = (void *)CONCAT71(local_10._1_7_,uVar5);
      local_8 = 0;
    }
    else {
      local_10 = (void *)CONCAT71(local_10._1_7_,local_50);
    }
LAB_0086c2a4:
    uVar6 = FUN_005c814c(&local_10);
  }
  if (uVar6 != 0) {
    uVar10 = uVar6 - 1;
    if ((uVar10 & uVar6) == 0) {
      uVar15 = *param_1;
      cVar4 = *(char *)(*(long *)(lVar19 + 0x28) + uVar18 * 0x10);
      uVar16 = *(undefined8 *)(*(long *)(lVar19 + 0x28) + uVar18 * 0x10 + 8);
      uVar14 = (ulong)local_20 >> 8;
      local_20 = CONCAT71((int7)uVar14,cVar4);
      local_18 = uVar16;
      if (cVar4 == '\0') {
        cVar4 = FUN_00b44b3c(&local_20);
        if (cVar4 == '\0') {
          local_10 = (void *)((ulong)local_10 & 0xffffffffffffff00);
          local_8 = uVar16;
        }
        else {
          cVar4 = FUN_00b45f20(&local_20);
          local_10 = (void *)CONCAT71(local_10._1_7_,cVar4);
          local_8 = extraout_x1_00;
          if (cVar4 != '\0') goto LAB_0086c304;
        }
        uVar7 = FUN_00b44b5c(&local_10);
        local_8 = CONCAT44(local_8._4_4_,uVar7);
        if (uVar7 < 0x41) goto LAB_0086c50c;
LAB_0086c31c:
        FUN_00fd8a88(&local_10,uVar10,0);
      }
      else {
        local_10._1_7_ = (undefined7)((ulong)local_10 >> 8);
        if ((byte)(cVar4 - 0xeU) < 0x69) {
          switch(cVar4) {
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
            uVar5 = 3;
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
            uVar5 = 4;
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
            uVar5 = 5;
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
            uVar5 = 6;
            break;
          case ';':
            uVar5 = 7;
            break;
          default:
            uVar5 = 2;
            break;
          case 'Z':
          case '[':
          case '\\':
          case ']':
          case '^':
          case 'k':
          case 'l':
          case 'm':
            uVar5 = 8;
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
            uVar5 = 9;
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
            uVar5 = 10;
          }
          local_10 = (void *)CONCAT71(local_10._1_7_,uVar5);
          local_8 = 0;
        }
        else {
          local_10 = (void *)CONCAT71(local_10._1_7_,cVar4);
          local_8 = uVar16;
        }
LAB_0086c304:
        uVar7 = FUN_005c814c(&local_10);
        local_8 = CONCAT44(local_8._4_4_,uVar7);
        if (0x40 < uVar7) goto LAB_0086c31c;
LAB_0086c50c:
        local_10 = (void *)(0xffffffffffffffffU >> (-uVar7 & 0x3f) & (ulong)uVar10);
      }
      uVar17 = uVar17 & 0xffffffff00000000 | uVar18;
      cVar4 = FUN_007cf4f0(uVar15,lVar19,uVar17,&local_10,0);
      if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if (cVar4 != '\0') {
        pauVar12 = (undefined1 (*) [16])&local_30;
        if (bVar3) {
          pauVar12 = (undefined1 (*) [16])&local_40;
        }
        return *pauVar12;
      }
    }
  }
  uVar17 = uVar17 & 0xffffffff00000000 | uVar18;
  lVar13 = FUN_007ca5e8(lVar19,uVar17,0);
  if (lVar13 != 0) {
    lVar13 = *(long *)(lVar13 + 0x50);
    uVar10 = *(uint *)(lVar13 + 0x20);
    if (uVar10 < 0x41) {
      uVar14 = *(ulong *)(lVar13 + 0x18);
    }
    else {
      iVar9 = FUN_00fd9f6c(lVar13 + 0x18);
      if (0x40 < uVar10 - iVar9) goto LAB_0086c3e4;
      uVar14 = **(ulong **)(lVar13 + 0x18);
    }
    if (uVar6 <= uVar14) {
LAB_0086c3e4:
      uVar15 = FUN_00fdb9d4(lVar13 + 0x18,(ulong)uVar6);
      uVar2 = *(undefined2 *)(param_2 + 0x18);
      local_20 = *(long *)(param_2 + 0x40);
      if (local_20 == 0) {
        uVar8 = *(undefined4 *)(param_2 + 0x3c);
        uVar16 = *param_1;
        local_18 = CONCAT44(local_18._4_4_,uVar8);
        local_10 = (void *)0x0;
      }
      else {
        FUN_00ef4498(&local_20,local_20,2);
        uVar16 = *param_1;
        local_10 = *(void **)(param_2 + 0x40);
        uVar8 = *(undefined4 *)(param_2 + 0x3c);
        local_18 = CONCAT44(local_18._4_4_,uVar8);
        if (local_10 != (void *)0x0) {
          FUN_00ef4498(&local_10,local_10,2);
          uVar8 = *(undefined4 *)(param_2 + 0x3c);
        }
      }
      local_8 = CONCAT44(local_8._4_4_,uVar8);
      auVar20 = FUN_007e2ee4(uVar16,uVar15,&local_10,
                             *(undefined1 *)(*(long *)(lVar19 + 0x28) + uVar18 * 0x10),
                             *(undefined8 *)(*(long *)(lVar19 + 0x28) + uVar18 * 0x10 + 8),0,0);
      auVar20 = FUN_007e15d4(uVar16,uVar2,&local_20,CONCAT71(uStack_4f,local_50),local_48,local_40,
                             local_38,local_28,local_30,local_28,auVar20,0);
      if (local_10 != (void *)0x0) {
        FUN_00ef1b74(&local_10);
      }
      if (local_20 == 0) {
        return auVar20;
      }
      FUN_00ef1b74(&local_20);
      return auVar20;
    }
  }
  uVar6 = 0x89;
  if (!bVar3) {
    uVar6 = 0x8a;
  }
  if (local_40 == local_30) {
    if ((int)local_38 == (int)local_28) {
      lVar13 = param_1[1];
      if (*(char *)(param_1 + 3) == '\0') {
        if ((local_50 != 1) &&
           ((local_50 == 0 || (*(long *)(lVar13 + ((long)(int)(uint)local_50 + 0xe) * 8) == 0))))
        goto LAB_0086c548;
        bVar1 = *(byte *)(lVar13 + (ulong)(uint)local_50 * 0x113 + (ulong)uVar6 + 0xa20) & 0xfb;
      }
      else {
        uVar10 = (uint)local_50;
        if ((uVar10 != 1) &&
           ((uVar10 == 0 || (*(long *)(lVar13 + ((long)(int)uVar10 + 0xe) * 8) == 0))))
        goto LAB_0086c548;
        bVar1 = *(byte *)(lVar13 + (ulong)uVar10 * 0x113 + (ulong)uVar6 + 0xa20);
      }
      if (bVar1 == 0) {
        local_10 = *(void **)(param_2 + 0x40);
        uVar15 = *param_1;
        if (local_10 != (void *)0x0) {
          FUN_00ef4498(&local_10,local_10,2);
        }
        local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
        auVar20 = FUN_007e3d8c(uVar15,uVar6,&local_10,CONCAT71(uStack_4f,local_50),local_48,local_40
                               ,local_38,*(undefined4 *)(param_2 + 0x3c),lVar19,uVar17,
                               in_stack_ffffffffffffff20 & 0xffffffffffff0000);
        if (local_10 == (void *)0x0) {
          return auVar20;
        }
        FUN_00ef1b74(&local_10);
        return auVar20;
      }
    }
  }
LAB_0086c548:
  return ZEXT816(0);
}

