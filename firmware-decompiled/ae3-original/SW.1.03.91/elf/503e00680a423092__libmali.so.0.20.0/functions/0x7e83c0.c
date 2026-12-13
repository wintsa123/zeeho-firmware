// 功能：功能未能确认；根据 cVar6 分派处理分支。
// rea decompile_all
// name: FUN_007e83c0
// address: 0x7e83c0
// body: available
// range: 0x7e83c0-0x7e8a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007e83c0(long param_1,long param_2,uint param_3)

{
  long lVar1;
  undefined1 (*pauVar2) [12];
  ushort uVar3;
  uint uVar4;
  undefined2 uVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined2 uVar11;
  code *pcVar12;
  long *plVar13;
  uint uVar14;
  ulong uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong unaff_x25;
  long lVar20;
  ulong unaff_x27;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [12];
  undefined8 local_1d8;
  long local_1b0;
  uint local_180;
  uint local_17c;
  uint local_170;
  uint local_160;
  uint local_150;
  ulong local_138;
  ulong local_128;
  undefined1 local_110 [8];
  undefined8 local_108;
  long local_100;
  undefined4 local_f8;
  undefined1 local_f0 [16];
  long *local_e0;
  uint local_d8;
  undefined4 local_d4;
  long local_d0 [8];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_110[0] = **(undefined1 **)(param_2 + 0x28);
  local_108 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_180 = FUN_0062f3e0(local_110);
  auVar21 = FUN_0062f34c(local_110);
  auVar21._8_8_ = auVar21._8_8_;
  auVar21._0_8_ = auVar21._0_8_;
  local_100 = *(long *)(param_2 + 0x40);
  FUN_00620e6c(&local_100);
  uVar3 = *(ushort *)(param_2 + 0x38);
  local_f8 = *(undefined4 *)(param_2 + 0x3c);
  local_e0 = local_d0;
  local_90 = auStack_80;
  local_88 = 0;
  local_84 = 8;
  local_d8 = 0;
  local_d4 = 4;
  if (4 < uVar3) {
    FUN_00ffe354(&local_e0,local_e0,uVar3,0x10);
  }
  for (plVar13 = local_e0; local_e0 + (ulong)uVar3 * 2 != plVar13; plVar13 = plVar13 + 2) {
    if (plVar13 != (long *)0x0) {
      *plVar13 = 0;
      *(undefined4 *)(plVar13 + 1) = 0;
    }
  }
  local_17c = local_180;
  if (param_3 != 0) {
    if (param_3 < local_180) {
      local_180 = param_3;
    }
    local_17c = param_3;
  }
  local_d8 = (uint)uVar3;
  if (local_180 == 0) {
    uVar14 = 0;
  }
  else {
    local_1b0 = 0;
    do {
      auVar21 = local_f0;
      if (*(ushort *)(param_2 + 0x38) != 0) {
        lVar20 = 0;
        lVar18 = (ulong)(*(ushort *)(param_2 + 0x38) - 1) * 0x28 + 0x28;
        lVar19 = 0;
        do {
          while( true ) {
            lVar1 = *(long *)(param_2 + 0x20) + lVar20;
            lVar17 = *(long *)(*(long *)(param_2 + 0x20) + lVar20);
            uVar14 = *(uint *)(lVar1 + 8);
            uVar15 = *(ulong *)(lVar1 + 8);
            lVar1 = (ulong)uVar14 * 0x10;
            cVar6 = *(char *)(*(long *)(lVar17 + 0x28) + lVar1);
            local_f0._8_8_ = *(undefined8 *)(*(long *)(lVar17 + 0x28) + lVar1 + 8);
            local_f0[0] = cVar6;
            if (cVar6 == '\0') break;
            if ((byte)(cVar6 - 0xeU) < 0x69) {
              switch(cVar6) {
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
                uVar9 = 3;
                auVar22._8_8_ = 0;
                auVar22._0_8_ = unaff_x25;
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
                uVar9 = 4;
                auVar22._8_8_ = 0;
                auVar22._0_8_ = unaff_x25;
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
                uVar9 = 5;
                auVar22._8_8_ = 0;
                auVar22._0_8_ = unaff_x25;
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
                uVar9 = 6;
                auVar22._8_8_ = 0;
                auVar22._0_8_ = unaff_x25;
                break;
              case ';':
                uVar9 = 7;
                auVar22._8_8_ = 0;
                auVar22._0_8_ = unaff_x25;
                break;
              default:
                uVar9 = 2;
                auVar22._8_8_ = 0;
                auVar22._0_8_ = unaff_x25;
                break;
              case 'Z':
              case '[':
              case '\\':
              case ']':
              case '^':
              case 'k':
              case 'l':
              case 'm':
                uVar9 = 8;
                auVar22._8_8_ = 0;
                auVar22._0_8_ = unaff_x25;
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
                uVar9 = 9;
                auVar22._8_8_ = 0;
                auVar22._0_8_ = unaff_x25;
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
                uVar9 = 10;
                auVar22._8_8_ = 0;
                auVar22._0_8_ = unaff_x25;
              }
              goto LAB_007e85c4;
            }
LAB_007e854c:
            auVar21._8_8_ = local_f0._8_8_;
            auVar21._0_8_ = local_f0._0_8_;
            lVar20 = lVar20 + 0x28;
            *(long *)((long)local_e0 + lVar19) = lVar17;
            *(uint *)((long)local_e0 + lVar19 + 8) = uVar14;
            lVar19 = lVar19 + 0x10;
            if (lVar20 == lVar18) goto LAB_007e86c4;
          }
          cVar6 = FUN_00b44b3c(local_f0);
          if (cVar6 == '\0') goto LAB_007e854c;
          auVar22 = FUN_00b45f20(local_f0);
          uVar9 = auVar22._0_8_ & 0xff;
LAB_007e85c4:
          local_1d8 = auVar22._8_8_;
          plVar13 = *(long **)(param_1 + 0x10);
          unaff_x25 = auVar22._0_8_ & 0xffffffffffffff00 | uVar9;
          pauVar2 = (undefined1 (*) [12])((long)local_e0 + lVar19);
          pcVar12 = *(code **)(*plVar13 + 0x30);
          uVar10 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
          if (pcVar12 == FUN_0062c514) {
            iVar8 = FUN_00e9f3a8(uVar10,0);
            uVar4 = iVar8 * 8;
            if (uVar4 == 0x10) {
              uVar9 = 4;
            }
            else if (uVar4 < 0x11) {
              uVar9 = 2;
              if ((uVar4 != 1) && (uVar9 = 3, uVar4 != 8)) {
LAB_007e8640:
                uVar9 = 0;
              }
            }
            else if (uVar4 == 0x40) {
              uVar9 = 6;
            }
            else {
              uVar9 = 7;
              if ((uVar4 != 0x80) && (uVar9 = 5, uVar4 != 0x20)) goto LAB_007e8640;
            }
          }
          else {
            bVar7 = (*pcVar12)(plVar13,uVar10);
            uVar9 = (ulong)bVar7;
          }
          unaff_x27 = unaff_x27 & 0xffffffffffffff00 | uVar9;
          lVar20 = lVar20 + 0x28;
          FUN_007e335c(param_1,local_1b0,&local_100,unaff_x27,0);
          auVar23 = FUN_007e3d8c(param_1,0x76,&local_100,unaff_x25,local_1d8,lVar17,
                                 uVar15 & 0xffffffff00000000 | (ulong)uVar14);
          auVar21._8_8_ = local_f0._8_8_;
          auVar21._0_8_ = local_f0._0_8_;
          *pauVar2 = auVar23;
          lVar19 = lVar19 + 0x10;
        } while (lVar20 != lVar18);
      }
LAB_007e86c4:
      plVar13 = local_e0;
      uVar11 = *(undefined2 *)(param_2 + 0x18);
      local_f0 = auVar21;
      switch(uVar11) {
      case 0x86:
      case 0x87:
      case 0x88:
      case 0x89:
      case 0x8a:
        local_138 = local_138 & 0xffffffffffffff00 |
                    (ulong)*(byte *)(*(long *)(*local_e0 + 0x28) +
                                    (ulong)*(uint *)(local_e0 + 1) * 0x10);
        auVar21 = FUN_007e07e0(param_1,local_138,
                               *(undefined8 *)
                                (*(long *)(*local_e0 + 0x28) + (ulong)*(uint *)(local_e0 + 1) * 0x10
                                + 8),local_e0[2],local_e0[3]);
        uVar14 = local_160 & 0xfffff000;
        uVar5 = (undefined2)uVar14;
        local_160 = CONCAT22(local_160._2_2_,uVar5);
        auVar21 = FUN_007e3d8c(param_1,uVar11,&local_100,auVar21._0_8_,auVar21._8_8_,*plVar13,
                               plVar13[1],uVar14,auVar21,uVar5);
        goto LAB_007e86f8;
      default:
        uVar14 = (uint)*(ushort *)(param_2 + 0x48);
        break;
      case 0x95:
        uVar11 = 0x94;
        uVar14 = local_150 & 0xfffff000;
        local_150 = CONCAT22(local_150._2_2_,(short)uVar14);
        break;
      case 0xa2:
      case 0xaa:
        local_f0._8_8_ = *(undefined8 *)(local_e0[2] + 0x58);
        local_f0._1_7_ = auVar21._1_7_;
        local_f0[0] = *(undefined1 *)(local_e0[2] + 0x50);
        auVar21 = FUN_0062f34c(local_f0);
        plVar13 = local_e0;
        uVar11 = *(undefined2 *)(param_2 + 0x18);
        auVar21 = FUN_007dcf54(param_1,auVar21._0_8_,auVar21._8_8_);
        uVar14 = local_170 & 0xfffff000;
        uVar5 = (undefined2)uVar14;
        local_170 = CONCAT22(local_170._2_2_,uVar5);
        local_f0 = FUN_007e3d8c(param_1,uVar11,&local_100,auVar21._0_8_,auVar21._8_8_,*plVar13,
                                plVar13[1],uVar14,auVar21,uVar5);
        FUN_00623230(&local_90,local_f0);
        goto LAB_007e870c;
      }
      auVar21 = FUN_007e1d48(param_1,uVar11,&local_100,auVar21._0_8_,auVar21._8_8_,local_e0,local_d8
                             ,uVar14);
LAB_007e86f8:
      local_f0 = auVar21;
      FUN_00623230(&local_90,local_f0);
LAB_007e870c:
      uVar14 = (int)local_1b0 + 1;
      local_1b0 = local_1b0 + 1;
    } while (local_180 != (uint)local_1b0);
  }
  for (; uVar14 < local_17c; uVar14 = uVar14 + 1) {
    auVar21 = FUN_007d7930(param_1,auVar21._0_8_,auVar21._8_8_);
    local_f0 = auVar21;
    FUN_00623230(&local_90,local_f0);
  }
  uVar16 = *(undefined8 *)(param_1 + 0x30);
  bVar7 = FUN_005c820c(auVar21._0_8_ & 0xff,local_17c);
  uVar10 = 0;
  if (bVar7 == 0) {
    auVar21 = FUN_00b45044(uVar16,auVar21._0_8_,auVar21._8_8_,local_17c);
    uVar10 = auVar21._8_8_;
    local_128 = auVar21._0_8_;
    bVar7 = auVar21[0];
  }
  auVar21 = FUN_007e204c(param_1,local_128 & 0xffffffffffffff00 | (ulong)bVar7,uVar10,&local_100,
                         local_90,local_88);
  if (local_e0 != local_d0) {
    free(local_e0);
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  if (local_100 != 0) {
    FUN_00ef1b74(&local_100);
  }
  return auVar21;
}

