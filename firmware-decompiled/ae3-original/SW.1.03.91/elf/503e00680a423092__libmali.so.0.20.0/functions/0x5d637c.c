// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_005d637c
// address: 0x5d637c
// body: available
// range: 0x5d637c-0x5d7293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5d6958 to 0x5d4234 FUN_005d4234 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5d7290 to 0x5d6290 FUN_005d6290 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005d637c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,
                 long param_5,undefined8 *param_6,long param_7,undefined1 param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long lVar18;
  
  if ((param_7 < param_4) || (param_5 < param_4)) {
    puVar10 = param_2;
    if (param_7 < param_5) {
      if (param_4 <= param_5) goto LAB_005d64ac;
LAB_005d63e0:
      lVar15 = param_4 / 2;
      lVar6 = (long)param_3 - (long)param_2 >> 6;
      puVar13 = param_1 + lVar15 * 8;
      puVar10 = param_2;
      if (0 < lVar6) {
LAB_005d6404:
        do {
          lVar11 = lVar6 >> 1;
          bVar5 = *(int *)(puVar10 + lVar11 * 8 + 6) < *(int *)(puVar13 + 6);
          if (((*(int *)(puVar13 + 6) == *(int *)(puVar10 + lVar11 * 8 + 6)) &&
              (bVar4 = *(byte *)((long)puVar10 + lVar11 * 0x40 + 0x35),
              bVar5 = *(byte *)((long)puVar13 + 0x35) < bVar4,
              bVar4 == *(byte *)((long)puVar13 + 0x35))) &&
             (bVar5 = *(uint *)(puVar10 + lVar11 * 8 + 7) < *(uint *)(puVar13 + 7),
             *(uint *)(puVar10 + lVar11 * 8 + 7) == *(uint *)(puVar13 + 7))) {
            if (*(byte *)((long)puVar10 + lVar11 * 0x40 + 0x34) < *(byte *)((long)puVar13 + 0x34))
            goto LAB_005d6428;
          }
          else if (bVar5) goto LAB_005d6428;
          lVar6 = lVar11;
          if (lVar11 == 0) break;
        } while( true );
      }
LAB_005d643c:
      param_4 = param_4 - lVar15;
      lVar6 = (long)puVar10 - (long)param_2 >> 6;
      puVar8 = param_1;
      if (param_4 <= lVar6) goto LAB_005d6520;
LAB_005d6454:
      if (param_7 < lVar6) goto LAB_005d6520;
      param_1 = puVar13;
      if (lVar6 == 0) goto LAB_005d6464;
      lVar11 = (long)puVar10 - (long)param_2 >> 6;
      if (lVar11 < 1) {
        lVar11 = 0;
        lVar18 = (long)param_2 - (long)puVar13 >> 6;
        if (lVar18 < 1) goto LAB_005d6464;
LAB_005d6d08:
        puVar9 = puVar10 + -5;
        puVar7 = param_2 + -5;
LAB_005d6d60:
        do {
          puVar9[-3] = puVar7[-3];
          if (*(char *)(puVar7 + -1) == '\0') {
            if (*(char *)(puVar9 + -1) != '\0') {
              *(undefined1 *)(puVar9 + -1) = 0;
            }
LAB_005d6d2c:
            if (*(char *)(puVar7 + 1) != '\0') goto LAB_005d6d88;
LAB_005d6d34:
            if (*(char *)(puVar9 + 1) != '\0') {
              *(undefined1 *)(puVar9 + 1) = 0;
            }
          }
          else {
            if (*(char *)(puVar9 + -1) == '\0') {
              puVar9[-2] = puVar7[-2];
              *(undefined1 *)(puVar9 + -1) = 1;
              goto LAB_005d6d2c;
            }
            puVar9[-2] = puVar7[-2];
            if (*(char *)(puVar7 + 1) == '\0') goto LAB_005d6d34;
LAB_005d6d88:
            if (*(char *)(puVar9 + 1) != '\0') {
              puVar12 = puVar9 + -8;
              *puVar9 = *puVar7;
              uVar14 = puVar7[3];
              puVar9[2] = puVar7[2];
              puVar9[3] = uVar14;
              *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(puVar7 + 4);
              puVar9 = puVar12;
              puVar7 = puVar7 + -8;
              if (puVar12 == puVar10 + lVar18 * -8 + -5) break;
              goto LAB_005d6d60;
            }
            *puVar9 = *puVar7;
            *(undefined1 *)(puVar9 + 1) = 1;
          }
          puVar12 = puVar9 + -8;
          uVar14 = puVar7[3];
          puVar9[2] = puVar7[2];
          puVar9[3] = uVar14;
          *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(puVar7 + 4);
          puVar9 = puVar12;
          puVar7 = puVar7 + -8;
        } while (puVar12 != puVar10 + lVar18 * -8 + -5);
      }
      else {
        puVar9 = (undefined8 *)((long)param_2 + ((long)puVar10 - (long)param_2) + 0x18);
        puVar7 = param_2 + 3;
        puVar12 = param_6 + 3;
LAB_005d6ca0:
        do {
          puVar12[-3] = puVar7[-3];
          if (*(char *)(puVar7 + -1) == '\0') {
            if (*(char *)(puVar12 + -1) != '\0') {
              *(undefined1 *)(puVar12 + -1) = 0;
            }
LAB_005d6c6c:
            if (*(char *)(puVar7 + 1) != '\0') goto LAB_005d6cc8;
LAB_005d6c74:
            if (*(char *)(puVar12 + 1) != '\0') {
              *(undefined1 *)(puVar12 + 1) = 0;
            }
          }
          else {
            if (*(char *)(puVar12 + -1) == '\0') {
              puVar12[-2] = puVar7[-2];
              *(undefined1 *)(puVar12 + -1) = 1;
              goto LAB_005d6c6c;
            }
            puVar12[-2] = puVar7[-2];
            if (*(char *)(puVar7 + 1) == '\0') goto LAB_005d6c74;
LAB_005d6cc8:
            if (*(char *)(puVar12 + 1) != '\0') {
              *puVar12 = *puVar7;
              puVar17 = puVar7 + 8;
              uVar14 = puVar7[3];
              puVar12[2] = puVar7[2];
              puVar12[3] = uVar14;
              *(undefined4 *)(puVar12 + 4) = *(undefined4 *)(puVar7 + 4);
              puVar7 = puVar17;
              puVar12 = puVar12 + 8;
              if (puVar17 == puVar9) break;
              goto LAB_005d6ca0;
            }
            *puVar12 = *puVar7;
            *(undefined1 *)(puVar12 + 1) = 1;
          }
          puVar17 = puVar7 + 8;
          uVar14 = puVar7[3];
          puVar12[2] = puVar7[2];
          puVar12[3] = uVar14;
          *(undefined4 *)(puVar12 + 4) = *(undefined4 *)(puVar7 + 4);
          puVar7 = puVar17;
          puVar12 = puVar12 + 8;
        } while (puVar17 != puVar9);
        lVar18 = (long)param_2 - (long)puVar13 >> 6;
        if (0 < lVar18) goto LAB_005d6d08;
      }
      if (0 < lVar11) {
        puVar9 = param_6 + 3;
        puVar7 = puVar13 + 3;
LAB_005d6e18:
        do {
          puVar7[-3] = puVar9[-3];
          if (*(char *)(puVar9 + -1) == '\0') {
            if (*(char *)(puVar7 + -1) != '\0') {
              *(undefined1 *)(puVar7 + -1) = 0;
            }
LAB_005d6de4:
            if (*(char *)(puVar9 + 1) != '\0') goto LAB_005d6e40;
LAB_005d6dec:
            if (*(char *)(puVar7 + 1) != '\0') {
              *(undefined1 *)(puVar7 + 1) = 0;
            }
          }
          else {
            if (*(char *)(puVar7 + -1) == '\0') {
              puVar7[-2] = puVar9[-2];
              *(undefined1 *)(puVar7 + -1) = 1;
              goto LAB_005d6de4;
            }
            puVar7[-2] = puVar9[-2];
            if (*(char *)(puVar9 + 1) == '\0') goto LAB_005d6dec;
LAB_005d6e40:
            if (*(char *)(puVar7 + 1) != '\0') {
              *puVar7 = *puVar9;
              puVar12 = puVar9 + 8;
              uVar14 = puVar9[3];
              puVar7[2] = puVar9[2];
              puVar7[3] = uVar14;
              *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(puVar9 + 4);
              puVar9 = puVar12;
              puVar7 = puVar7 + 8;
              if (puVar12 == param_6 + lVar11 * 8 + 3) break;
              goto LAB_005d6e18;
            }
            *puVar7 = *puVar9;
            *(undefined1 *)(puVar7 + 1) = 1;
          }
          puVar12 = puVar9 + 8;
          uVar14 = puVar9[3];
          puVar7[2] = puVar9[2];
          puVar7[3] = uVar14;
          *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(puVar9 + 4);
          puVar9 = puVar12;
          puVar7 = puVar7 + 8;
        } while (puVar12 != param_6 + lVar11 * 8 + 3);
        param_1 = puVar13 + lVar11 * 8;
      }
LAB_005d6464:
      param_5 = param_5 - lVar6;
      FUN_005d637c(puVar8,puVar13,param_1,lVar15,lVar6,param_6,param_7,param_8);
      param_2 = puVar10;
      if ((param_7 < param_4) || (param_5 < param_4)) {
        if (param_7 < param_5) {
          do {
            if (param_5 < param_4) goto LAB_005d63e0;
LAB_005d64ac:
            lVar15 = (long)param_2 - (long)param_1 >> 6;
            lVar6 = param_5 / 2;
            puVar10 = param_2 + lVar6 * 8;
            puVar13 = param_1;
            if (0 < lVar15) {
LAB_005d64cc:
              do {
                lVar11 = lVar15 >> 1;
                bVar5 = *(int *)(puVar10 + 6) < *(int *)(puVar13 + lVar11 * 8 + 6);
                if (((*(int *)(puVar13 + lVar11 * 8 + 6) == *(int *)(puVar10 + 6)) &&
                    (bVar4 = *(byte *)((long)puVar13 + lVar11 * 0x40 + 0x35),
                    bVar5 = bVar4 < *(byte *)((long)puVar10 + 0x35),
                    *(byte *)((long)puVar10 + 0x35) == bVar4)) &&
                   (bVar5 = *(uint *)(puVar10 + 7) < *(uint *)(puVar13 + lVar11 * 8 + 7),
                   *(uint *)(puVar10 + 7) == *(uint *)(puVar13 + lVar11 * 8 + 7))) {
                  if (*(byte *)((long)puVar13 + lVar11 * 0x40 + 0x34) <=
                      *(byte *)((long)puVar10 + 0x34)) goto LAB_005d64f0;
                }
                else if (!bVar5) goto LAB_005d64f0;
                lVar15 = lVar11;
                if (lVar11 == 0) {
                  lVar15 = (long)puVar13 - (long)param_1;
                  goto LAB_005d6514;
                }
              } while( true );
            }
LAB_005d6504:
            lVar15 = (long)puVar13 - (long)param_1;
LAB_005d6514:
            lVar15 = lVar15 >> 6;
            param_4 = param_4 - lVar15;
            puVar8 = param_1;
            if (lVar6 < param_4) goto LAB_005d6454;
LAB_005d6520:
            if (param_4 <= param_7) goto code_r0x005d6528;
            if ((param_2 != puVar10) && (param_2 != puVar13)) {
              FUN_005cfd84(puVar13,param_2,puVar10);
            }
            param_1 = (undefined8 *)((long)puVar13 + ((long)puVar10 - (long)param_2));
            param_5 = param_5 - lVar6;
            FUN_005d637c(puVar8,puVar13,param_1,lVar15,lVar6,param_6,param_7,param_8);
            param_2 = puVar10;
            if (param_5 <= param_7) break;
          } while( true );
        }
        goto LAB_005d6a40;
      }
      goto LAB_005d67c4;
    }
LAB_005d6a40:
    lVar6 = (long)param_3 - (long)puVar10;
    if (lVar6 < 0x40) {
      if (param_1 == puVar10) {
        puVar13 = param_6;
        goto LAB_005d726c;
      }
    }
    else {
      puVar13 = (undefined8 *)((long)puVar10 + lVar6 + 0x18);
      puVar8 = puVar10 + 3;
      puVar9 = param_6 + 3;
LAB_005d6aa8:
      do {
        puVar9[-3] = puVar8[-3];
        if (*(char *)(puVar8 + -1) == '\0') {
          if (*(char *)(puVar9 + -1) != '\0') {
            *(undefined1 *)(puVar9 + -1) = 0;
          }
LAB_005d6a74:
          if (*(char *)(puVar8 + 1) != '\0') goto LAB_005d6ad0;
LAB_005d6a7c:
          if (*(char *)(puVar9 + 1) != '\0') {
            *(undefined1 *)(puVar9 + 1) = 0;
          }
        }
        else {
          if (*(char *)(puVar9 + -1) == '\0') {
            puVar9[-2] = puVar8[-2];
            *(undefined1 *)(puVar9 + -1) = 1;
            goto LAB_005d6a74;
          }
          puVar9[-2] = puVar8[-2];
          if (*(char *)(puVar8 + 1) == '\0') goto LAB_005d6a7c;
LAB_005d6ad0:
          if (*(char *)(puVar9 + 1) != '\0') {
            *puVar9 = *puVar8;
            puVar7 = puVar8 + 8;
            uVar14 = puVar8[3];
            puVar9[2] = puVar8[2];
            puVar9[3] = uVar14;
            *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(puVar8 + 4);
            puVar8 = puVar7;
            puVar9 = puVar9 + 8;
            if (puVar7 == puVar13) break;
            goto LAB_005d6aa8;
          }
          *puVar9 = *puVar8;
          *(undefined1 *)(puVar9 + 1) = 1;
        }
        puVar7 = puVar8 + 8;
        uVar14 = puVar8[3];
        puVar9[2] = puVar8[2];
        puVar9[3] = uVar14;
        *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(puVar8 + 4);
        puVar8 = puVar7;
        puVar9 = puVar9 + 8;
      } while (puVar7 != puVar13);
      puVar8 = (undefined8 *)((long)param_6 + lVar6 + -0x40);
      puVar13 = (undefined8 *)((long)param_6 + lVar6);
      if (param_1 == puVar10) {
LAB_005d726c:
        FUN_005d6290(param_6,puVar13,param_3);
        return;
      }
      if (param_6 != (undefined8 *)((long)param_6 + lVar6)) {
        puVar17 = puVar10 + -8;
        puVar13 = puVar8 + 5;
        puVar9 = puVar10 + -3;
        iVar2 = *(int *)(puVar8 + 6);
        puVar7 = param_3 + -8;
        puVar12 = param_3 + -3;
        param_3 = param_3 + -5;
        iVar3 = *(int *)(puVar10 + -2);
        bVar5 = SBORROW4(iVar2,iVar3);
        iVar1 = iVar2 - iVar3;
        if (iVar2 == iVar3) goto LAB_005d6bc8;
LAB_005d6b4c:
        bVar5 = iVar1 < 0 != bVar5;
LAB_005d6b50:
        puVar10 = puVar8;
        puVar16 = puVar17;
        if (!bVar5) goto LAB_005d6be0;
        while( true ) {
          *puVar7 = *puVar16;
          if (*(char *)(puVar16 + 2) == '\0') {
            if (*(char *)(param_3 + -1) != '\0') {
              *(undefined1 *)(param_3 + -1) = 0;
            }
          }
          else if (*(char *)(param_3 + -1) == '\0') {
            param_3[-2] = puVar16[1];
            *(undefined1 *)(param_3 + -1) = 1;
          }
          else {
            param_3[-2] = puVar16[1];
          }
          if (*(char *)(puVar16 + 4) == '\0') {
            if (*(char *)(param_3 + 1) != '\0') {
              *(undefined1 *)(param_3 + 1) = 0;
            }
            uVar14 = puVar9[1];
            *puVar12 = *puVar9;
            puVar12[1] = uVar14;
            *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar9 + 2);
          }
          else {
            uVar14 = puVar16[3];
            if (*(char *)(param_3 + 1) == '\0') {
              *(undefined1 *)(param_3 + 1) = 1;
              *param_3 = uVar14;
            }
            else {
              *param_3 = uVar14;
            }
            uVar14 = puVar9[1];
            *puVar12 = *puVar9;
            puVar12[1] = uVar14;
            *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar9 + 2);
          }
          if (param_1 == puVar16) break;
          puVar17 = puVar16 + -8;
          puVar9 = puVar16 + -3;
          while( true ) {
            iVar2 = *(int *)(puVar13 + 1);
            puVar7 = puVar7 + -8;
            iVar3 = *(int *)(puVar9 + 1);
            puVar12 = puVar12 + -8;
            param_3 = param_3 + -8;
            bVar5 = SBORROW4(iVar2,iVar3);
            iVar1 = iVar2 - iVar3;
            if (iVar2 != iVar3) goto LAB_005d6b4c;
LAB_005d6bc8:
            if (*(byte *)((long)puVar13 + 0xd) == *(byte *)((long)puVar9 + 0xd)) {
              bVar5 = *(uint *)(puVar13 + 2) < *(uint *)(puVar9 + 2);
              if (*(uint *)(puVar13 + 2) == *(uint *)(puVar9 + 2)) {
                bVar5 = *(byte *)((long)puVar13 + 0xc) < *(byte *)((long)puVar9 + 0xc);
              }
              goto LAB_005d6b50;
            }
            puVar10 = puVar8;
            puVar16 = puVar17;
            if (*(byte *)((long)puVar9 + 0xd) <= *(byte *)((long)puVar13 + 0xd)) break;
LAB_005d6be0:
            *puVar7 = *puVar10;
            if (*(char *)(puVar10 + 2) == '\0') {
              if (*(char *)(param_3 + -1) != '\0') {
                *(undefined1 *)(param_3 + -1) = 0;
              }
            }
            else if (*(char *)(param_3 + -1) == '\0') {
              param_3[-2] = puVar10[1];
              *(undefined1 *)(param_3 + -1) = 1;
            }
            else {
              param_3[-2] = puVar10[1];
            }
            if (*(char *)(puVar10 + 4) == '\0') {
              if (*(char *)(param_3 + 1) != '\0') {
                *(undefined1 *)(param_3 + 1) = 0;
              }
            }
            else {
              uVar14 = puVar10[3];
              if (*(char *)(param_3 + 1) == '\0') {
                *(undefined1 *)(param_3 + 1) = 1;
                *param_3 = uVar14;
              }
              else {
                *param_3 = uVar14;
              }
            }
            uVar14 = puVar13[1];
            *puVar12 = *puVar13;
            puVar12[1] = uVar14;
            *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar13 + 2);
            if (param_6 == puVar10) {
              return;
            }
            puVar8 = puVar10 + -8;
            puVar13 = puVar10 + -3;
          }
        }
        lVar6 = (long)puVar8 + (0x40 - (long)param_6);
        if (0x3f < lVar6) {
          puVar10 = puVar7 + -5;
          puVar13 = puVar8 + 3;
          do {
            puVar10[-3] = puVar13[-3];
            if (*(char *)(puVar13 + -1) == '\0') {
              if (*(char *)(puVar10 + -1) != '\0') {
                *(undefined1 *)(puVar10 + -1) = 0;
              }
LAB_005d7110:
              if (*(char *)(puVar13 + 1) != '\0') goto LAB_005d716c;
LAB_005d7118:
              if (*(char *)(puVar10 + 1) != '\0') {
                *(undefined1 *)(puVar10 + 1) = 0;
              }
            }
            else {
              if (*(char *)(puVar10 + -1) == '\0') {
                puVar10[-2] = puVar13[-2];
                *(undefined1 *)(puVar10 + -1) = 1;
                goto LAB_005d7110;
              }
              puVar10[-2] = puVar13[-2];
              if (*(char *)(puVar13 + 1) == '\0') goto LAB_005d7118;
LAB_005d716c:
              if (*(char *)(puVar10 + 1) == '\0') {
                *puVar10 = *puVar13;
                *(undefined1 *)(puVar10 + 1) = 1;
              }
              else {
                *puVar10 = *puVar13;
              }
            }
            puVar8 = puVar10 + -8;
            uVar14 = puVar13[3];
            puVar10[2] = puVar13[2];
            puVar10[3] = uVar14;
            *(undefined4 *)(puVar10 + 4) = *(undefined4 *)(puVar13 + 4);
            puVar10 = puVar8;
            puVar13 = puVar13 + -8;
          } while (puVar8 != (undefined8 *)((long)puVar7 + (-0x28 - lVar6)));
        }
      }
    }
  }
  else {
LAB_005d67c4:
    lVar6 = (long)param_2 - (long)param_1;
    if (0x3f < lVar6) {
      puVar10 = param_1 + 3;
      puVar13 = (undefined8 *)((long)param_1 + lVar6 + 0x18);
      puVar8 = puVar10;
      puVar9 = param_6 + 3;
LAB_005d682c:
      do {
        puVar9[-3] = puVar8[-3];
        if (*(char *)(puVar8 + -1) == '\0') {
          if (*(char *)(puVar9 + -1) != '\0') {
            *(undefined1 *)(puVar9 + -1) = 0;
          }
LAB_005d67f8:
          if (*(char *)(puVar8 + 1) != '\0') goto LAB_005d6854;
LAB_005d6800:
          if (*(char *)(puVar9 + 1) != '\0') {
            *(undefined1 *)(puVar9 + 1) = 0;
          }
        }
        else {
          if (*(char *)(puVar9 + -1) == '\0') {
            puVar9[-2] = puVar8[-2];
            *(undefined1 *)(puVar9 + -1) = 1;
            goto LAB_005d67f8;
          }
          puVar9[-2] = puVar8[-2];
          if (*(char *)(puVar8 + 1) == '\0') goto LAB_005d6800;
LAB_005d6854:
          if (*(char *)(puVar9 + 1) != '\0') {
            *puVar9 = *puVar8;
            puVar7 = puVar8 + 8;
            uVar14 = puVar8[3];
            puVar9[2] = puVar8[2];
            puVar9[3] = uVar14;
            *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(puVar8 + 4);
            puVar8 = puVar7;
            puVar9 = puVar9 + 8;
            if (puVar7 == puVar13) break;
            goto LAB_005d682c;
          }
          *puVar9 = *puVar8;
          *(undefined1 *)(puVar9 + 1) = 1;
        }
        puVar7 = puVar8 + 8;
        uVar14 = puVar8[3];
        puVar9[2] = puVar8[2];
        puVar9[3] = uVar14;
        *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(puVar8 + 4);
        puVar8 = puVar7;
        puVar9 = puVar9 + 8;
      } while (puVar7 != puVar13);
      puVar13 = (undefined8 *)((long)param_6 + lVar6);
      if ((param_6 != puVar13) && (param_3 != param_2)) {
        puVar8 = param_1 + 5;
        puVar9 = param_6;
        do {
          if (*(int *)(param_2 + 6) == *(int *)(puVar9 + 6)) {
            if (*(byte *)((long)param_2 + 0x35) == *(byte *)((long)puVar9 + 0x35)) {
              bVar5 = *(uint *)(param_2 + 7) < *(uint *)(puVar9 + 7);
              if (*(uint *)(param_2 + 7) == *(uint *)(puVar9 + 7)) {
                bVar5 = *(byte *)((long)param_2 + 0x34) < *(byte *)((long)puVar9 + 0x34);
              }
              goto LAB_005d68c0;
            }
            if (*(byte *)((long)param_2 + 0x35) < *(byte *)((long)puVar9 + 0x35)) goto LAB_005d6f90;
LAB_005d68c4:
            puVar10[-3] = *param_2;
            if (*(char *)(param_2 + 2) == '\0') {
              if (*(char *)(puVar10 + -1) != '\0') {
                *(undefined1 *)(puVar10 + -1) = 0;
              }
            }
            else if (*(char *)(puVar10 + -1) == '\0') {
              puVar10[-2] = param_2[1];
              *(undefined1 *)(puVar10 + -1) = 1;
            }
            else {
              puVar10[-2] = param_2[1];
            }
            if (*(char *)(param_2 + 4) == '\0') {
              if (*(char *)(puVar10 + 1) != '\0') {
                *(undefined1 *)(puVar10 + 1) = 0;
              }
            }
            else {
              uVar14 = param_2[3];
              if (*(char *)(puVar10 + 1) == '\0') {
                *(undefined1 *)(puVar10 + 1) = 1;
                *puVar10 = uVar14;
              }
              else {
                *puVar10 = uVar14;
              }
            }
            uVar14 = param_2[6];
            *puVar8 = param_2[5];
            puVar8[1] = uVar14;
            *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(param_2 + 7);
            param_2 = param_2 + 8;
            param_6 = puVar9;
          }
          else {
            bVar5 = *(int *)(param_2 + 6) < *(int *)(puVar9 + 6);
LAB_005d68c0:
            if (bVar5) goto LAB_005d68c4;
LAB_005d6f90:
            puVar10[-3] = *puVar9;
            if (*(char *)(puVar9 + 2) == '\0') {
              if (*(char *)(puVar10 + -1) != '\0') {
                *(undefined1 *)(puVar10 + -1) = 0;
              }
            }
            else if (*(char *)(puVar10 + -1) == '\0') {
              puVar10[-2] = puVar9[1];
              *(undefined1 *)(puVar10 + -1) = 1;
            }
            else {
              puVar10[-2] = puVar9[1];
            }
            if (*(char *)(puVar9 + 4) == '\0') {
              if (*(char *)(puVar10 + 1) != '\0') {
                *(undefined1 *)(puVar10 + 1) = 0;
              }
            }
            else {
              uVar14 = puVar9[3];
              if (*(char *)(puVar10 + 1) == '\0') {
                *(undefined1 *)(puVar10 + 1) = 1;
                *puVar10 = uVar14;
              }
              else {
                *puVar10 = uVar14;
              }
            }
            uVar14 = puVar9[6];
            *puVar8 = puVar9[5];
            puVar8[1] = uVar14;
            param_6 = puVar9 + 8;
            *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar9 + 7);
          }
          param_1 = puVar10 + 5;
          puVar8 = puVar8 + 8;
          puVar10 = puVar10 + 8;
        } while ((param_3 != param_2) && (puVar9 = param_6, param_6 != puVar13));
      }
      if (param_6 != puVar13) {
        FUN_005d4234(param_6,puVar13,param_1);
        return;
      }
    }
  }
  return;
