// 功能：功能未能确认；根据 iVar1 - 2U 分派处理分支。
// rea decompile_all
// name: FUN_00419040
// address: 0x419040
// body: available
// range: 0x419040-0x419a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00419040(long param_1,undefined8 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  uint uVar14;
  undefined8 *puVar15;
  long lVar16;
  uint uVar17;
  char *pcVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ulong uVar22;
  undefined8 uVar23;
  undefined4 local_14;
  undefined8 *local_10 [2];
  
  *param_3 = '\x01';
  uVar11 = FUN_004189e0(param_1,param_2,local_10,param_3);
  if ((int)uVar11 != 0) {
    cVar5 = *param_3;
    uVar11 = 1;
    if (cVar5 != '\0') {
      uVar11 = *(undefined8 *)(param_1 + 0x78);
      if (local_10[0] == (undefined8 *)0x0) {
LAB_00419938:
        lVar16 = *(long *)(param_1 + 0x58);
        if (lVar16 == 0) {
LAB_00419a24:
          cVar5 = *param_3;
        }
        else {
          iVar9 = *(int *)(lVar16 + 8);
          while (iVar9 != 0xd) {
            uVar10 = *(undefined4 *)(lVar16 + 0xc);
            uVar20 = *(undefined8 *)(lVar16 + 0x10);
            uVar8 = *(undefined4 *)(lVar16 + 0x18);
            lVar16 = FUN_003d5880(uVar11,0x30);
            if (lVar16 == 0) {
LAB_00419414:
              FUN_00512fa0(*(undefined8 *)(param_1 + 0x88));
              return 0;
            }
            *(int *)(lVar16 + 0x10) = iVar9;
            *(undefined4 *)(lVar16 + 0x14) = uVar10;
            *(undefined4 *)(lVar16 + 0x18) = 0xffffffff;
            *(undefined8 *)(lVar16 + 0x20) = uVar20;
            *(undefined4 *)(lVar16 + 0x28) = uVar8;
            if (*(long *)(param_1 + 0x60) == 0) {
              *(long *)(param_1 + 0x60) = lVar16;
            }
            else {
              **(long **)(param_1 + 0x68) = lVar16;
              *(undefined8 *)(lVar16 + 8) = *(undefined8 *)(param_1 + 0x68);
            }
            *(long *)(param_1 + 0x68) = lVar16;
            lVar16 = **(long **)(param_1 + 0x58);
            *(long *)(param_1 + 0x58) = lVar16;
            if (lVar16 == 0) goto LAB_00419a24;
            iVar9 = *(int *)(lVar16 + 8);
          }
          uVar11 = *(undefined8 *)(param_1 + 0x88);
          uVar10 = FUN_00423880(*(undefined8 *)(param_1 + 0x80));
          pcVar18 = "No matching right parenthesis found\n";
LAB_00419454:
          FUN_00512fc0(uVar11,3,uVar10,pcVar18);
switchD_00419128_caseD_2:
          *param_3 = '\0';
          *(undefined8 *)(param_1 + 0x58) = 0;
          *(undefined8 *)(param_1 + 0x60) = 0;
          *(undefined8 *)(param_1 + 0x68) = 0;
          cVar5 = *param_3;
        }
      }
      else {
        puVar12 = local_10[0];
        iVar9 = 0xf7;
        do {
          iVar1 = *(int *)(puVar12 + 1);
          switch(iVar1 - 2U) {
          case 0:
          case 1:
          case 0xf3:
            if (iVar9 - 2U < 2) {
              lVar16 = *(long *)(param_1 + 0x58);
              if (lVar16 != 0) {
                do {
                  iVar9 = *(int *)(lVar16 + 8);
                  if (iVar9 == 0xd) {
                    uVar20 = *(undefined8 *)(param_1 + 0x88);
                    uVar10 = FUN_00423880(*(undefined8 *)(param_1 + 0x80));
                    FUN_00512fc0(uVar20,3,uVar10,"No matching right parenthesis found\n");
                    *param_3 = '\0';
                    *(undefined8 *)(param_1 + 0x58) = 0;
                    *(undefined8 *)(param_1 + 0x60) = 0;
                    *(undefined8 *)(param_1 + 0x68) = 0;
                    cVar5 = *param_3;
                    goto joined_r0x00419a1c;
                  }
                  uVar10 = *(undefined4 *)(lVar16 + 0xc);
                  uVar20 = *(undefined8 *)(lVar16 + 0x10);
                  uVar8 = *(undefined4 *)(lVar16 + 0x18);
                  lVar16 = FUN_003d5880(uVar11,0x30);
                  if (lVar16 == 0) goto LAB_00419414;
                  *(int *)(lVar16 + 0x10) = iVar9;
                  *(undefined4 *)(lVar16 + 0x14) = uVar10;
                  *(undefined4 *)(lVar16 + 0x18) = 0xffffffff;
                  *(undefined8 *)(lVar16 + 0x20) = uVar20;
                  *(undefined4 *)(lVar16 + 0x28) = uVar8;
                  if (*(long *)(param_1 + 0x60) == 0) {
                    *(long *)(param_1 + 0x60) = lVar16;
                  }
                  else {
                    **(long **)(param_1 + 0x68) = lVar16;
                    *(undefined8 *)(lVar16 + 8) = *(undefined8 *)(param_1 + 0x68);
                  }
                  *(long *)(param_1 + 0x68) = lVar16;
                  lVar16 = **(long **)(param_1 + 0x58);
                  *(long *)(param_1 + 0x58) = lVar16;
                } while (lVar16 != 0);
                cVar5 = *param_3;
              }
joined_r0x00419a1c:
              if (cVar5 == '\0') {
                return 1;
              }
            }
            uVar22 = puVar12[3];
            uVar20 = puVar12[2];
            uVar17 = *(uint *)(puVar12 + 3);
            puVar12 = (undefined8 *)*puVar12;
            local_14 = 0;
            if (iVar1 - 2U < 2) {
              uVar21 = *(undefined8 *)(param_1 + 0x78);
              uVar10 = *(undefined4 *)(*(long *)(param_1 + 0x90) + 0x10);
              uVar23 = *(undefined8 *)(param_1 + 0x88);
              uVar8 = FUN_00423880(*(undefined8 *)(param_1 + 0x80));
              iVar9 = FUN_00526b20(uVar21,uVar23,3,uVar10,uVar8,uVar20,
                                   uVar22 & 0xffffffff00000000 | (ulong)uVar17,&local_14);
              if (iVar9 != 1) goto switchD_00419128_caseD_2;
            }
            uVar10 = local_14;
            lVar16 = FUN_003d5880(uVar11,0x30);
            if (lVar16 != 0) {
              *(int *)(lVar16 + 0x10) = iVar1;
              *(undefined4 *)(lVar16 + 0x18) = uVar10;
              *(undefined4 *)(lVar16 + 0x14) = 0xffffffff;
              *(undefined8 *)(lVar16 + 0x20) = uVar20;
              *(uint *)(lVar16 + 0x28) = uVar17;
              if (*(long *)(param_1 + 0x60) == 0) {
                *(long *)(param_1 + 0x60) = lVar16;
                *(long *)(param_1 + 0x68) = lVar16;
              }
              else {
                **(long **)(param_1 + 0x68) = lVar16;
                *(undefined8 *)(lVar16 + 8) = *(undefined8 *)(param_1 + 0x68);
                *(long *)(param_1 + 0x68) = lVar16;
              }
              goto LAB_00419340;
            }
            goto LAB_00419414;
          default:
            goto switchD_00419128_caseD_2;
          case 0xb:
            uVar20 = puVar12[2];
            uVar10 = *(undefined4 *)(puVar12 + 3);
            puVar12 = (undefined8 *)*puVar12;
            puVar13 = (undefined8 *)FUN_003d5880(uVar11,0x20);
            if (puVar13 != (undefined8 *)0x0) {
              *puVar13 = *(undefined8 *)(param_1 + 0x58);
              *(undefined4 *)(puVar13 + 1) = 0xd;
              puVar13[2] = uVar20;
              *(undefined4 *)((long)puVar13 + 0xc) = 0xfffffffd;
              *(undefined4 *)(puVar13 + 3) = uVar10;
              *(undefined8 **)(param_1 + 0x58) = puVar13;
              goto LAB_00419340;
            }
            goto LAB_00419414;
          case 0xc:
            puVar13 = *(undefined8 **)(param_1 + 0x58);
            puVar12 = (undefined8 *)*puVar12;
            if (puVar13 != (undefined8 *)0x0) {
              iVar9 = *(int *)(puVar13 + 1);
              while (iVar9 != 0xd) {
                uVar10 = *(undefined4 *)((long)puVar13 + 0xc);
                uVar20 = puVar13[2];
                uVar8 = *(undefined4 *)(puVar13 + 3);
                lVar16 = FUN_003d5880(uVar11,0x30);
                if (lVar16 == 0) goto LAB_00419414;
                *(int *)(lVar16 + 0x10) = iVar9;
                *(undefined4 *)(lVar16 + 0x14) = uVar10;
                *(undefined4 *)(lVar16 + 0x18) = 0xffffffff;
                *(undefined8 *)(lVar16 + 0x20) = uVar20;
                *(undefined4 *)(lVar16 + 0x28) = uVar8;
                if (*(long *)(param_1 + 0x60) == 0) {
                  *(long *)(param_1 + 0x60) = lVar16;
                }
                else {
                  **(long **)(param_1 + 0x68) = lVar16;
                  *(undefined8 *)(lVar16 + 8) = *(undefined8 *)(param_1 + 0x68);
                }
                *(long *)(param_1 + 0x68) = lVar16;
                puVar13 = (undefined8 *)**(undefined8 **)(param_1 + 0x58);
                *(undefined8 **)(param_1 + 0x58) = puVar13;
                if (puVar13 == (undefined8 *)0x0) goto LAB_0041943c;
                iVar9 = *(int *)(puVar13 + 1);
              }
              *(undefined8 *)(param_1 + 0x58) = *puVar13;
              goto LAB_00419340;
            }
LAB_0041943c:
            uVar11 = *(undefined8 *)(param_1 + 0x88);
            uVar10 = FUN_00423880(*(undefined8 *)(param_1 + 0x80));
            pcVar18 = "No matching left parenthesis found\n";
            goto LAB_00419454;
          case 0x10:
          case 0x26:
            iVar9 = 10;
            break;
          case 0x11:
          case 0x12:
            iVar9 = 8;
            break;
          case 0x13:
          case 0x14:
          case 0x28:
            iVar9 = 9;
            break;
          case 0x16:
          case 0x17:
          case 0x1d:
          case 0x1e:
            iVar9 = 6;
            break;
          case 0x1f:
          case 0x20:
            iVar9 = 5;
            break;
          case 0x23:
            iVar9 = 1;
            break;
          case 0x24:
            iVar9 = 0;
            break;
          case 0x27:
            iVar9 = 3;
            break;
          case 0x29:
            iVar9 = 2;
            break;
          case 0x2a:
            iVar9 = 4;
            break;
          case 0x2d:
          case 0x2e:
            iVar9 = 7;
          }
          uVar20 = puVar12[2];
          uVar10 = *(undefined4 *)(puVar12 + 3);
          puVar12 = (undefined8 *)*puVar12;
          cVar5 = FUN_00423b20(iVar1);
          lVar16 = *(long *)(param_1 + 0x58);
          if (cVar5 == '\0') {
            while ((lVar16 != 0 && (iVar3 = *(int *)(lVar16 + 0xc), iVar9 <= iVar3))) {
              uVar21 = *(undefined8 *)(lVar16 + 0x10);
              uVar8 = *(undefined4 *)(lVar16 + 8);
              uVar2 = *(undefined4 *)(lVar16 + 0x18);
              lVar16 = FUN_003d5880(uVar11,0x30);
              if (lVar16 == 0) goto LAB_00419414;
              *(undefined4 *)(lVar16 + 0x10) = uVar8;
              *(int *)(lVar16 + 0x14) = iVar3;
              *(undefined4 *)(lVar16 + 0x18) = 0xffffffff;
              *(undefined8 *)(lVar16 + 0x20) = uVar21;
              *(undefined4 *)(lVar16 + 0x28) = uVar2;
              if (*(long *)(param_1 + 0x60) == 0) {
                *(long *)(param_1 + 0x60) = lVar16;
              }
              else {
                **(long **)(param_1 + 0x68) = lVar16;
                *(undefined8 *)(lVar16 + 8) = *(undefined8 *)(param_1 + 0x68);
              }
              *(long *)(param_1 + 0x68) = lVar16;
              lVar16 = **(long **)(param_1 + 0x58);
              *(long *)(param_1 + 0x58) = lVar16;
            }
          }
          else {
            while ((lVar16 != 0 && (iVar9 = *(int *)(lVar16 + 0xc), 10 < iVar9))) {
              uVar8 = *(undefined4 *)(lVar16 + 8);
              uVar21 = *(undefined8 *)(lVar16 + 0x10);
              uVar2 = *(undefined4 *)(lVar16 + 0x18);
              lVar16 = FUN_003d5880(uVar11,0x30);
              if (lVar16 == 0) goto LAB_00419414;
              *(undefined4 *)(lVar16 + 0x18) = 0xffffffff;
              *(undefined4 *)(lVar16 + 0x10) = uVar8;
              *(int *)(lVar16 + 0x14) = iVar9;
              *(undefined8 *)(lVar16 + 0x20) = uVar21;
              *(undefined4 *)(lVar16 + 0x28) = uVar2;
              if (*(long *)(param_1 + 0x60) == 0) {
                *(long *)(param_1 + 0x60) = lVar16;
              }
              else {
                **(long **)(param_1 + 0x68) = lVar16;
                *(undefined8 *)(lVar16 + 8) = *(undefined8 *)(param_1 + 0x68);
              }
              *(long *)(param_1 + 0x68) = lVar16;
              lVar16 = **(long **)(param_1 + 0x58);
              *(long *)(param_1 + 0x58) = lVar16;
            }
            iVar9 = 10;
          }
          puVar13 = (undefined8 *)FUN_003d5880(uVar11,0x20);
          if (puVar13 == (undefined8 *)0x0) goto LAB_00419414;
          *puVar13 = *(undefined8 *)(param_1 + 0x58);
          *(int *)(puVar13 + 1) = iVar1;
          *(int *)((long)puVar13 + 0xc) = iVar9;
          puVar13[2] = uVar20;
          *(undefined4 *)(puVar13 + 3) = uVar10;
          *(undefined8 **)(param_1 + 0x58) = puVar13;
LAB_00419340:
          if (puVar12 == (undefined8 *)0x0) goto LAB_00419938;
          cVar5 = *param_3;
          iVar9 = iVar1;
        } while (cVar5 != '\0');
        *param_3 = '\0';
        *(undefined8 *)(param_1 + 0x58) = 0;
        *(undefined8 *)(param_1 + 0x60) = 0;
        *(undefined8 *)(param_1 + 0x68) = 0;
        cVar5 = *param_3;
      }
      if (cVar5 != '\0') {
        puVar12 = *(undefined8 **)(param_1 + 0x60);
        if (puVar12 != (undefined8 *)0x0) {
          iVar9 = *(int *)(puVar12 + 2);
          cVar5 = '\x01';
          puVar13 = (undefined8 *)*puVar12;
          puVar15 = (undefined8 *)*puVar12;
          if (iVar9 - 2U < 2) goto LAB_00419214;
          do {
            puVar15 = puVar13;
            if (iVar9 == 0xf5) goto LAB_00419214;
            puVar15 = (undefined8 *)puVar12[1];
            if (*(int *)((long)puVar12 + 0x14) == 10) {
              if (puVar15 == (undefined8 *)0x0) break;
              if (*(int *)(puVar15 + 2) - 2U < 2) {
                uVar17 = *(uint *)(puVar15 + 3);
              }
              else {
                *(undefined4 *)(puVar15 + 3) = 0;
                uVar17 = 0;
                cVar5 = '\0';
                iVar9 = *(int *)(puVar12 + 2);
              }
              switch(iVar9) {
              case 0x12:
                uVar17 = (uint)(uVar17 == 0);
                break;
              case 0x13:
                uVar17 = -uVar17;
                break;
              case 0x14:
                break;
              default:
                uVar17 = 0xffffffff;
                break;
              case 0x28:
                uVar17 = ~uVar17;
              }
              *(uint *)(puVar15 + 3) = uVar17;
              *puVar15 = puVar13;
              if (puVar13 == (undefined8 *)0x0) goto LAB_00419218;
              puVar13[1] = puVar15;
            }
            else {
              if ((puVar15 == (undefined8 *)0x0) ||
                 (puVar19 = (undefined8 *)puVar15[1], puVar19 == (undefined8 *)0x0)) break;
              if (iVar9 == 0x26) {
                iVar9 = *(int *)(puVar19 + 2);
                if (1 < iVar9 - 2U) {
LAB_004193d4:
                  if (1 < *(int *)(puVar15 + 2) - 2U) goto LAB_004191a8;
LAB_004191c0:
                  *(undefined4 *)(puVar19 + 3) = 0;
                  uVar17 = 0;
                  cVar5 = '\0';
                  goto LAB_004191cc;
                }
                uVar17 = *(uint *)(puVar19 + 3);
                if (uVar17 == 1) {
                  uVar7 = 1;
                  cVar5 = '\x01';
                }
                else {
                  if (1 < *(int *)(puVar15 + 2) - 2U) goto LAB_004191a8;
                  uVar7 = *(uint *)(puVar15 + 3);
switchD_0041923c_caseD_26:
                  uVar7 = (uint)(uVar17 != 0 || uVar7 != 0);
                }
                goto LAB_004191ec;
              }
              if (iVar9 == 0x25) {
                iVar9 = *(int *)(puVar19 + 2);
                if (1 < iVar9 - 2U) goto LAB_004193d4;
                uVar17 = *(uint *)(puVar19 + 3);
                if (uVar17 == 0) {
                  cVar5 = '\x01';
                  uVar7 = 0;
                  goto LAB_004191ec;
                }
                if (1 < *(int *)(puVar15 + 2) - 2U) goto LAB_004191a8;
                uVar7 = *(uint *)(puVar15 + 3);
switchD_0041923c_caseD_25:
                uVar7 = (uint)(uVar17 != 0 && uVar7 != 0);
                goto LAB_004191ec;
              }
              if (1 < *(int *)(puVar15 + 2) - 2U) {
LAB_004191a8:
                *(undefined4 *)(puVar15 + 3) = 0;
                cVar5 = '\0';
              }
              iVar9 = *(int *)(puVar19 + 2);
              if (1 < iVar9 - 2U) goto LAB_004191c0;
              uVar17 = *(uint *)(puVar19 + 3);
LAB_004191cc:
              uVar7 = *(uint *)(puVar15 + 3);
              if (*(int *)(puVar12 + 2) - 0x13U < 0x1e) {
                uVar6 = (int)uVar7 >> 0x1f;
                uVar14 = (int)uVar17 >> 0x1f;
                switch(*(int *)(puVar12 + 2)) {
                case 0x13:
                  uVar7 = uVar17 - uVar7;
                  break;
                case 0x14:
                  uVar7 = uVar7 + uVar17;
                  break;
                case 0x15:
                  uVar7 = uVar7 * uVar17;
                  break;
                case 0x16:
                  if (uVar7 == 0) {
LAB_00419898:
                    cVar5 = '\0';
                    uVar7 = 0;
                  }
                  else {
                    uVar7 = (uVar7 ^ uVar6) - uVar6;
                    uVar4 = 0;
                    if (uVar7 != 0) {
                      uVar4 = ((uVar17 ^ uVar14) - uVar14) / uVar7;
                    }
                    uVar7 = -uVar4;
                    if (-uVar6 == -uVar14) {
                      uVar7 = uVar4;
                    }
                  }
                  break;
                default:
                  goto switchD_0041923c_caseD_17;
                case 0x18:
                  uVar7 = (uint)((int)uVar17 < (int)uVar7);
                  break;
                case 0x19:
                  uVar7 = (uint)((int)uVar7 < (int)uVar17);
                  break;
                case 0x1f:
                  uVar7 = (uint)((int)uVar17 <= (int)uVar7);
                  break;
                case 0x20:
                  uVar7 = (uint)((int)uVar7 <= (int)uVar17);
                  break;
                case 0x21:
                  uVar7 = (uint)(uVar7 == uVar17);
                  break;
                case 0x22:
                  uVar7 = (uint)(uVar7 != uVar17);
                  break;
                case 0x25:
                  goto switchD_0041923c_caseD_25;
                case 0x26:
                  goto switchD_0041923c_caseD_26;
                case 0x29:
                  uVar7 = uVar17 ^ uVar7;
                  break;
                case 0x2a:
                  if (uVar7 == 0) goto LAB_00419898;
                  uVar14 = (uVar17 ^ uVar14) - uVar14;
                  uVar6 = (uVar7 ^ uVar6) - uVar6;
                  uVar7 = 0;
                  if (uVar6 != 0) {
                    uVar7 = uVar14 / uVar6;
                  }
                  uVar14 = uVar14 - uVar7 * uVar6;
                  uVar7 = -uVar14;
                  if (-1 < (int)uVar17) {
                    uVar7 = uVar14;
                  }
                  break;
                case 0x2b:
                  uVar7 = uVar17 | uVar7;
                  break;
                case 0x2c:
                  uVar7 = uVar17 & uVar7;
                  break;
                case 0x2f:
                  if (iVar9 == 3) {
                    uVar7 = uVar17 >> (ulong)(uVar7 & 0x1f);
                  }
                  else if ((int)uVar7 < 0) {
                    uVar11 = *(undefined8 *)(param_1 + 0x88);
                    uVar7 = (int)uVar17 >> (uVar7 & 0x1f);
                    uVar10 = FUN_00423880(*(undefined8 *)(param_1 + 0x80));
                    FUN_00513860(uVar11,3,uVar10,"Right operand of shift has negative value\n");
                  }
                  else {
                    uVar7 = (int)uVar17 >> (uVar7 & 0x1f);
                  }
                  break;
                case 0x30:
                  if ((iVar9 == 3) || (-1 < (int)uVar7)) {
                    uVar7 = uVar17 << (ulong)(uVar7 & 0x1f);
                  }
                  else {
                    uVar11 = *(undefined8 *)(param_1 + 0x88);
                    uVar7 = uVar17 << (ulong)(uVar7 & 0x1f);
                    uVar10 = FUN_00423880(*(undefined8 *)(param_1 + 0x80));
                    FUN_00513860(uVar11,3,uVar10,"Right operand of shift has negative value\n");
                  }
                }
              }
              else {
switchD_0041923c_caseD_17:
                uVar7 = 0xffffffff;
              }
LAB_004191ec:
              *(uint *)(puVar19 + 3) = uVar7;
              *puVar19 = puVar13;
              if (puVar13 == (undefined8 *)0x0) goto LAB_00419218;
              puVar13[1] = puVar19;
            }
            while( true ) {
              iVar9 = *(int *)(puVar13 + 2);
              puVar15 = (undefined8 *)*puVar13;
              puVar12 = puVar13;
              puVar13 = puVar15;
              if (1 < iVar9 - 2U) break;
LAB_00419214:
              puVar13 = puVar15;
              if (puVar15 == (undefined8 *)0x0) goto LAB_00419218;
            }
          } while( true );
        }
        *param_3 = '\0';
      }
      goto LAB_004190fc;
    }
  }
  return uVar11;
LAB_00419218:
  if (*(long *)(param_1 + 0x60) == 0) {
    cVar5 = '\0';
  }
  *param_3 = cVar5;
LAB_004190fc:
  return 1;
}

