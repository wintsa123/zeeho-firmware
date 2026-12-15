// 功能：功能未能确认；根据 *param_2 分派处理分支。
// rea decompile_all
// name: FUN_003f2860
// address: 0x3f2860
// body: available
// range: 0x3f2860-0x3f328b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003f2860(undefined8 param_1,uint *param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  uint *puVar12;
  uint *puVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 in_stack_ffffffffffffffb0;
  uint uVar16;
  
  uVar16 = (uint)((ulong)in_stack_ffffffffffffffb0 >> 0x20);
  switch(*param_2) {
  case 1:
  case 2:
  case 3:
  case 0x60:
    puVar9 = (undefined4 *)FUN_003d5880(param_1,0x1c);
    if (puVar9 == (undefined4 *)0x0) goto LAB_003f2cfc;
    uVar16 = *param_2;
    if (uVar16 == 2) {
LAB_003f29bc:
      uVar5 = 3;
      if (param_2[7] != 1) {
        uVar5 = 2;
      }
LAB_003f29d0:
      *puVar9 = uVar5;
LAB_003f29d4:
      *(char *)(puVar9 + 1) = (char)param_2[5];
      if (param_2[6] == 2) {
        puVar9[2] = 1;
      }
      else {
        if (param_2[6] != 3) goto LAB_003f2cfc;
        puVar9[2] = 2;
      }
      puVar9[3] = 1;
      puVar9[5] = 8;
      param_4[2] = puVar9;
      uVar5 = FUN_003f3fc0(param_2,0,0,0);
      puVar9[4] = uVar5;
      bVar2 = true;
    }
    else {
      if (uVar16 < 3) {
        uVar5 = 1;
        if (uVar16 == 1) goto LAB_003f29d0;
      }
      else {
        if (uVar16 == 3) {
          *puVar9 = 4;
          goto LAB_003f29d4;
        }
        if (uVar16 == 0x60) goto LAB_003f29bc;
      }
LAB_003f2cfc:
      param_4[2] = 0;
      bVar2 = false;
    }
    goto LAB_003f2a4c;
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2e:
  case 0x2f:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
    puVar12 = (uint *)FUN_003d5880(param_1,4);
    param_4[9] = puVar12;
    if (puVar12 != (uint *)0x0) {
      bVar2 = true;
      *puVar12 = *param_2;
      goto LAB_003f2a4c;
    }
    break;
  case 10:
    puVar9 = (undefined4 *)FUN_003d5880(param_1,0x20);
    param_4[10] = puVar9;
    if (puVar9 != (undefined4 *)0x0) {
      uVar5 = FUN_003f3fc0(param_2,0,0,0);
      *puVar9 = uVar5;
      lVar8 = param_4[10];
      uVar5 = FUN_003d5520(*(undefined8 *)(param_2 + 8));
      *(undefined4 *)(lVar8 + 4) = uVar5;
      *(undefined8 *)(param_4[10] + 0x10) = *(undefined8 *)(param_2 + 4);
      *(uint *)(param_4[10] + 8) = param_2[6];
      lVar15 = param_4[10];
      lVar8 = FUN_003f2120(param_1,*(undefined4 *)(lVar15 + 4),*(undefined8 *)(param_2 + 8),0,0,0,0,
                           0,(ulong)uVar16 << 0x20);
      bVar2 = lVar8 != 0;
      *(long *)(lVar15 + 0x18) = lVar8;
      goto LAB_003f2a4c;
    }
    break;
  default:
    puVar7 = (undefined1 *)FUN_003d5880(param_1,0x20);
    param_4[4] = puVar7;
    if (puVar7 != (undefined1 *)0x0) {
      uVar3 = FUN_003f87c0(param_2);
      *puVar7 = uVar3;
      *(undefined1 *)(param_4[4] + 1) = 0;
      puVar12 = *(uint **)(param_2 + 2);
      lVar8 = param_4[4];
      uVar16 = *puVar12;
      if (uVar16 == 2) {
LAB_003f28e8:
        uVar5 = 3;
        if (puVar12[7] != 1) {
          uVar5 = 2;
        }
LAB_003f28fc:
        *(undefined4 *)(lVar8 + 4) = uVar5;
      }
      else {
        if (uVar16 < 3) {
          uVar5 = 1;
          if (uVar16 != 1) {
            bVar2 = false;
            goto LAB_003f2a4c;
          }
          goto LAB_003f28fc;
        }
        if (uVar16 != 3) {
          if (uVar16 != 0x60) break;
          goto LAB_003f28e8;
        }
        *(undefined4 *)(lVar8 + 4) = 4;
      }
      *(char *)(lVar8 + 8) = (char)puVar12[5];
      if (puVar12[6] == 2) {
        *(undefined4 *)(lVar8 + 0xc) = 1;
      }
      else {
        if (puVar12[6] != 3) break;
        *(undefined4 *)(lVar8 + 0xc) = 2;
      }
      *(undefined4 *)(lVar8 + 0x10) = 1;
      *(undefined4 *)(lVar8 + 0x18) = 8;
      uVar4 = FUN_003f3fc0(*(undefined8 *)(param_2 + 2),0,0,0);
      lVar8 = param_4[4];
      uVar5 = uVar4;
      if (*(char *)(lVar8 + 1) != '\0') {
        puVar11 = (undefined8 *)FUN_003f6e80(param_1);
        if (puVar11 == (undefined8 *)0x0) break;
        puVar14 = *(undefined8 **)(param_2 + 2);
        uVar1 = puVar14[1];
        *puVar11 = *puVar14;
        puVar11[1] = uVar1;
        uVar1 = puVar14[3];
        puVar11[2] = puVar14[2];
        puVar11[3] = uVar1;
        uVar1 = puVar14[5];
        puVar11[4] = puVar14[4];
        puVar11[5] = uVar1;
        uVar1 = puVar14[7];
        puVar11[6] = puVar14[6];
        puVar11[7] = uVar1;
        *(undefined1 *)((long)puVar11 + 0x14) = *(undefined1 *)param_4[4];
        uVar5 = FUN_003f3fc0(puVar11,0,0,0);
        lVar8 = param_4[4];
      }
      *(short *)(lVar8 + 2) = (short)uVar5;
      bVar2 = true;
      *(undefined4 *)(param_4[4] + 0x14) = uVar4;
      goto LAB_003f2a4c;
    }
    break;
  case 0xc:
    puVar12 = (uint *)FUN_003d5880(param_1,0x60);
    param_4[1] = puVar12;
    if (puVar12 != (uint *)0x0) {
      *puVar12 = param_2[4];
      puVar12 = *(uint **)(param_2 + 2);
      lVar8 = param_4[1];
      switch(*puVar12) {
      case 1:
      case 2:
      case 3:
      case 0x60:
        puVar9 = (undefined4 *)FUN_003d5880(param_1,0x1c);
        if (puVar9 == (undefined4 *)0x0) {
          *(undefined8 *)(lVar8 + 0x18) = 0;
          bVar2 = false;
          goto LAB_003f2a4c;
        }
LAB_003f2e60:
        uVar16 = *puVar12;
        if (uVar16 == 2) {
LAB_003f313c:
          uVar5 = 3;
          if (puVar12[7] != 1) {
            uVar5 = 2;
          }
LAB_003f3150:
          *puVar9 = uVar5;
LAB_003f2e80:
          *(char *)(puVar9 + 1) = (char)puVar12[5];
          if (puVar12[6] == 2) {
            puVar9[2] = 1;
          }
          else {
            if (puVar12[6] != 3) goto LAB_003f2ce8;
            puVar9[2] = 2;
          }
          puVar9[3] = 1;
          puVar9[5] = 8;
          *(undefined4 **)(lVar8 + 0x18) = puVar9;
          uVar5 = FUN_003f3fc0(puVar12,0,0,0);
          puVar9[4] = uVar5;
          bVar2 = true;
          goto LAB_003f2a4c;
        }
        if (uVar16 < 3) {
          uVar5 = 1;
          if (uVar16 == 1) goto LAB_003f3150;
        }
        else {
          if (uVar16 == 3) {
            *puVar9 = 4;
            goto LAB_003f2e80;
          }
          if (uVar16 == 0x60) goto LAB_003f313c;
        }
LAB_003f2ce8:
        *(undefined8 *)(lVar8 + 0x18) = 0;
        break;
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
      case 0x2e:
      case 0x2f:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x3b:
      case 0x3c:
      case 0x3d:
      case 0x3e:
      case 0x4e:
      case 0x4f:
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
switchD_003f2d1c_caseD_4:
        puVar13 = (uint *)FUN_003d5880(param_1,4);
        *(uint **)(lVar8 + 0x50) = puVar13;
        if (puVar13 != (uint *)0x0) {
          *puVar13 = *puVar12;
          bVar2 = true;
          goto LAB_003f2a4c;
        }
        break;
      case 10:
switchD_003f2d1c_caseD_a:
        puVar9 = (undefined4 *)FUN_003d5880(param_1,0x20);
        *(undefined4 **)(lVar8 + 0x58) = puVar9;
        if (puVar9 != (undefined4 *)0x0) {
          uVar5 = FUN_003f3fc0(puVar12,0,0,0);
          *puVar9 = uVar5;
          lVar15 = *(long *)(lVar8 + 0x58);
          uVar5 = FUN_003d5520(*(undefined8 *)(puVar12 + 8));
          *(undefined4 *)(lVar15 + 4) = uVar5;
          *(undefined8 *)(*(long *)(lVar8 + 0x58) + 0x10) = *(undefined8 *)(puVar12 + 4);
          *(uint *)(*(long *)(lVar8 + 0x58) + 8) = puVar12[6];
          lVar15 = *(long *)(lVar8 + 0x58);
          lVar8 = FUN_003f2120(param_1,*(undefined4 *)(lVar15 + 4),*(undefined8 *)(puVar12 + 8),0,0,
                               0,0,0,(ulong)uVar16 << 0x20);
          *(long *)(lVar15 + 0x18) = lVar8;
          if (lVar8 != 0) {
            bVar2 = true;
            goto LAB_003f2a4c;
          }
        }
        break;
      default:
switchD_003f2d1c_caseD_b:
        puVar7 = (undefined1 *)FUN_003d5880(param_1,0x20);
        *(undefined1 **)(lVar8 + 0x28) = puVar7;
        if (puVar7 != (undefined1 *)0x0) {
          uVar3 = FUN_003f87c0(puVar12);
          *puVar7 = uVar3;
          *(undefined1 *)(*(long *)(lVar8 + 0x28) + 1) = 0;
          puVar13 = *(uint **)(puVar12 + 2);
          lVar15 = *(long *)(lVar8 + 0x28);
          uVar16 = *puVar13;
          if (uVar16 == 2) {
LAB_003f31b4:
            uVar5 = 3;
            if (puVar13[7] != 1) {
              uVar5 = 2;
            }
            *(undefined4 *)(lVar15 + 4) = uVar5;
LAB_003f2bb4:
            *(char *)(lVar15 + 8) = (char)puVar13[5];
            if (puVar13[6] == 2) {
              *(undefined4 *)(lVar15 + 0xc) = 1;
            }
            else {
              if (puVar13[6] != 3) break;
              *(undefined4 *)(lVar15 + 0xc) = 2;
            }
            *(undefined4 *)(lVar15 + 0x10) = 1;
            *(undefined4 *)(lVar15 + 0x18) = 8;
            uVar4 = FUN_003f3fc0(*(undefined8 *)(puVar12 + 2),0,0,0);
            lVar15 = *(long *)(lVar8 + 0x28);
            uVar5 = uVar4;
            if (*(char *)(lVar15 + 1) != '\0') {
              puVar11 = (undefined8 *)FUN_003f6e80(param_1);
              if (puVar11 == (undefined8 *)0x0) break;
              puVar14 = *(undefined8 **)(puVar12 + 2);
              uVar1 = puVar14[1];
              *puVar11 = *puVar14;
              puVar11[1] = uVar1;
              uVar1 = puVar14[3];
              puVar11[2] = puVar14[2];
              puVar11[3] = uVar1;
              uVar1 = puVar14[5];
              puVar11[4] = puVar14[4];
              puVar11[5] = uVar1;
              uVar1 = puVar14[7];
              puVar11[6] = puVar14[6];
              puVar11[7] = uVar1;
              *(undefined1 *)((long)puVar11 + 0x14) = **(undefined1 **)(lVar8 + 0x28);
              uVar5 = FUN_003f3fc0(puVar11,0,0,0);
              lVar15 = *(long *)(lVar8 + 0x28);
            }
            *(short *)(lVar15 + 2) = (short)uVar5;
            bVar2 = true;
            *(undefined4 *)(*(long *)(lVar8 + 0x28) + 0x14) = uVar4;
            goto LAB_003f2a4c;
          }
          if (uVar16 < 3) {
            if (uVar16 == 1) {
              *(undefined4 *)(lVar15 + 4) = 1;
              goto LAB_003f2bb4;
            }
          }
          else {
            if (uVar16 == 3) {
              *(undefined4 *)(lVar15 + 4) = 4;
              goto LAB_003f2bb4;
            }
            if (uVar16 == 0x60) goto LAB_003f31b4;
          }
        }
        break;
      case 0xc:
        puVar13 = (uint *)FUN_003d5880(param_1,0x60);
        *(uint **)(lVar8 + 0x10) = puVar13;
        if (puVar13 != (uint *)0x0) {
          *puVar13 = puVar12[4];
          puVar12 = *(uint **)(puVar12 + 2);
          lVar8 = *(long *)(lVar8 + 0x10);
          switch(*puVar12) {
          case 1:
          case 2:
          case 3:
          case 0x60:
switchD_003f2fc4_caseD_1:
            puVar9 = (undefined4 *)FUN_003d5880(param_1,0x1c);
            if (puVar9 != (undefined4 *)0x0) goto LAB_003f2e60;
            *(undefined8 *)(lVar8 + 0x18) = 0;
            break;
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 0x1b:
          case 0x1c:
          case 0x1d:
          case 0x1e:
          case 0x1f:
          case 0x20:
          case 0x21:
          case 0x22:
          case 0x23:
          case 0x24:
          case 0x25:
          case 0x26:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2c:
          case 0x2e:
          case 0x2f:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
          case 0x3a:
          case 0x3b:
          case 0x3c:
          case 0x3d:
          case 0x3e:
          case 0x4e:
          case 0x4f:
          case 0x50:
          case 0x51:
          case 0x52:
          case 0x53:
          case 0x54:
          case 0x55:
          case 0x56:
          case 0x57:
          case 0x58:
          case 0x59:
            goto switchD_003f2d1c_caseD_4;
          case 10:
            goto switchD_003f2d1c_caseD_a;
          default:
            goto switchD_003f2d1c_caseD_b;
          case 0xc:
            puVar13 = (uint *)FUN_003d5880(param_1,0x60);
            *(uint **)(lVar8 + 0x10) = puVar13;
            if (puVar13 != (uint *)0x0) {
              *puVar13 = puVar12[4];
              puVar12 = *(uint **)(puVar12 + 2);
              lVar8 = *(long *)(lVar8 + 0x10);
              switch(*puVar12) {
              case 1:
              case 2:
              case 3:
              case 0x60:
                goto switchD_003f2fc4_caseD_1;
              case 4:
              case 5:
              case 6:
              case 7:
              case 8:
              case 9:
              case 0x1b:
              case 0x1c:
              case 0x1d:
              case 0x1e:
              case 0x1f:
              case 0x20:
              case 0x21:
              case 0x22:
              case 0x23:
              case 0x24:
              case 0x25:
              case 0x26:
              case 0x27:
              case 0x28:
              case 0x29:
              case 0x2a:
              case 0x2b:
              case 0x2c:
              case 0x2e:
              case 0x2f:
              case 0x31:
              case 0x32:
              case 0x33:
              case 0x34:
              case 0x35:
              case 0x36:
              case 0x37:
              case 0x38:
              case 0x39:
              case 0x3a:
              case 0x3b:
              case 0x3c:
              case 0x3d:
              case 0x3e:
              case 0x4e:
              case 0x4f:
              case 0x50:
              case 0x51:
              case 0x52:
              case 0x53:
              case 0x54:
              case 0x55:
              case 0x56:
              case 0x57:
              case 0x58:
              case 0x59:
                goto switchD_003f2d1c_caseD_4;
              case 10:
                goto switchD_003f2d1c_caseD_a;
              default:
                goto switchD_003f2d1c_caseD_b;
              case 0xc:
                puVar13 = (uint *)FUN_003d5880(param_1,0x60);
                *(uint **)(lVar8 + 0x10) = puVar13;
                if (puVar13 != (uint *)0x0) {
                  *puVar13 = puVar12[4];
                  iVar6 = FUN_003f1b80(param_1,*(undefined8 *)(puVar12 + 2),0,3,0,0,0,0,
                                       *(long *)(lVar8 + 0x10) + 8);
                  if (iVar6 != 0) {
                    bVar2 = true;
                    goto LAB_003f2a4c;
                  }
                }
                break;
              case 0x2d:
                lVar15 = lVar8 + 8;
                lVar10 = FUN_003d5880(param_1,0x20);
                *(long *)(lVar8 + 0x20) = lVar10;
                if (lVar10 != 0) {
                  switch(puVar12[0xe]) {
                  case 0:
                  case 1:
                    goto switchD_003f3100_caseD_0;
                  default:
                    goto switchD_003f3100_caseD_2;
                  case 3:
                    goto switchD_003f3100_caseD_3;
                  case 4:
                    goto switchD_003f3100_caseD_4;
                  }
                }
                break;
              case 0x30:
                goto switchD_003f2d1c_caseD_30;
              }
            }
            break;
          case 0x2d:
            lVar15 = lVar8 + 8;
            lVar10 = FUN_003d5880(param_1,0x20);
            *(long *)(lVar8 + 0x20) = lVar10;
            if (lVar10 != 0) {
              switch(puVar12[0xe]) {
              case 0:
              case 1:
                goto switchD_003f3100_caseD_0;
              default:
                goto switchD_003f3100_caseD_2;
              case 3:
                goto switchD_003f3100_caseD_3;
              case 4:
                goto switchD_003f3100_caseD_4;
              }
            }
            break;
          case 0x30:
            goto switchD_003f2d1c_caseD_30;
          }
        }
        break;
      case 0x2d:
        lVar15 = lVar8 + 8;
        lVar10 = FUN_003d5880(param_1,0x20);
        *(long *)(lVar8 + 0x20) = lVar10;
        if (lVar10 != 0) {
          switch(puVar12[0xe]) {
          case 0:
          case 1:
switchD_003f3100_caseD_0:
            *(undefined4 *)(lVar10 + 4) = 0;
            break;
          default:
switchD_003f3100_caseD_2:
            *(undefined4 *)(lVar10 + 4) = 1;
            break;
          case 3:
switchD_003f3100_caseD_3:
            *(undefined4 *)(lVar10 + 4) = 2;
            break;
          case 4:
switchD_003f3100_caseD_4:
            *(undefined4 *)(lVar10 + 4) = 3;
          }
          **(undefined4 **)(lVar15 + 0x18) = 4;
          lVar8 = *(long *)(lVar15 + 0x18);
          uVar5 = FUN_003f3fa0(puVar12,0,0,0);
          *(undefined4 *)(lVar8 + 8) = uVar5;
          lVar8 = *(long *)(lVar15 + 0x18);
          uVar5 = FUN_003d5520(*(undefined8 *)(puVar12 + 8));
          *(undefined4 *)(lVar8 + 0xc) = uVar5;
          lVar15 = *(long *)(lVar15 + 0x18);
          lVar8 = FUN_003f2120(param_1,*(undefined4 *)(lVar15 + 0xc),*(undefined8 *)(puVar12 + 8),0,
                               1,0,0,0,(ulong)uVar16 << 0x20);
          *(long *)(lVar15 + 0x10) = lVar8;
          if (lVar8 != 0) {
            bVar2 = true;
            goto LAB_003f2a4c;
          }
        }
        break;
      case 0x30:
switchD_003f2d1c_caseD_30:
        puVar9 = (undefined4 *)FUN_003d5880(param_1,4);
        *(undefined4 **)(lVar8 + 8) = puVar9;
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 0;
          bVar2 = true;
          goto LAB_003f2a4c;
        }
      }
    }
    break;
  case 0x2d:
    lVar8 = FUN_003d5880(param_1,0x20);
    param_4[3] = lVar8;
    if (lVar8 != 0) {
      switch(param_2[0xe]) {
      case 0:
      case 1:
        *(undefined4 *)(lVar8 + 4) = 0;
        break;
      default:
        *(undefined4 *)(lVar8 + 4) = 1;
        break;
      case 3:
        *(undefined4 *)(lVar8 + 4) = 2;
        break;
      case 4:
        *(undefined4 *)(lVar8 + 4) = 3;
      }
      *(undefined4 *)param_4[3] = 4;
      lVar8 = param_4[3];
      uVar5 = FUN_003f3fa0(param_2,0,0,0);
      *(undefined4 *)(lVar8 + 8) = uVar5;
      lVar8 = param_4[3];
      uVar5 = FUN_003d5520(*(undefined8 *)(param_2 + 8));
      *(undefined4 *)(lVar8 + 0xc) = uVar5;
      lVar15 = param_4[3];
      lVar8 = FUN_003f2120(param_1,*(undefined4 *)(lVar15 + 0xc),*(undefined8 *)(param_2 + 8),0,1,0,
                           0,0,(ulong)uVar16 << 0x20);
      bVar2 = lVar8 != 0;
      *(long *)(lVar15 + 0x10) = lVar8;
      goto LAB_003f2a4c;
    }
    break;
  case 0x30:
    puVar9 = (undefined4 *)FUN_003d5880(param_1,4);
    *param_4 = puVar9;
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = 0;
      bVar2 = true;
      goto LAB_003f2a4c;
    }
  }
  bVar2 = false;
LAB_003f2a4c:
  uVar16 = *param_2;
  while (uVar16 == 0xc) {
    param_2 = *(uint **)(param_2 + 2);
    param_4 = (undefined8 *)(param_4[1] + 8);
    uVar16 = *param_2;
  }
  *(undefined4 *)*param_4 = param_3;
  return bVar2;
}