LAB_005d6428:
  puVar10 = puVar10 + lVar11 * 8 + 8;
  lVar6 = (lVar6 - lVar11) + -1;
  if (lVar6 < 1) goto LAB_005d643c;
  goto LAB_005d6404;
LAB_005d64f0:
  puVar13 = puVar13 + lVar11 * 8 + 8;
  lVar15 = (lVar15 - lVar11) + -1;
  if (lVar15 < 1) goto LAB_005d6504;
  goto LAB_005d64cc;
code_r0x005d6528:
  param_1 = puVar10;
  if (param_4 == 0) goto LAB_005d6464;
  lVar18 = (long)param_2 - (long)puVar13;
  lVar11 = lVar18 >> 6;
  if (lVar11 < 1) {
    lVar18 = (long)puVar10 - (long)param_2 >> 6;
    if (lVar18 < 1) goto LAB_005d6464;
    lVar11 = 0;
    puVar9 = param_6;
  }
  else {
    puVar9 = (undefined8 *)((long)param_6 + lVar18 + 0x18);
    puVar7 = param_6 + 3;
    puVar12 = puVar13 + 3;
LAB_005d6598:
    do {
      puVar7[-3] = puVar12[-3];
      if (*(char *)(puVar12 + -1) == '\0') {
        if (*(char *)(puVar7 + -1) != '\0') {
          *(undefined1 *)(puVar7 + -1) = 0;
        }
LAB_005d6564:
        if (*(char *)(puVar12 + 1) != '\0') goto LAB_005d65c0;
LAB_005d656c:
        if (*(char *)(puVar7 + 1) != '\0') {
          *(undefined1 *)(puVar7 + 1) = 0;
        }
      }
      else {
        if (*(char *)(puVar7 + -1) == '\0') {
          puVar7[-2] = puVar12[-2];
          *(undefined1 *)(puVar7 + -1) = 1;
          goto LAB_005d6564;
        }
        puVar7[-2] = puVar12[-2];
        if (*(char *)(puVar12 + 1) == '\0') goto LAB_005d656c;
LAB_005d65c0:
        if (*(char *)(puVar7 + 1) != '\0') {
          puVar17 = puVar7 + 8;
          *puVar7 = *puVar12;
          uVar14 = puVar12[3];
          puVar7[2] = puVar12[2];
          puVar7[3] = uVar14;
          *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(puVar12 + 4);
          puVar7 = puVar17;
          puVar12 = puVar12 + 8;
          if (puVar17 == puVar9) break;
          goto LAB_005d6598;
        }
        *puVar7 = *puVar12;
        *(undefined1 *)(puVar7 + 1) = 1;
      }
      puVar17 = puVar7 + 8;
      uVar14 = puVar12[3];
      puVar7[2] = puVar12[2];
      puVar7[3] = uVar14;
      *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(puVar12 + 4);
      puVar7 = puVar17;
      puVar12 = puVar12 + 8;
    } while (puVar17 != puVar9);
    puVar9 = (undefined8 *)((long)param_6 + lVar18);
    lVar18 = (long)puVar10 - (long)param_2 >> 6;
    if (lVar18 < 1) goto LAB_005d66ac;
  }
  puVar7 = puVar13 + 3;
  puVar12 = param_2 + 3;
