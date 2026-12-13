// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00aa9fc8
// address: 0xaa9fc8
// body: available
// range: 0xaa9fc8-0xaaa4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00aa9fc8(long param_1,uint param_2,undefined8 *param_3,long *param_4)

{
  uint *puVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  uint *puVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  char *pcVar18;
  int local_18;
  int local_14;
  ulong local_10 [2];
  
  uVar17 = (ulong)param_2;
  if (param_3[8] == 0) {
    puVar8 = (uint *)*param_3;
    puVar1 = puVar8 + *(uint *)(param_3 + 1);
    for (; puVar8 != puVar1; puVar8 = puVar8 + 1) {
      if (*puVar8 == param_2) {
        if (puVar8 != puVar1) {
          return 1;
        }
        break;
      }
    }
  }
  else if ((undefined8 *)param_3[5] != (undefined8 *)0x0) {
    puVar12 = (undefined8 *)param_3[5];
    puVar14 = param_3 + 4;
    do {
      while (puVar16 = puVar12, *(uint *)(puVar16 + 4) < param_2) {
        puVar12 = (undefined8 *)puVar16[3];
        if ((undefined8 *)puVar16[3] == (undefined8 *)0x0) goto LAB_00aaa01c;
      }
      puVar12 = (undefined8 *)puVar16[2];
      puVar14 = puVar16;
    } while ((undefined8 *)puVar16[2] != (undefined8 *)0x0);
LAB_00aaa01c:
    if ((param_3 + 4 != puVar14) && (*(uint *)(puVar14 + 4) <= param_2)) {
      return 1;
    }
  }
  cVar5 = FUN_00a81010(*(undefined8 *)(param_1 + 0x80),uVar17);
  if ((cVar5 != '\0') && (*(uint *)(param_4 + 1) < DAT_013ec528)) {
    if ((int)param_2 < 0) {
      lVar9 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) + (uVar17 & 0x7fffffff) * 0x10 +
                       8);
    }
    else {
      lVar9 = *(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0xf8) + uVar17 * 8);
    }
    if ((lVar9 != 0) && ((*(byte *)(lVar9 + 3) & 0x81) != 0)) {
      lVar9 = *(long *)(lVar9 + 0x18);
      if (lVar9 == 0) {
LAB_00aaa24c:
        lVar9 = 0;
      }
      else if ((*(byte *)(lVar9 + 3) & 0x81) != 0) {
        do {
          lVar9 = *(long *)(lVar9 + 0x18);
          if (lVar9 == 0) goto LAB_00aaa24c;
        } while ((*(byte *)(lVar9 + 3) & 0x81) != 0);
      }
    }
    lVar9 = *(long *)(lVar9 + 8);
    local_18 = FUN_00a5a418(lVar9,uVar17,0,0);
    if ((((*(char *)(*(long *)(lVar9 + 0x18) + 4) == '\x01') &&
         (pcVar18 = *(char **)(lVar9 + 0x28), *pcVar18 == '\0')) && (*(int *)(pcVar18 + 4) < 0)) &&
       (((pcVar18[3] & 1U) != 0 && ((pcVar18[2] & 0xf0U) != 0)))) {
      iVar7 = FUN_00a5a980(lVar9,0);
      if (iVar7 == local_18) {
        uVar13 = *(uint *)(param_4 + 1);
        if (*(uint *)((long)param_4 + 0xc) <= uVar13) {
          uVar17 = (ulong)*(uint *)((long)param_4 + 0xc) + 2;
          local_10[1] = 0xffffffff;
          uVar10 = uVar17 | uVar17 >> 1;
          uVar10 = uVar10 | uVar10 >> 2;
          uVar10 = uVar10 | uVar10 >> 4;
          uVar10 = uVar10 | uVar10 >> 8;
          local_10[0] = (uVar10 | uVar10 >> 0x10 | uVar17 >> 0x20) + 1;
          if (local_10[0] < 0x100000000) {
            puVar11 = local_10;
          }
          else {
            puVar11 = local_10 + 1;
          }
          uVar17 = *puVar11;
          local_10[0] = uVar17;
          puVar12 = malloc(uVar17 * 0x18);
          if (puVar12 == (undefined8 *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
          }
          uVar13 = *(uint *)(param_4 + 1);
          puVar15 = (undefined8 *)*param_4;
          puVar3 = puVar15 + (ulong)uVar13 * 3;
          puVar14 = puVar15;
          puVar16 = puVar12;
          if (puVar15 != puVar3) {
            do {
              if (puVar16 != (undefined8 *)0x0) {
                *puVar16 = *puVar14;
                *(undefined1 *)(puVar16 + 2) = *(undefined1 *)(puVar14 + 2);
                if (*(char *)(puVar14 + 2) != '\0') {
                  puVar16[1] = puVar14[1];
                }
              }
              puVar14 = puVar14 + 3;
              puVar16 = puVar16 + 3;
            } while (puVar3 != puVar14);
            for (puVar14 = puVar15 + (((ulong)((long)puVar3 - (long)(puVar15 + 3)) >> 3) *
                                      0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) * 3 + 3;
                puVar15 != puVar14; puVar14 = puVar14 + -3) {
            }
          }
          if ((long *)*param_4 != param_4 + 2) {
            free((long *)*param_4);
            uVar13 = *(uint *)(param_4 + 1);
          }
          *param_4 = (long)puVar12;
          *(int *)((long)param_4 + 0xc) = (int)uVar17;
        }
        lVar2 = *param_4 + (ulong)uVar13 * 0x18;
        if (lVar2 != 0) {
          *(long *)(*param_4 + (ulong)uVar13 * 0x18) = lVar9;
          *(undefined1 *)(lVar2 + 0x10) = 0;
        }
      }
      else {
        local_14 = -1;
        cVar5 = (**(code **)(**(long **)(param_1 + 0x70) + 0xc0))
                          (*(long **)(param_1 + 0x70),lVar9,&local_18);
        iVar4 = local_18;
        if (cVar5 == '\0') {
          return 0;
        }
        if (iVar7 != local_14) {
          return 0;
        }
        uVar13 = *(uint *)(param_4 + 1);
        if (*(uint *)((long)param_4 + 0xc) <= uVar13) {
          uVar17 = (ulong)*(uint *)((long)param_4 + 0xc) + 2;
          local_10[1] = 0xffffffff;
          uVar10 = uVar17 | uVar17 >> 1;
          uVar10 = uVar10 | uVar10 >> 2;
          uVar10 = uVar10 | uVar10 >> 4;
          uVar10 = uVar10 | uVar10 >> 8;
          local_10[0] = (uVar10 | uVar10 >> 0x10 | uVar17 >> 0x20) + 1;
          if (local_10[0] < 0x100000000) {
            puVar11 = local_10;
          }
          else {
            puVar11 = local_10 + 1;
          }
          uVar17 = *puVar11;
          local_10[0] = uVar17;
          puVar12 = malloc(uVar17 * 0x18);
          if (puVar12 == (undefined8 *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
          }
          uVar13 = *(uint *)(param_4 + 1);
          puVar15 = (undefined8 *)*param_4;
          puVar3 = puVar15 + (ulong)uVar13 * 3;
          puVar14 = puVar15;
          puVar16 = puVar12;
          if (puVar15 != puVar3) {
            do {
              if (puVar16 != (undefined8 *)0x0) {
                *puVar16 = *puVar14;
                *(undefined1 *)(puVar16 + 2) = *(undefined1 *)(puVar14 + 2);
                if (*(char *)(puVar14 + 2) != '\0') {
                  puVar16[1] = puVar14[1];
                }
              }
              puVar14 = puVar14 + 3;
              puVar16 = puVar16 + 3;
            } while (puVar3 != puVar14);
            for (puVar14 = puVar15 + (((ulong)((long)puVar3 - (long)(puVar15 + 3)) >> 3) *
                                      0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) * 3 + 3;
                puVar15 != puVar14; puVar14 = puVar14 + -3) {
            }
          }
          if ((long *)*param_4 != param_4 + 2) {
            free((long *)*param_4);
            uVar13 = *(uint *)(param_4 + 1);
          }
          *param_4 = (long)puVar12;
          *(int *)((long)param_4 + 0xc) = (int)uVar17;
        }
        lVar2 = *param_4 + (ulong)uVar13 * 0x18;
        if (lVar2 != 0) {
          *(long *)(*param_4 + (ulong)uVar13 * 0x18) = lVar9;
          *(int *)(lVar2 + 8) = iVar4;
          *(undefined1 *)(lVar2 + 0x10) = 1;
          *(int *)(lVar2 + 0xc) = iVar7;
        }
      }
      *(int *)(param_4 + 1) = (int)param_4[1] + 1;
      uVar6 = FUN_00aa9fc8(param_1,*(undefined4 *)(pcVar18 + 4),param_3,param_4);
      return uVar6;
    }
  }
  return 0;
}

