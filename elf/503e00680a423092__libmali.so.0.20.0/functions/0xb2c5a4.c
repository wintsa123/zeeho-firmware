// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00b2c5a4
// address: 0xb2c5a4
// body: available
// range: 0xb2c5a4-0xb2ca9b inclusive
// range: 0xb2cadc-0xb2cd57 inclusive
// range: 0xb2ce1c-0xb2ce33 inclusive
// range: 0xb2cf9c-0xb2d253 inclusive
// range: 0xb2d264-0xb2d26b inclusive
// range: 0xb2d2d4-0xb2d2e7 inclusive
// range: 0xb2d308-0xb2d317 inclusive
// range: 0xb2d370-0xb2d37f inclusive
// range: 0xb2d3d0-0xb2d3d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b2d3d0) */

void FUN_00b2c5a4(long *param_1,undefined8 param_2)

{
  long *plVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  undefined1 extraout_w1;
  ulong uVar13;
  uint uVar14;
  undefined1 uVar15;
  ulong uVar16;
  undefined2 *puVar17;
  byte *pbVar18;
  byte local_50 [8];
  undefined1 local_48 [8];
  byte local_40;
  byte local_38 [8];
  byte local_30 [8];
  byte local_28 [8];
  byte local_20 [8];
  undefined8 local_18;
  undefined1 local_10 [8];
  undefined8 local_8;
  
  plVar10 = param_1;
  do {
    cVar3 = (char)plVar10 - (char)param_1;
    *(undefined1 *)(plVar10 + 0x8a) = 1;
    *(char *)((long)plVar10 + 0x9a4) = cVar3;
    plVar1 = (long *)((long)plVar10 + 1);
    *(char *)((long)plVar10 + 0x4cc) = cVar3;
    plVar10 = plVar1;
  } while (plVar1 != (long *)((long)param_1 + 0x7c));
  *(undefined1 *)((long)param_1 + 0x4c9) = 0;
  if (param_1[0x15] == 0) {
    if (param_1[0x14] == 0) {
      if (param_1[0x13] == 0) {
        if (param_1[0x12] == 0) {
          if (param_1[0x11] == 0) {
            if (param_1[0x10] == 0) {
              uVar4 = 2;
              if (param_1[0xf] == 0) {
                uVar4 = 1;
              }
              uVar14 = (uint)(param_1[0xf] != 0);
            }
            else {
              uVar4 = 3;
              uVar14 = 2;
            }
          }
          else {
            uVar4 = 4;
            uVar14 = 3;
          }
        }
        else {
          uVar4 = 5;
          uVar14 = 4;
        }
      }
      else {
        uVar4 = 6;
        uVar14 = 5;
      }
    }
    else {
      uVar4 = 7;
      uVar14 = 6;
    }
    uVar15 = (undefined1)uVar14;
    uVar5 = uVar4 + 1;
    cVar3 = *(char *)((long)param_1 + (ulong)(uVar4 - 1) + 0x450);
    *(undefined1 *)((long)param_1 + (ulong)uVar4 + 0x4cc) = uVar15;
    *(char *)((long)param_1 + (ulong)uVar4 + 0x9a4) = (char)(uVar4 - 1);
    *(char *)((long)param_1 + (ulong)uVar4 + 0x450) = cVar3 * '\x02';
    *(undefined1 *)((long)param_1 + (long)(int)uVar4 + 0x14bf0) = 2;
    if (uVar5 != 8) {
      uVar9 = uVar4 + 2;
      *(char *)((long)param_1 + (ulong)uVar5 + 0x450) =
           *(char *)((long)param_1 + (ulong)uVar4 + 0x450) * '\x02';
      *(undefined1 *)((long)param_1 + (ulong)uVar5 + 0x4cc) = uVar15;
      *(char *)((long)param_1 + (ulong)uVar5 + 0x9a4) = (char)uVar4;
      *(undefined1 *)((long)param_1 + (long)(int)uVar5 + 0x14bf0) = 2;
      if (uVar9 != 8) {
        uVar7 = uVar4 + 3;
        *(char *)((long)param_1 + (ulong)uVar9 + 0x450) =
             *(char *)((long)param_1 + (ulong)uVar5 + 0x450) * '\x02';
        *(undefined1 *)((long)param_1 + (ulong)uVar9 + 0x4cc) = uVar15;
        *(char *)((long)param_1 + (ulong)uVar9 + 0x9a4) = (char)uVar5;
        *(undefined1 *)((long)param_1 + (long)(int)uVar9 + 0x14bf0) = 2;
        if (uVar7 != 8) {
          uVar5 = uVar4 + 4;
          *(char *)((long)param_1 + (ulong)uVar7 + 0x450) =
               *(char *)((long)param_1 + (ulong)uVar9 + 0x450) * '\x02';
          *(undefined1 *)((long)param_1 + (ulong)uVar7 + 0x4cc) = uVar15;
          *(char *)((long)param_1 + (ulong)uVar7 + 0x9a4) = (char)uVar9;
          *(undefined1 *)((long)param_1 + (long)(int)uVar7 + 0x14bf0) = 2;
          if (uVar5 != 8) {
            uVar9 = uVar4 + 5;
            *(char *)((long)param_1 + (ulong)uVar5 + 0x450) =
                 *(char *)((long)param_1 + (ulong)uVar7 + 0x450) * '\x02';
            *(undefined1 *)((long)param_1 + (ulong)uVar5 + 0x4cc) = uVar15;
            *(char *)((long)param_1 + (ulong)uVar5 + 0x9a4) = (char)uVar7;
            *(undefined1 *)((long)param_1 + (long)(int)uVar5 + 0x14bf0) = 2;
            if (uVar9 != 8) {
              cVar3 = *(char *)((long)param_1 + (ulong)uVar5 + 0x450);
              *(undefined1 *)((long)param_1 + (ulong)uVar9 + 0x4cc) = uVar15;
              *(char *)((long)param_1 + (ulong)uVar9 + 0x450) = cVar3 * '\x02';
              *(char *)((long)param_1 + (ulong)uVar9 + 0x9a4) = (char)uVar5;
              *(undefined1 *)((long)param_1 + (long)(int)uVar9 + 0x14bf0) = 2;
              if (uVar4 == 1) {
                *(undefined1 *)((long)param_1 + 0x4d3) = uVar15;
                *(undefined1 *)((long)param_1 + 0x9ab) = 6;
                *(char *)((long)param_1 + 0x457) = *(char *)((long)param_1 + 0x456) * '\x02';
                *(undefined1 *)((long)param_1 + 0x14bf7) = 2;
              }
            }
          }
        }
      }
    }
    uVar4 = uVar14 - 1;
    if (1 < uVar4) goto LAB_00b2c79c;
  }
  else {
    uVar4 = 6;
    uVar14 = 7;
LAB_00b2c79c:
    do {
      while (((uVar4 & 0xff) == 0 || (param_1[(ulong)(byte)uVar4 + 0xe] == 0))) {
        uVar5 = uVar4 - 1;
        *(char *)((long)param_1 + (ulong)uVar4 + 0x9a4) = (char)uVar14;
        *(char *)((long)param_1 + (ulong)uVar4 + 0x4cc) = (char)uVar14;
        *(undefined1 *)((long)param_1 + (ulong)(byte)uVar4 + 0x14bf0) = 1;
        uVar4 = uVar5;
        if (uVar5 == 1) goto LAB_00b2c7d4;
      }
      uVar5 = uVar4 - 1;
      uVar14 = uVar4;
      uVar4 = uVar5;
    } while (uVar5 != 1);
  }
LAB_00b2c7d4:
  if (param_1[0x1b] == 0) {
    lVar11 = param_1[0x18];
    if (lVar11 == 0) {
      *(undefined1 *)((long)param_1 + 0x4d9) = *(undefined1 *)((long)param_1 + 0x4d3);
      *(undefined1 *)((long)param_1 + 0x45d) = *(undefined1 *)((long)param_1 + 0x457);
      *(undefined1 *)((long)param_1 + 0x9b1) = 7;
      *(undefined1 *)((long)param_1 + 0x14bfd) = 3;
      if (param_1[0x1a] == 0) {
        lVar11 = 0;
        goto LAB_00b2d008;
      }
      goto LAB_00b2d030;
    }
    *(undefined1 *)((long)param_1 + 0x4d9) = 10;
    *(undefined1 *)((long)param_1 + 0x9b1) = 10;
    *(char *)((long)param_1 + 0x45d) = *(char *)((long)param_1 + 0x45a) * '\x02';
    *(undefined1 *)((long)param_1 + 0x14bfd) = 4;
    if (param_1[0x1a] == 0) {
LAB_00b2d008:
      *(undefined1 *)(param_1 + 0x9b) = *(undefined1 *)((long)param_1 + 0x4d3);
      *(undefined1 *)((long)param_1 + 0x45c) = *(undefined1 *)((long)param_1 + 0x457);
      *(undefined1 *)(param_1 + 0x136) = 7;
      *(undefined1 *)((long)param_1 + 0x14bfc) = 3;
      goto joined_r0x00b2d02c;
    }
  }
  else {
    lVar11 = param_1[0x18];
    if (param_1[0x1a] == 0) goto LAB_00b2d008;
joined_r0x00b2d02c:
    if (lVar11 == 0) {
LAB_00b2d030:
      *(undefined1 *)((long)param_1 + 0x4d6) = *(undefined1 *)((long)param_1 + 0x4d2);
      *(undefined1 *)((long)param_1 + 0x45a) = *(undefined1 *)((long)param_1 + 0x456);
      *(undefined1 *)((long)param_1 + 0x9ae) = 6;
      *(undefined1 *)((long)param_1 + 0x14bfa) = 3;
      lVar11 = param_1[0x17];
      goto joined_r0x00b2d054;
    }
  }
  lVar11 = param_1[0x17];
joined_r0x00b2d054:
  if (lVar11 == 0) {
    *(undefined1 *)((long)param_1 + 0x4d5) = *(undefined1 *)((long)param_1 + 0x4d1);
    *(undefined1 *)((long)param_1 + 0x459) = *(undefined1 *)((long)param_1 + 0x455);
    *(undefined1 *)((long)param_1 + 0x9ad) = 5;
    *(undefined1 *)((long)param_1 + 0x14bf9) = 3;
    lVar11 = param_1[0x16];
  }
  else {
    lVar11 = param_1[0x16];
  }
  if (lVar11 == 0) {
    *(undefined1 *)((long)param_1 + 0x4d4) = *(undefined1 *)((long)param_1 + 0x4d5);
    *(undefined1 *)(param_1 + 0x8b) = *(undefined1 *)((long)param_1 + 0x459);
    *(undefined1 *)((long)param_1 + 0x9ac) = 9;
    *(undefined1 *)(param_1 + 0x297f) = 8;
  }
  plVar10 = param_1 + 0x1c;
  pbVar18 = (byte *)((long)param_1 + 0x4da);
  uVar4 = 0xf;
  uVar14 = 0xe;
  do {
    local_50[0] = (byte)uVar14;
    if (*plVar10 == 0) {
      uVar5 = uVar14 - 0x19;
      if (uVar5 < 0x5e) goto LAB_00b2c9a8;
      local_48[0] = 2;
      uVar5 = FUN_005c80c4(local_50);
      bVar2 = local_50[0];
      if (*(code **)(*param_1 + 0x48) != (code *)&DAT_0062d2b0) {
        cVar3 = (**(code **)(*param_1 + 0x48))(param_1,local_50[0]);
        switch(cVar3) {
        case '\x01':
          goto switchD_00b2cb84_caseD_1;
        default:
          uVar9 = 9;
          uVar13 = 2;
          uVar16 = 7;
          iVar6 = 1;
          puVar17 = &DAT_0129d040;
LAB_00b2cbd4:
          do {
            if ((uint)uVar16 < 9) {
                    /* WARNING: Could not recover jumptable at 0x00b2cbe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)((long)(short)puVar17[uVar16] * 4 + 0xb2cbec))();
              return;
            }
            uVar13 = uVar13 >> 1;
            iVar6 = iVar6 * 2;
          } while ((int)uVar13 != 1);
LAB_00b2cbfc:
          uVar7 = 1;
          uVar8 = uVar9;
LAB_00b2cc00:
          local_30[0] = FUN_005c820c(uVar8,uVar7);
          if ((local_30[0] == 0) || (param_1[(long)(int)(uint)local_30[0] + 0xe] == 0)) {
            local_30[0] = (byte)uVar8;
          }
          else {
            uVar8 = (uint)local_30[0];
          }
          uVar9 = FUN_005c814c(local_30);
          if ((uVar9 == 0) || ((uVar9 - 1 & uVar9) != 0)) {
            uVar9 = uVar9 | uVar9 >> 1;
            uVar9 = uVar9 | uVar9 >> 2;
            uVar9 = uVar9 | uVar9 >> 4;
            uVar9 = uVar9 | uVar9 >> 8;
            uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
          }
          local_18 = 0;
          local_10[0] = (undefined1)uVar8;
          local_8 = 0;
          bVar2 = *(byte *)((long)param_1 + (long)(int)uVar8 + 0x4cc);
          local_28[0] = bVar2;
          local_20[0] = bVar2;
          if (bVar2 != uVar8) {
            if (bVar2 == 0) {
              uVar7 = FUN_00b44b5c();
            }
            else {
              uVar7 = FUN_005c814c(local_20);
            }
            uVar8 = FUN_005c814c(local_10);
            if (uVar7 < uVar8) {
              uVar8 = FUN_005c814c(local_28);
              uVar7 = 0;
              if (uVar8 != 0) {
                uVar7 = uVar9 / uVar8;
              }
              iVar6 = uVar7 * iVar6;
            }
          }
          *pbVar18 = bVar2;
          pbVar18[-0x7c] = (byte)iVar6;
          uVar7 = FUN_005c80c4(local_50);
          if ((uVar7 - 1 & uVar7) == 0) {
            uVar9 = (uint)local_50[0];
          }
          else {
            puVar17 = (undefined2 *)0x20;
            uVar16 = (ulong)(local_50[0] - 0xe);
            uVar7 = 1 << (ulong)(0x20U - (int)LZCOUNT(uVar7 - 1) & 0x1f);
            switch(uVar16) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 0x2e:
            case 0x2f:
            case 0x30:
            case 0x31:
            case 0x32:
            case 0x33:
              uVar12 = 2;
              break;
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x34:
            case 0x35:
            case 0x36:
            case 0x37:
            case 0x38:
            case 0x39:
              uVar12 = 3;
              break;
            case 0x15:
            case 0x16:
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x3a:
            case 0x3b:
            case 0x3c:
            case 0x3d:
            case 0x3e:
            case 0x3f:
              uVar12 = 4;
              break;
            case 0x1e:
            case 0x1f:
            case 0x20:
            case 0x21:
            case 0x22:
            case 0x23:
            case 0x24:
            case 0x25:
            case 0x40:
            case 0x41:
            case 0x42:
            case 0x43:
            case 0x44:
            case 0x45:
              uVar12 = 5;
              break;
            case 0x26:
            case 0x27:
            case 0x28:
            case 0x29:
            case 0x2a:
            case 0x2b:
            case 0x2c:
            case 0x46:
            case 0x47:
            case 0x48:
            case 0x49:
            case 0x4a:
            case 0x4b:
              uVar12 = 6;
              break;
            case 0x2d:
              uVar12 = 7;
              break;
            case 0x4c:
            case 0x4d:
            case 0x4e:
            case 0x4f:
            case 0x50:
            case 0x5d:
            case 0x5e:
            case 0x5f:
              uVar12 = 8;
              break;
            case 0x51:
            case 0x52:
            case 0x53:
            case 0x54:
            case 0x55:
            case 0x56:
            case 0x60:
            case 0x61:
            case 0x62:
            case 99:
            case 100:
              uVar12 = 9;
              break;
            case 0x57:
            case 0x58:
            case 0x59:
            case 0x5a:
            case 0x5b:
            case 0x5c:
            case 0x65:
            case 0x66:
            case 0x67:
            case 0x68:
              uVar12 = 10;
              break;
            default:
              goto switchD_00b2d160_default;
            }
            uVar9 = FUN_005c820c(uVar12);
          }
          uVar7 = (uint)local_50[0];
          if ((uint)local_50[0] == (uVar9 & 0xff)) {
            pbVar18[0x4d8] = 1;
            if (cVar3 == '\x05') {
              *(undefined1 *)((long)param_1 + (long)(int)(uint)local_50[0] + 0x14bf0) = 5;
            }
            else if (cVar3 == '\x06') {
              *(undefined1 *)((long)param_1 + (long)(int)uVar7 + 0x14bf0) = 6;
            }
            else {
              uVar15 = 5;
              if (uVar5 != 1) {
                uVar15 = 6;
              }
              *(undefined1 *)((long)param_1 + (long)(int)uVar7 + 0x14bf0) = uVar15;
            }
          }
          else {
            pbVar18[0x4d8] = (byte)uVar9;
            *(undefined1 *)((long)param_1 + (long)(int)uVar7 + 0x14bf0) = 7;
          }
          goto LAB_00b2c840;
        case '\x05':
        case '\x06':
          goto switchD_00b2cb84_caseD_5;
        case '\a':
          goto switchD_00b2cb84_caseD_7;
        }
      }
      local_40 = local_50[0];
      iVar6 = FUN_005c80c4();
      if (iVar6 == 1) {
        local_38[0] = bVar2;
        FUN_005c80c4(local_38);
        uVar5 = local_38[0] - 0xe;
        if (0x68 < uVar5) goto LAB_00b2c9a8;
        goto LAB_00b2cb04;
      }
switchD_00b2cb84_caseD_1:
      if (uVar4 < 0x5a) {
        uVar9 = uVar4;
        do {
          switch(uVar9 & 0xff) {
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
            local_20[0] = 3;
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
            local_20[0] = 4;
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
            local_20[0] = 5;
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
            local_20[0] = 6;
            break;
          case 0x3b:
            local_20[0] = 7;
            break;
          default:
            local_20[0] = 2;
          }
          local_28[0] = (byte)uVar9;
          uVar7 = FUN_005c814c(local_20);
          uVar8 = FUN_005c814c(local_48);
          if (((uVar8 < uVar7) && (uVar7 = FUN_005c80c4(local_28), uVar7 == uVar5)) &&
             (param_1[(ulong)(byte)uVar9 + 0xe] != 0)) {
            pbVar18[0x4d8] = local_28[0];
            *pbVar18 = local_28[0];
            pbVar18[-0x7c] = 1;
            *(undefined1 *)((long)param_1 + (ulong)local_50[0] + 0x14bf0) = 1;
            goto LAB_00b2c840;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 != 0x5a);
      }
      else {
switchD_00b2cb84_caseD_7:
        if (uVar4 == 0x77) {
switchD_00b2cb84_caseD_5:
          local_38[0] = local_50[0];
          FUN_005c80c4(local_38);
          uVar5 = local_38[0] - 0xe;
          if (uVar5 < 0x69) {
LAB_00b2cb04:
                    /* WARNING: Could not emulate address calculation at 0x00b2cb0c */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)((long)(short)(&DAT_0129cf5c)[uVar5] * 4 + 0xb2cb1c))();
            return;
          }
LAB_00b2c9a8:
                    /* WARNING: Could not recover jumptable at 0x00b2c9b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((long)(char)(&DAT_0129ce58)[uVar5] * 4 + 0xb2c9bc))();
          return;
        }
      }
      uVar9 = uVar4;
      while( true ) {
        local_20[0] = (byte)uVar9;
        switch(uVar9 & 0xff) {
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
          iVar6 = 3;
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
          iVar6 = 4;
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
          iVar6 = 5;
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
          iVar6 = 6;
          break;
        case 0x3b:
          iVar6 = 7;
          break;
        default:
          iVar6 = 2;
          break;
        case 0x5a:
        case 0x5b:
        case 0x5c:
        case 0x5d:
        case 0x5e:
        case 0x6b:
        case 0x6c:
        case 0x6d:
          iVar6 = 8;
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
          goto LAB_00b2c978;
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
          iVar6 = 10;
        }
        if (((iVar6 == 2) && (uVar7 = FUN_005c80c4(local_20), uVar5 < uVar7)) &&
           (param_1[(long)(int)uVar9 + 0xe] != 0)) break;
LAB_00b2c978:
        uVar9 = uVar9 + 1;
        if (uVar9 == 0x77) goto switchD_00b2cb84_caseD_5;
      }
      pbVar18[0x4d8] = local_20[0];
      *pbVar18 = local_20[0];
      pbVar18[-0x7c] = 1;
      *(undefined1 *)((long)param_1 + (ulong)local_50[0] + 0x14bf0) = 7;
    }
LAB_00b2c840:
    pbVar18 = pbVar18 + 1;
    plVar10 = plVar10 + 1;
    uVar14 = uVar14 + 1 & 0xff;
    uVar4 = uVar4 + 1;
    if (pbVar18 == (byte *)((long)param_1 + 0x543)) {
      uVar13 = 0;
      do {
        lVar11 = (**(code **)(*param_1 + 0x310))(param_1,param_2,uVar13 & 0xffffffff);
        uVar16 = uVar13 + 1;
        param_1[uVar13 + 0xa9] = lVar11;
        *(undefined1 *)((long)param_1 + uVar13 + 0x928) = extraout_w1;
        uVar13 = uVar16;
      } while (uVar16 != 0x7c);
      return;
    }
  } while( true );
switchD_00b2d160_default:
  while (uVar8 = uVar9, uVar7 != 2) {
    if (uVar7 == 4) {
      lVar11 = 0x5c;
LAB_00b2ce1c:
      if (param_1[lVar11 + 0xe] != 0) goto LAB_00b2cc00;
      uVar13 = (ulong)(uVar7 >> 1);
      iVar6 = iVar6 * 2;
      goto LAB_00b2cbd4;
    }
    if (uVar7 == 8) {
      lVar11 = 0x5d;
      goto LAB_00b2ce1c;
    }
    if (uVar7 == 0x10) {
      lVar11 = 0x5e;
      goto LAB_00b2ce1c;
    }
    uVar7 = uVar7 >> 1;
    iVar6 = iVar6 * 2;
    if (uVar7 == 1) goto LAB_00b2cbfc;
  }
  uVar7 = 2;
  if (param_1[0x68] != 0) goto LAB_00b2cc00;
  iVar6 = iVar6 * 2;
  goto LAB_00b2cbfc;
}