LAB_005d6654:
  do {
    puVar7[-3] = puVar12[-3];
    if (*(char *)(puVar12 + -1) == '\0') {
      if (*(char *)(puVar7 + -1) != '\0') {
        *(undefined1 *)(puVar7 + -1) = 0;
      }
LAB_005d6620:
      if (*(char *)(puVar12 + 1) != '\0') goto LAB_005d667c;
LAB_005d6628:
      if (*(char *)(puVar7 + 1) != '\0') {
        *(undefined1 *)(puVar7 + 1) = 0;
      }
    }
    else {
      if (*(char *)(puVar7 + -1) == '\0') {
        puVar7[-2] = puVar12[-2];
        *(undefined1 *)(puVar7 + -1) = 1;
        goto LAB_005d6620;
      }
      puVar7[-2] = puVar12[-2];
      if (*(char *)(puVar12 + 1) == '\0') goto LAB_005d6628;
LAB_005d667c:
      if (*(char *)(puVar7 + 1) != '\0') {
        puVar17 = puVar7 + 8;
        *puVar7 = *puVar12;
        uVar14 = puVar12[3];
        puVar7[2] = puVar12[2];
        puVar7[3] = uVar14;
        *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(puVar12 + 4);
        puVar7 = puVar17;
        puVar12 = puVar12 + 8;
        if (puVar17 == puVar13 + lVar18 * 8 + 3) break;
        goto LAB_005d6654;
      }
      *puVar7 = *puVar12;
      *(undefined1 *)(puVar7 + 1) = 1;
    }
    puVar17 = puVar7 + 8;
    uVar14 = puVar12[3];
    puVar7[2] = puVar12[2];
    puVar7[3] = uVar14;
    *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(puVar12 + 4);
    puVar7 = puVar17;
    puVar12 = puVar12 + 8;
  } while (puVar17 != puVar13 + lVar18 * 8 + 3);
