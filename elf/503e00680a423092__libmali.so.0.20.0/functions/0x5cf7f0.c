// 功能：功能未能确认；可见将 0 写入 puVar15 偏移 7 处的操作。
// rea decompile_all
// name: FUN_005cf7f0
// address: 0x5cf7f0
// body: available
// range: 0x5cf7f0-0x5cfc13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005cf7f0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 local_10;
  undefined4 local_8;
  
  if ((param_1 != param_2) && (param_2 != param_1 + 8)) {
    puVar1 = param_1 + 3;
    puVar21 = param_1 + 0x10;
    puVar18 = param_1 + 0xb;
    puVar19 = param_1 + 0xd;
    puVar20 = puVar1;
    do {
      iVar4 = *(int *)(puVar18 + 3);
      if (iVar4 == *(int *)(param_1 + 6)) {
        if (*(byte *)((long)puVar18 + 0x1d) == *(byte *)((long)param_1 + 0x35)) {
          bVar11 = *(uint *)(puVar18 + 4) < *(uint *)(param_1 + 7);
          if (*(uint *)(puVar18 + 4) == *(uint *)(param_1 + 7)) {
            bVar11 = *(byte *)((long)puVar18 + 0x1c) < *(byte *)((long)param_1 + 0x34);
          }
          goto LAB_005cf840;
        }
        if (*(byte *)((long)puVar18 + 0x1d) < *(byte *)((long)param_1 + 0x35)) goto LAB_005cf9a4;
      }
      else {
        bVar11 = iVar4 < *(int *)(param_1 + 6);
LAB_005cf840:
        if (!bVar11) {
LAB_005cf9a4:
          cVar10 = *(char *)(puVar18 + -1);
          uVar22 = puVar18[-3];
          if (cVar10 != '\0') {
            local_38 = puVar18[-2];
          }
          cVar7 = *(char *)(puVar18 + 1);
          if (cVar7 != '\0') {
            local_28 = *puVar18;
          }
          uVar2 = *puVar19;
          uVar3 = puVar19[1];
          iVar5 = *(int *)(puVar20 + 3);
          puVar13 = puVar20 + 5;
          bVar8 = *(byte *)((long)puVar18 + 0x1c);
          bVar9 = *(byte *)((long)puVar18 + 0x1d);
          uVar6 = *(uint *)(puVar18 + 4);
          puVar14 = puVar20;
          puVar17 = puVar18;
          if (iVar4 == iVar5) goto LAB_005cfa5c;
LAB_005cf9fc:
          bVar11 = iVar4 < iVar5;
LAB_005cfa00:
          puVar15 = puVar14;
          if (bVar11) {
            do {
              puVar15[5] = puVar15[-3];
              if (*(char *)(puVar15 + -1) == '\0') {
                if (*(char *)(puVar15 + 7) != '\0') {
                  *(undefined1 *)(puVar15 + 7) = 0;
                }
LAB_005cfa20:
                if (*(char *)(puVar15 + 1) != '\0') goto LAB_005cfaf4;
LAB_005cfa28:
                if (*(char *)(puVar15 + 9) != '\0') {
                  *(undefined1 *)(puVar15 + 9) = 0;
                }
              }
              else {
                if (*(char *)(puVar15 + 7) == '\0') {
                  *(undefined1 *)(puVar15 + 7) = 1;
                  puVar15[6] = puVar15[-2];
                  goto LAB_005cfa20;
                }
                puVar15[6] = puVar15[-2];
                if (*(char *)(puVar15 + 1) == '\0') goto LAB_005cfa28;
LAB_005cfaf4:
                if (*(char *)(puVar15 + 9) == '\0') {
                  *puVar17 = *puVar15;
                  *(undefined1 *)(puVar15 + 9) = 1;
                }
                else {
                  *puVar17 = *puVar15;
                }
              }
              puVar14 = puVar15 + -8;
              *(undefined4 *)(puVar15 + 0xc) = *(undefined4 *)(puVar15 + 4);
              puVar17 = puVar17 + -8;
              iVar5 = *(int *)(puVar15 + -5);
              puVar15[10] = puVar15[2];
              puVar15[0xb] = puVar15[3];
              puVar13 = puVar15 + -3;
              if (iVar4 != iVar5) goto LAB_005cf9fc;
LAB_005cfa5c:
              if (bVar9 == *(byte *)((long)puVar14 + 0x1d)) goto LAB_005cfb28;
              puVar15 = puVar14;
              if (bVar9 < *(byte *)((long)puVar14 + 0x1d)) break;
            } while( true );
          }
          *puVar13 = uVar22;
          if (cVar10 == '\0') {
            if (*(char *)(puVar13 + 2) != '\0') {
              *(undefined1 *)(puVar13 + 2) = 0;
            }
          }
          else if (*(char *)(puVar13 + 2) == '\0') {
            puVar13[1] = local_38;
            *(undefined1 *)(puVar13 + 2) = 1;
          }
          else {
            puVar13[1] = local_38;
          }
          if (cVar7 == '\0') {
            if (*(char *)(puVar13 + 4) != '\0') {
              *(undefined1 *)(puVar13 + 4) = 0;
            }
          }
          else if (*(char *)(puVar13 + 4) == '\0') {
            puVar13[3] = local_28;
            *(undefined1 *)(puVar13 + 4) = 1;
          }
          else {
            puVar13[3] = local_28;
          }
          *(uint *)(puVar13 + 7) = uVar6;
          local_10._6_2_ = (undefined2)((ulong)uVar3 >> 0x30);
          local_10._0_6_ = CONCAT15(bVar9,CONCAT14(bVar8,iVar4));
          puVar13[5] = uVar2;
          puVar13[6] = local_10;
          goto LAB_005cf968;
        }
      }
      cVar10 = *(char *)(puVar18 + -1);
      uVar22 = puVar18[-3];
      if (cVar10 != '\0') {
        local_38 = puVar18[-2];
      }
      cVar7 = *(char *)(puVar18 + 1);
      if (cVar7 != '\0') {
        local_28 = *puVar18;
      }
      uVar12 = puVar19[2];
      uVar2 = *puVar19;
      uVar3 = puVar19[1];
      lVar16 = (long)puVar18 + (-0x18 - (long)param_1) >> 6;
      puVar13 = puVar20;
      puVar14 = puVar18;
      if (0 < lVar16) {
LAB_005cf8d8:
        do {
          puVar13[5] = puVar13[-3];
          if (*(char *)(puVar13 + -1) == '\0') {
            if (*(char *)(puVar13 + 7) != '\0') {
              *(undefined1 *)(puVar13 + 7) = 0;
            }
LAB_005cf8a4:
            if (*(char *)(puVar13 + 1) != '\0') goto LAB_005cf900;
LAB_005cf8ac:
            if (*(char *)(puVar13 + 9) != '\0') {
              *(undefined1 *)(puVar13 + 9) = 0;
            }
          }
          else {
            if (*(char *)(puVar13 + 7) == '\0') {
              *(undefined1 *)(puVar13 + 7) = 1;
              puVar13[6] = puVar13[-2];
              goto LAB_005cf8a4;
            }
            puVar13[6] = puVar13[-2];
            if (*(char *)(puVar13 + 1) == '\0') goto LAB_005cf8ac;
LAB_005cf900:
            if (*(char *)(puVar13 + 9) != '\0') {
              *puVar14 = *puVar13;
              lVar16 = lVar16 + -1;
              puVar14 = puVar14 + -8;
              *(undefined4 *)(puVar13 + 0xc) = *(undefined4 *)(puVar13 + 4);
              puVar13[10] = puVar13[2];
              puVar13[0xb] = puVar13[3];
              puVar13 = puVar13 + -8;
              if (lVar16 == 0) break;
              goto LAB_005cf8d8;
            }
            *puVar14 = *puVar13;
            *(undefined1 *)(puVar13 + 9) = 1;
          }
          *(undefined4 *)(puVar13 + 0xc) = *(undefined4 *)(puVar13 + 4);
          lVar16 = lVar16 + -1;
          puVar14 = puVar14 + -8;
          puVar13[10] = puVar13[2];
          puVar13[0xb] = puVar13[3];
          puVar13 = puVar13 + -8;
        } while (lVar16 != 0);
      }
      *param_1 = uVar22;
      if (cVar10 == '\0') {
        if (*(char *)(param_1 + 2) != '\0') {
          *(undefined1 *)(param_1 + 2) = 0;
        }
      }
      else if (*(char *)(param_1 + 2) == '\0') {
        param_1[1] = local_38;
        *(undefined1 *)(param_1 + 2) = 1;
      }
      else {
        param_1[1] = local_38;
      }
      if (cVar7 == '\0') {
        if (*(char *)(param_1 + 4) != '\0') {
          *(undefined1 *)(param_1 + 4) = 0;
        }
      }
      else if (*(char *)(param_1 + 4) == '\0') {
        *(undefined1 *)(param_1 + 4) = 1;
        *puVar1 = local_28;
      }
      else {
        *puVar1 = local_28;
      }
      local_8 = (undefined4)uVar12;
      *(undefined4 *)(param_1 + 7) = local_8;
      param_1[5] = uVar2;
      param_1[6] = uVar3;
LAB_005cf968:
      bVar11 = param_2 != puVar21;
      puVar21 = puVar21 + 8;
      puVar20 = puVar20 + 8;
      puVar18 = puVar18 + 8;
      puVar19 = puVar19 + 8;
    } while (bVar11);
  }
  return;
LAB_005cfb28:
  bVar11 = uVar6 < *(uint *)(puVar14 + 4);
  if (uVar6 == *(uint *)(puVar14 + 4)) {
    bVar11 = bVar8 < *(byte *)((long)puVar14 + 0x1c);
  }
  goto LAB_005cfa00;
}

