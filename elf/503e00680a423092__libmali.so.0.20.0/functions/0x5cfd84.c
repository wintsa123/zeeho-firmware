// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_005cfd84
// address: 0x5cfd84
// body: available
// range: 0x5cfd84-0x5d025f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005cfd84(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 local_38;
  undefined8 local_28;
  undefined4 local_8;
  
  lVar10 = param_2 - param_1 >> 6;
  lVar13 = param_3 - param_1 >> 6;
  lVar12 = lVar13 - lVar10;
  if (lVar10 == lVar12) {
    if (param_1 == param_2) {
      return;
    }
    puVar8 = (undefined8 *)(param_1 + 0x28);
    puVar5 = (undefined8 *)(param_1 + 0x18);
    puVar6 = (undefined8 *)(param_2 + 0x18);
    puVar7 = (undefined8 *)(param_2 + 0x28);
    do {
      cVar4 = *(char *)(puVar5 + -1);
      uVar15 = puVar5[-3];
      if (cVar4 != '\0') {
        local_38 = puVar5[-2];
      }
      cVar3 = *(char *)(puVar5 + 1);
      if (cVar3 != '\0') {
        local_28 = *puVar5;
      }
      uVar16 = puVar8[2];
      uVar1 = *puVar8;
      uVar2 = puVar8[1];
      puVar5[-3] = puVar6[-3];
      if (*(char *)(puVar6 + -1) == '\0') {
        if (cVar4 != '\0') {
          *(undefined1 *)(puVar5 + -1) = 0;
        }
      }
      else {
        uVar9 = puVar6[-2];
        if (cVar4 == '\0') {
          *(undefined1 *)(puVar5 + -1) = 1;
          puVar5[-2] = uVar9;
        }
        else {
          puVar5[-2] = uVar9;
        }
      }
      if (*(char *)(puVar6 + 1) == '\0') {
        if (cVar3 != '\0') {
          *(undefined1 *)(puVar5 + 1) = 0;
        }
      }
      else {
        uVar9 = *puVar6;
        if (cVar3 == '\0') {
          *(undefined1 *)(puVar5 + 1) = 1;
          *puVar5 = uVar9;
        }
        else {
          *puVar5 = uVar9;
        }
      }
      uVar9 = puVar7[1];
      *puVar8 = *puVar7;
      puVar8[1] = uVar9;
      *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar7 + 2);
      puVar6[-3] = uVar15;
      if (cVar4 == '\0') {
        if (*(char *)(puVar6 + -1) != '\0') {
          *(undefined1 *)(puVar6 + -1) = 0;
        }
      }
      else if (*(char *)(puVar6 + -1) == '\0') {
        *(undefined1 *)(puVar6 + -1) = 1;
        puVar6[-2] = local_38;
      }
      else {
        puVar6[-2] = local_38;
      }
      if (cVar3 == '\0') {
        if (*(char *)(puVar6 + 1) != '\0') {
          *(undefined1 *)(puVar6 + 1) = 0;
        }
      }
      else if (*(char *)(puVar6 + 1) == '\0') {
        *(undefined1 *)(puVar6 + 1) = 1;
        *puVar6 = local_28;
      }
      else {
        *puVar6 = local_28;
      }
      local_8 = (undefined4)uVar16;
      *(undefined4 *)(puVar7 + 2) = local_8;
      puVar5 = puVar5 + 8;
      puVar6 = puVar6 + 8;
      *puVar7 = uVar1;
      puVar7[1] = uVar2;
      puVar8 = puVar8 + 8;
      puVar7 = puVar7 + 8;
    } while (puVar5 != (undefined8 *)
                       (param_1 + (param_2 - (param_1 + 0x40) & 0xffffffffffffffc0U) + 0x58));
    return;
  }
  lVar11 = lVar10;
  if (lVar12 <= lVar10) goto LAB_005cfec0;
  do {
    lVar10 = param_1 + lVar11 * 0x40;
    if (0 < lVar12) {
      puVar8 = (undefined8 *)(param_1 + 0x28);
      puVar5 = (undefined8 *)(lVar10 + 0x18);
      puVar6 = (undefined8 *)(param_1 + 0x18);
      lVar14 = 0;
      puVar7 = (undefined8 *)(lVar10 + 0x28);
      do {
        cVar4 = *(char *)(puVar6 + -1);
        uVar15 = puVar6[-3];
        if (cVar4 != '\0') {
          local_38 = puVar6[-2];
        }
        cVar3 = *(char *)(puVar6 + 1);
        if (cVar3 != '\0') {
          local_28 = *puVar6;
        }
        uVar16 = puVar8[2];
        uVar1 = *puVar8;
        uVar2 = puVar8[1];
        puVar6[-3] = puVar5[-3];
        if (*(char *)(puVar5 + -1) == '\0') {
          if (cVar4 != '\0') {
            *(undefined1 *)(puVar6 + -1) = 0;
          }
        }
        else {
          uVar9 = puVar5[-2];
          if (cVar4 == '\0') {
            *(undefined1 *)(puVar6 + -1) = 1;
            puVar6[-2] = uVar9;
          }
          else {
            puVar6[-2] = uVar9;
          }
        }
        if (*(char *)(puVar5 + 1) == '\0') {
          if (cVar3 != '\0') {
            *(undefined1 *)(puVar6 + 1) = 0;
          }
          uVar9 = puVar7[1];
          *puVar8 = *puVar7;
          puVar8[1] = uVar9;
          *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar7 + 2);
          puVar5[-3] = uVar15;
          if (cVar4 != '\0') goto LAB_005cffe8;
LAB_005cfe4c:
          if (*(char *)(puVar5 + -1) != '\0') {
            *(undefined1 *)(puVar5 + -1) = 0;
          }
LAB_005cfe58:
          if (cVar3 == '\0') goto LAB_005cfe5c;
LAB_005cfffc:
          if (*(char *)(puVar5 + 1) == '\0') {
            *(undefined1 *)(puVar5 + 1) = 1;
            *puVar5 = local_28;
          }
          else {
            *puVar5 = local_28;
          }
        }
        else {
          uVar9 = *puVar5;
          if (cVar3 == '\0') {
            *(undefined1 *)(puVar6 + 1) = 1;
            *puVar6 = uVar9;
          }
          else {
            *puVar6 = uVar9;
          }
          uVar9 = puVar7[1];
          *puVar8 = *puVar7;
          puVar8[1] = uVar9;
          *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar7 + 2);
          puVar5[-3] = uVar15;
          if (cVar4 == '\0') goto LAB_005cfe4c;
LAB_005cffe8:
          if (*(char *)(puVar5 + -1) == '\0') {
            *(undefined1 *)(puVar5 + -1) = 1;
            puVar5[-2] = local_38;
            goto LAB_005cfe58;
          }
          puVar5[-2] = local_38;
          if (cVar3 != '\0') goto LAB_005cfffc;
LAB_005cfe5c:
          if (*(char *)(puVar5 + 1) != '\0') {
            *(undefined1 *)(puVar5 + 1) = 0;
          }
        }
        local_8 = (undefined4)uVar16;
        *(undefined4 *)(puVar7 + 2) = local_8;
        lVar14 = lVar14 + 1;
        puVar5 = puVar5 + 8;
        *puVar7 = uVar1;
        puVar7[1] = uVar2;
        puVar8 = puVar8 + 8;
        puVar6 = puVar6 + 8;
        puVar7 = puVar7 + 8;
      } while (lVar14 != lVar12);
      param_1 = param_1 + lVar14 * 0x40;
    }
    lVar10 = 0;
    if (lVar11 != 0) {
      lVar10 = lVar13 / lVar11;
    }
    lVar13 = lVar13 - lVar10 * lVar11;
    if (lVar13 == 0) {
      return;
    }
    lVar10 = lVar11 - lVar13;
    lVar13 = lVar11;
    while (lVar12 = lVar13 - lVar10, lVar11 = lVar10, lVar12 <= lVar10) {
LAB_005cfec0:
      lVar11 = param_1 + lVar13 * 0x40;
      param_1 = lVar11 + lVar12 * -0x40;
      if (0 < lVar10) {
        puVar7 = (undefined8 *)(param_1 + -0x18);
        puVar5 = (undefined8 *)(lVar11 + -0x28);
        puVar6 = (undefined8 *)(param_1 + -0x28);
        lVar14 = 0;
        puVar8 = (undefined8 *)(lVar11 + -0x18);
        do {
          cVar4 = *(char *)(puVar6 + -1);
          uVar15 = puVar6[-3];
          if (cVar4 != '\0') {
            local_38 = puVar6[-2];
          }
          cVar3 = *(char *)(puVar6 + 1);
          if (cVar3 != '\0') {
            local_28 = *puVar6;
          }
          uVar16 = puVar7[2];
          uVar1 = *puVar7;
          uVar2 = puVar7[1];
          puVar6[-3] = puVar5[-3];
          if (*(char *)(puVar5 + -1) == '\0') {
            if (*(char *)(puVar6 + -1) != '\0') {
              *(undefined1 *)(puVar6 + -1) = 0;
            }
          }
          else {
            uVar9 = puVar5[-2];
            if (cVar4 == '\0') {
              *(undefined1 *)(puVar6 + -1) = 1;
              puVar6[-2] = uVar9;
            }
            else {
              puVar6[-2] = uVar9;
            }
          }
          if (*(char *)(puVar5 + 1) == '\0') {
            if (*(char *)(puVar6 + 1) != '\0') {
              *(undefined1 *)(puVar6 + 1) = 0;
            }
            uVar9 = puVar8[1];
            *puVar7 = *puVar8;
            puVar7[1] = uVar9;
            *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar8 + 2);
            puVar5[-3] = uVar15;
            if (cVar4 != '\0') goto LAB_005d007c;
LAB_005cff64:
            if (*(char *)(puVar5 + -1) != '\0') {
              *(undefined1 *)(puVar5 + -1) = 0;
            }
LAB_005cff70:
            if (cVar3 == '\0') goto LAB_005cff74;
LAB_005d0090:
            if (*(char *)(puVar5 + 1) == '\0') {
              *(undefined1 *)(puVar5 + 1) = 1;
              *puVar5 = local_28;
            }
            else {
              *puVar5 = local_28;
            }
          }
          else {
            uVar9 = *puVar5;
            if (cVar3 == '\0') {
              *(undefined1 *)(puVar6 + 1) = 1;
              *puVar6 = uVar9;
            }
            else {
              *puVar6 = uVar9;
            }
            uVar9 = puVar8[1];
            *puVar7 = *puVar8;
            puVar7[1] = uVar9;
            *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar8 + 2);
            puVar5[-3] = uVar15;
            if (cVar4 == '\0') goto LAB_005cff64;
LAB_005d007c:
            if (*(char *)(puVar5 + -1) == '\0') {
              *(undefined1 *)(puVar5 + -1) = 1;
              puVar5[-2] = local_38;
              goto LAB_005cff70;
            }
            puVar5[-2] = local_38;
            if (cVar3 != '\0') goto LAB_005d0090;
LAB_005cff74:
            if (*(char *)(puVar5 + 1) != '\0') {
              *(undefined1 *)(puVar5 + 1) = 0;
            }
          }
          local_8 = (undefined4)uVar16;
          *(undefined4 *)(puVar8 + 2) = local_8;
          lVar14 = lVar14 + 1;
          puVar5 = puVar5 + -8;
          *puVar8 = uVar1;
          puVar8[1] = uVar2;
          puVar7 = puVar7 + -8;
          puVar6 = puVar6 + -8;
          puVar8 = puVar8 + -8;
        } while (lVar14 != lVar10);
        param_1 = param_1 + lVar14 * -0x40;
      }
      lVar10 = 0;
      if (lVar12 != 0) {
        lVar10 = lVar13 / lVar12;
      }
      lVar10 = lVar13 - lVar10 * lVar12;
      lVar13 = lVar12;
      if (lVar10 == 0) {
        return;
      }
    }
  } while( true );
}