LAB_005d66ac:
  if (0 < lVar11) {
    puVar7 = puVar9 + -5;
    puVar12 = puVar10 + -5;
LAB_005d670c:
    do {
      puVar12[-3] = puVar7[-3];
      if (*(char *)(puVar7 + -1) == '\0') {
        if (*(char *)(puVar12 + -1) != '\0') {
          *(undefined1 *)(puVar12 + -1) = 0;
        }
LAB_005d66d8:
        if (*(char *)(puVar7 + 1) != '\0') goto LAB_005d6734;
LAB_005d66e0:
        if (*(char *)(puVar12 + 1) != '\0') {
          *(undefined1 *)(puVar12 + 1) = 0;
        }
      }
      else {
        if (*(char *)(puVar12 + -1) == '\0') {
          puVar12[-2] = puVar7[-2];
          *(undefined1 *)(puVar12 + -1) = 1;
          goto LAB_005d66d8;
        }
        puVar12[-2] = puVar7[-2];
        if (*(char *)(puVar7 + 1) == '\0') goto LAB_005d66e0;
LAB_005d6734:
        if (*(char *)(puVar12 + 1) != '\0') {
          *puVar12 = *puVar7;
          puVar17 = puVar7 + -8;
          uVar14 = puVar7[3];
          puVar12[2] = puVar7[2];
          puVar12[3] = uVar14;
          *(undefined4 *)(puVar12 + 4) = *(undefined4 *)(puVar7 + 4);
          puVar7 = puVar17;
          puVar12 = puVar12 + -8;
          if (puVar17 == puVar9 + lVar11 * -8 + -5) break;
          goto LAB_005d670c;
        }
        *puVar12 = *puVar7;
        *(undefined1 *)(puVar12 + 1) = 1;
      }
      puVar17 = puVar7 + -8;
      uVar14 = puVar7[3];
      puVar12[2] = puVar7[2];
      puVar12[3] = uVar14;
      *(undefined4 *)(puVar12 + 4) = *(undefined4 *)(puVar7 + 4);
      puVar7 = puVar17;
      puVar12 = puVar12 + -8;
    } while (puVar17 != puVar9 + lVar11 * -8 + -5);
    param_1 = puVar10 + lVar11 * -8;
  }
  goto LAB_005d6464;
}

