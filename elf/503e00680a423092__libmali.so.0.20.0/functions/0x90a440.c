// 功能：功能未能确认；根据 (char)local_40 分派处理分支。
// rea decompile_all
// name: FUN_0090a440
// address: 0x90a440
// body: available
// range: 0x90a440-0x90ab7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0090a440(undefined8 *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  byte *pbVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong extraout_x1_01;
  undefined8 extraout_x1_02;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  ulong unaff_x22;
  ulong uVar15;
  ulong unaff_x23;
  undefined8 unaff_x25;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  uint local_a0;
  uint local_8c;
  ulong local_78;
  byte local_70;
  undefined7 uStack_6f;
  undefined8 local_68;
  char local_60;
  undefined7 uStack_5f;
  ulong local_58;
  long local_50;
  undefined4 local_48;
  ulong local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  ulong local_20;
  ulong local_18;
  
  lVar16 = **(long **)(param_2 + 0x20);
  lVar9 = (*(long **)(param_2 + 0x20))[1];
  pbVar10 = *(byte **)(lVar16 + 0x28);
  bVar3 = *pbVar10;
  local_68 = *(undefined8 *)(pbVar10 + 8);
  local_58 = *(ulong *)(*(char **)(param_2 + 0x28) + 8);
  cVar4 = **(char **)(param_2 + 0x28);
  local_70 = bVar3;
  local_60 = cVar4;
  if (cVar4 == '\0') {
    local_8c = FUN_00b44b50();
    cVar2 = FUN_00b44abc(&local_60);
  }
  else {
    local_8c = FUN_005c80c4(&local_60);
    cVar2 = (byte)(cVar4 + 0xa6U) < 0x1d || (byte)(cVar4 - 8U) < 6;
  }
  if (bVar3 == 0) {
    cVar5 = FUN_00b44b3c(&local_70);
    if (cVar5 == '\0') goto LAB_0090a4d8;
LAB_0090a700:
    cVar5 = FUN_0062f34c(&local_70);
    local_20 = CONCAT71(local_20._1_7_,cVar5);
    local_18 = extraout_x1_02;
    cVar4 = local_60;
    if (cVar5 == '\0') goto LAB_0090a4f8;
LAB_0090a720:
    local_a0 = FUN_005c814c(&local_20);
  }
  else {
    if ((byte)(bVar3 - 0xe) < 0x69) goto LAB_0090a700;
LAB_0090a4d8:
    local_18 = local_68;
    local_20 = CONCAT71(local_20._1_7_,local_70);
    if (local_70 != 0) goto LAB_0090a720;
LAB_0090a4f8:
    local_a0 = FUN_00b44b5c(&local_20);
  }
  if (cVar4 == '\0') {
    cVar4 = FUN_00b44b3c(&local_60);
    if (cVar4 != '\0') goto LAB_0090a6c8;
  }
  else if ((byte)(cVar4 - 0xeU) < 0x69) {
LAB_0090a6c8:
    cVar4 = FUN_0062f34c(&local_60);
    local_20 = CONCAT71(local_20._1_7_,cVar4);
    local_18 = extraout_x1_01;
    goto joined_r0x0090a530;
  }
  local_20 = CONCAT71(local_20._1_7_,local_60);
  local_18 = local_58;
  cVar4 = local_60;
