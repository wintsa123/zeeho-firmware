// 功能：功能未能确认；根据 cVar1 分派处理分支。
// rea decompile_all
// name: FUN_008d7b90
// address: 0x8d7b90
// body: available
// range: 0x8d7b90-0x8d80df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008d7b90(char *param_1)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong unaff_x20;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    cVar1 = FUN_00b44b3c();
    if (cVar1 == '\0') {
      auVar7 = FUN_00b44914(param_1);
      return auVar7;
    }
    auVar7 = FUN_00b45f3c(param_1);
    uVar6 = auVar7._8_8_;
    unaff_x20 = auVar7._0_8_;
    uVar5 = unaff_x20 & 0xff;
    goto LAB_008d7c9c;
  }
  if (0x68 < (byte)(cVar1 - 0xeU)) {
    uVar3 = FUN_005c814c();
    if (uVar3 == 0x10) {
      uVar5 = 4;
    }
    else if (uVar3 < 0x11) {
      uVar5 = 2;
      if ((uVar3 != 1) && (uVar5 = 3, uVar3 != 8)) {
        uVar5 = 0;
      }
    }
    else if (uVar3 == 0x40) {
      uVar5 = 6;
    }
    else {
      uVar5 = 7;
      if ((uVar3 != 0x80) && (uVar5 = 5, uVar3 != 0x20)) {
        uVar5 = 0;
      }
    }
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar5;
    return auVar7;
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
    break;
  case ';':
    uVar3 = FUN_005c814c();
    if (uVar3 == 0x10) goto LAB_008d7ee4;
    if (0x10 < uVar3) goto LAB_008d7c3c;
    if (uVar3 != 1) goto LAB_008d7dc4;
    uVar6 = 2;
    iVar4 = FUN_005c80c4(param_1);
    goto LAB_008d7d60;
  default:
    break;
  case 'Z':
  case '[':
  case '\\':
  case ']':
  case '^':
  case 'k':
  case 'l':
  case 'm':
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
  }
  uVar3 = FUN_005c814c();
  if (uVar3 == 0x10) {
LAB_008d7ee4:
    iVar4 = FUN_005c80c4(param_1);
    if (((byte)(cVar1 + 0x95U) < 0xc) || (uVar6 = 4, (byte)(cVar1 - 0x3cU) < 0x1e)) {
      if (iVar4 == 1) {
        uVar5 = 0x48;
        uVar6 = 0;
      }
      else if (iVar4 == 2) {
        uVar5 = 0x49;
        uVar6 = 0;
      }
      else if (iVar4 == 4) {
        uVar5 = 0x4a;
        uVar6 = 0;
      }
      else if (iVar4 == 8) {
        uVar5 = 0x4b;
        uVar6 = 0;
      }
      else if (iVar4 == 0x10) {
        uVar5 = 0x4c;
        uVar6 = 0;
      }
      else {
        uVar3 = 0;
        if (iVar4 == 0x20) {
          uVar3 = 0x4d;
        }
        uVar5 = (ulong)uVar3;
        uVar6 = 0;
      }
      goto LAB_008d7c9c;
    }
  }
  else if (uVar3 < 0x11) {
    if (uVar3 == 1) {
      iVar4 = FUN_005c80c4(param_1);
      if (((byte)(cVar1 + 0x95U) < 0xc) || (uVar6 = 2, (byte)(cVar1 - 0x3cU) < 0x1e)) {
        if (iVar4 == 1) {
          uVar5 = 0x3c;
          uVar6 = 0;
        }
        else if (iVar4 == 2) {
          uVar5 = 0x3d;
          uVar6 = 0;
        }
        else if (iVar4 == 4) {
          uVar5 = 0x3e;
          uVar6 = 0;
        }
        else if (iVar4 == 8) {
          uVar5 = 0x3f;
          uVar6 = 0;
        }
        else if (iVar4 == 0x10) {
          uVar5 = 0x40;
          uVar6 = 0;
        }
        else {
          uVar3 = 0;
          if (iVar4 == 0x20) {
            uVar3 = 0x41;
          }
          uVar5 = (ulong)uVar3;
          uVar6 = 0;
        }
        goto LAB_008d7c9c;
      }
    }
    else {
LAB_008d7dc4:
      if (uVar3 != 8) {
LAB_008d7c54:
        uVar6 = 0;
        goto LAB_008d7c58;
      }
      iVar4 = FUN_005c80c4(param_1);
      if (((byte)(cVar1 + 0x95U) < 0xc) || (uVar6 = 3, (byte)(cVar1 - 0x3cU) < 0x1e)) {
        if (iVar4 == 1) {
          uVar5 = 0x42;
          uVar6 = 0;
        }
        else if (iVar4 == 2) {
          uVar5 = 0x43;
          uVar6 = 0;
        }
        else if (iVar4 == 4) {
          uVar5 = 0x44;
          uVar6 = 0;
        }
        else if (iVar4 == 8) {
          uVar5 = 0x45;
          uVar6 = 0;
        }
        else if (iVar4 == 0x10) {
          uVar5 = 0x46;
          uVar6 = 0;
        }
        else {
          uVar3 = 0;
          if (iVar4 == 0x20) {
            uVar3 = 0x47;
          }
          uVar5 = (ulong)uVar3;
          uVar6 = 0;
        }
        goto LAB_008d7c9c;
      }
    }
  }
  else {
LAB_008d7c3c:
    if (uVar3 == 0x40) {
      iVar4 = FUN_005c80c4(param_1);
      if (((byte)(cVar1 + 0x95U) < 0xc) || (uVar6 = 6, (byte)(cVar1 - 0x3cU) < 0x1e)) {
        if (iVar4 == 1) {
          uVar5 = 0x54;
          uVar6 = 0;
        }
        else if (iVar4 == 2) {
          uVar5 = 0x55;
          uVar6 = 0;
        }
        else if (iVar4 == 4) {
          uVar5 = 0x56;
          uVar6 = 0;
        }
        else if (iVar4 == 8) {
          uVar5 = 0x57;
          uVar6 = 0;
        }
        else if (iVar4 == 0x10) {
          uVar5 = 0x58;
          uVar6 = 0;
        }
        else {
          uVar3 = 0;
          if (iVar4 == 0x20) {
            uVar3 = 0x59;
          }
          uVar5 = (ulong)uVar3;
          uVar6 = 0;
        }
        goto LAB_008d7c9c;
      }
    }
    else if (uVar3 == 0x80) {
      uVar6 = 7;
LAB_008d7c58:
      iVar4 = FUN_005c80c4(param_1);
      if (((byte)(cVar1 + 0x95U) < 0xc) || ((byte)(cVar1 - 0x3cU) < 0x1e)) {
        uVar5 = 0;
        uVar6 = 0;
        goto LAB_008d7c9c;
      }
    }
    else {
      if (uVar3 != 0x20) goto LAB_008d7c54;
      iVar4 = FUN_005c80c4(param_1);
      if (((byte)(cVar1 + 0x95U) < 0xc) || (uVar6 = 5, (byte)(cVar1 - 0x3cU) < 0x1e)) {
        if (iVar4 == 1) {
          uVar5 = 0x4e;
          uVar6 = 0;
        }
        else if (iVar4 == 2) {
          uVar5 = 0x4f;
          uVar6 = 0;
        }
        else if (iVar4 == 4) {
          uVar5 = 0x50;
          uVar6 = 0;
        }
        else if (iVar4 == 8) {
          uVar5 = 0x51;
          uVar6 = 0;
        }
        else if (iVar4 == 0x10) {
          uVar5 = 0x52;
          uVar6 = 0;
        }
        else {
          uVar3 = 0;
          if (iVar4 == 0x20) {
            uVar3 = 0x53;
          }
          uVar5 = (ulong)uVar3;
          uVar6 = 0;
        }
        goto LAB_008d7c9c;
      }
    }
  }
LAB_008d7d60:
  bVar2 = FUN_005c820c(uVar6,iVar4);
  uVar5 = (ulong)bVar2;
  uVar6 = 0;
LAB_008d7c9c:
  auVar8._8_8_ = uVar6;
  auVar8._0_8_ = unaff_x20 & 0xffffffffffffff00 | uVar5;
  return auVar8;
}