joined_r0x0090a530:
  if (cVar4 == '\0') {
    iVar6 = FUN_00b44b5c(&local_20);
  }
  else {
    iVar6 = FUN_005c814c(&local_20);
  }
  FUN_007c9440(&local_20,param_1[1],&local_60);
  FUN_00b2b05c(&local_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_20 & 0xff,local_18);
  if (((char)local_20 == '\0') || (local_a0 <= (uint)(iVar6 * 2))) {
switchD_0090a794_default:
    auVar17 = FUN_00907f18(param_1,param_2);
    return auVar17;
  }
  local_50 = *(long *)(param_2 + 0x40);
  FUN_00620e6c(&local_50);
  local_40 = CONCAT71(uStack_6f,local_70);
  local_38 = local_68;
  local_48 = *(undefined4 *)(param_2 + 0x3c);
  bVar3 = local_70;
  do {
    unaff_x23 = unaff_x23 & 0xffffffffffffff00 | (ulong)bVar3;
    FUN_00b2b05c(&local_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),unaff_x23,local_38);
    if ((char)local_20 != '\x06') {
      FUN_00b2b05c(&local_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_40 & 0xff,local_38);
      if ((char)local_20 == '\x05') {
        auVar17 = FUN_00907f18(param_1,param_2);
        goto LAB_0090a91c;
      }
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = local_18 & 0xffffffff00000000;
      lVar12 = lVar9;
      FUN_008f88a8(param_1,lVar16,lVar9,&local_30,&local_20);
      uVar11 = (uint)lVar12;
      if (cVar2 == '\0') {
        local_a0 = local_a0 >> 1;
        uVar8 = *(undefined8 *)(param_1[1] + 0x30);
        if (local_a0 == 0x10) {
          uVar13 = 4;
LAB_0090aad8:
          uVar14 = 0;
        }
        else {
          if (0x10 < local_a0) {
            if (local_a0 == 0x40) {
              uVar13 = 6;
            }
            else if (local_a0 == 0x80) {
              uVar13 = 7;
            }
            else {
              if (local_a0 != 0x20) goto LAB_0090a824;
              uVar13 = 5;
            }
            goto LAB_0090aad8;
          }
          if (local_a0 == 1) {
            uVar13 = 2;
            goto LAB_0090aad8;
          }
          uVar13 = 3;
          if (local_a0 == 8) goto LAB_0090aad8;
LAB_0090a824:
          auVar17 = FUN_00b44aa4(uVar8);
          uVar14 = auVar17._8_8_;
          local_78 = auVar17._0_8_;
          uVar13 = local_78 & 0xff;
          uVar8 = *(undefined8 *)(param_1[1] + 0x30);
        }
        uVar13 = local_78 & 0xffffffffffffff00 | uVar13;
      }
      else {
        uVar1 = local_a0 >> 1;
        if (uVar1 == 0x40) {
          uVar13 = 10;
        }
        else if (uVar1 < 0x41) {
          if (uVar1 == 0x10) {
            uVar13 = 8;
          }
          else {
            uVar13 = 9;
            if (uVar1 != 0x20) goto switchD_0090a794_caseD_19;
          }
        }
        else if (uVar1 == 0x50) {
          uVar13 = 0xb;
        }
        else {
          uVar13 = 0xc;
          if (uVar1 != 0x80) {
switchD_0090a794_caseD_19:
            uVar13 = 3;
            uVar8 = 0;
            goto LAB_0090a738;
          }
        }
        uVar14 = 0;
        uVar8 = *(undefined8 *)(param_1[1] + 0x30);
      }
      auVar17 = FUN_00901bb4(uVar8,uVar13,uVar14,local_8c >> 1);
      auVar18 = FUN_007df47c(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_50,auVar17._0_8_,
                             auVar17._8_8_,local_30,CONCAT44(uStack_24,local_28),0);
      auVar17 = FUN_007df47c(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_50,auVar17._0_8_,
                             auVar17._8_8_,local_20,local_18,0);
      auVar19 = FUN_00901bb4(*(undefined8 *)(param_1[1] + 0x30),uVar13,uVar14,local_8c);
      auVar17 = FUN_007e3d8c(param_1[1],0x77,&local_50,auVar19._0_8_,auVar19._8_8_,auVar18._0_8_,
                             auVar18._8_8_,param_1[1],auVar17,0);
      if (cVar2 == '\0') {
        auVar17 = FUN_007df47c(param_1[1],0x9f,&local_50,CONCAT71(uStack_5f,local_60),local_58,
                               auVar17._0_8_,auVar17._8_8_,0);
        goto LAB_0090a91c;
      }
      lVar9 = param_1[1];
      uVar8 = FUN_00a4f330(*(undefined8 *)(lVar9 + 0x20));
      iVar6 = FUN_00e9f3a8(uVar8,0);
      uVar11 = iVar6 * 8;
      if (uVar11 == 0x10) {
        uVar8 = 4;
      }
      else if (uVar11 < 0x11) {
        uVar8 = 2;
        if ((uVar11 != 1) && (uVar8 = 3, uVar11 != 8)) {
LAB_0090aa64:
          uVar8 = 0;
        }
      }
      else if (uVar11 == 0x40) {
        uVar8 = 6;
      }
      else {
        uVar8 = 7;
        if ((uVar11 != 0x80) && (uVar8 = 5, uVar11 != 0x20)) goto LAB_0090aa64;
      }
      FUN_007e2ee4(lVar9,0,&local_50,uVar8,0,1,0);
      auVar17 = FUN_007e3d8c(lVar9,0xa8,&local_50,CONCAT71(uStack_5f,local_60),local_58,
                             auVar17._0_8_,auVar17._8_8_);
LAB_0090a91c:
      if (local_50 == 0) {
        return auVar17;
      }
      FUN_00ef1b74(&local_50);
      return auVar17;
    }
    uVar11 = (uint)local_40 & 0xff;
    unaff_x25 = *(undefined8 *)(param_1[1] + 0x30);
    if ((char)local_40 == '\0') {
      bVar3 = FUN_00b45f20(&local_40);
      uVar13 = (ulong)bVar3;
      uVar11 = (uint)local_40 & 0xff;
      uVar8 = extraout_x1;
      if ((char)local_40 != '\0') goto LAB_0090a738;
      uVar15 = unaff_x22 & 0xffffffffffffff00 | uVar13;
      uVar7 = FUN_00b44b50(&local_40);
      uVar7 = uVar7 >> 1 & 0x7fffffff;
      uVar13 = unaff_x22 & 0xffffff00 | uVar13;
LAB_0090a5fc:
      bVar3 = FUN_005c820c(uVar13,uVar7);
    }
    else {
      switch((char)local_40) {
      case '\x0e':
      case '\x0f':
      case '\x10':
      case '\x11':
      case '\x12':
      case '\x13':
      case '\x14':
      case '\x15':
      case '\x16':
      case '\x17':
      case '\x18':
      case '<':
      case '=':
      case '>':
      case '?':
      case '@':
      case 'A':
        uVar13 = 2;
        uVar8 = 0;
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
        goto switchD_0090a794_caseD_19;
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
        uVar8 = 0;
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
        uVar8 = 0;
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
        uVar8 = 0;
        break;
      case ';':
        uVar13 = 7;
        uVar8 = 0;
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
        uVar8 = 0;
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
        uVar8 = 0;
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
        uVar8 = 0;
        break;
      default:
        goto switchD_0090a794_default;
      }
LAB_0090a738:
      uVar15 = unaff_x22 & 0xffffffffffffff00 | uVar13;
      uVar7 = FUN_005c80c4(&local_40);
      uVar7 = uVar7 >> 1 & 0x7fffffff;
      uVar13 = unaff_x22 & 0xffffff00 | uVar13;
      if ((0xb < (uVar11 - 0x6b & 0xff)) && (0x1d < (uVar11 - 0x3c & 0xff))) goto LAB_0090a5fc;
      bVar3 = FUN_0071b1b8(uVar13,uVar7);
    }
    uVar14 = 0;
    if (bVar3 == 0) {
      bVar3 = FUN_00b45044(unaff_x25,uVar15,uVar8,uVar7);
      uVar14 = extraout_x1_00;
    }
    local_40 = CONCAT71(local_40._1_7_,bVar3);
    unaff_x22 = uVar15;
    local_38 = uVar14;
  } while( true );
}

