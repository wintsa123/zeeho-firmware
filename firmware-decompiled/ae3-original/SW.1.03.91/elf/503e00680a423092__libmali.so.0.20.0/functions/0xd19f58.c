// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_00d19f58
// address: 0xd19f58
// body: available
// range: 0xd19f58-0xd1a35f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d19f58(long param_1,long param_2,long *param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  size_t __size;
  undefined8 *__ptr;
  char extraout_w1;
  char cVar12;
  uint uVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  undefined4 uVar17;
  long lVar18;
  
  lVar16 = *(long *)(param_1 + 8);
  if (lVar16 != 0) {
    do {
      lVar5 = FUN_00f0b6b8(lVar16);
      if (lVar5 != param_1) {
        plVar14 = *(long **)(param_2 + 0x38);
        lVar18 = *(long *)(lVar5 + 0x28);
        if (plVar14 == *(long **)(param_2 + 0x40)) {
          plVar8 = plVar14 + *(uint *)(param_2 + 0x4c);
          plVar7 = plVar14;
          if (plVar14 == plVar8) {
            plVar8 = plVar14;
          }
          else {
            lVar10 = *plVar14;
            while (lVar18 != lVar10) {
              plVar7 = plVar7 + 1;
              if (plVar8 == plVar7) {
                plVar7 = plVar8;
                goto LAB_00d1a10c;
              }
              lVar10 = *plVar7;
            }
          }
LAB_00d1a10c:
          if (plVar7 != plVar8) {
            plVar15 = plVar14;
            plVar6 = plVar7;
            if (*plVar7 + 2U < 2) goto LAB_00d1a164;
LAB_00d1a124:
            plVar6 = plVar7;
            if (plVar15 == plVar14) goto LAB_00d1a18c;
LAB_00d1a12c:
            plVar7 = plVar6;
            plVar8 = plVar14 + *(uint *)(param_2 + 0x48);
          }
        }
        else {
          plVar6 = (long *)FUN_00ffdd34(param_2 + 0x38,lVar18);
          plVar15 = *(long **)(param_2 + 0x38);
          if (lVar18 == *plVar6) {
            plVar14 = *(long **)(param_2 + 0x40);
            if (plVar15 == plVar14) {
              plVar7 = plVar6;
              plVar8 = plVar15 + *(uint *)(param_2 + 0x4c);
              plVar14 = plVar15;
              goto LAB_00d1a10c;
            }
            plVar7 = plVar14 + *(uint *)(param_2 + 0x48);
            plVar8 = plVar7;
            if (plVar6 == plVar7) goto LAB_00d19ffc;
            if (1 < lVar18 + 2U) goto LAB_00d1a12c;
LAB_00d1a164:
            do {
              plVar7 = plVar6 + 1;
              if (plVar7 == plVar8) goto LAB_00d1a124;
              plVar6 = plVar7;
            } while (*plVar7 + 2U < 2);
            if (plVar15 != plVar14) goto LAB_00d1a12c;
LAB_00d1a18c:
            plVar8 = plVar15 + *(uint *)(param_2 + 0x4c);
          }
          else {
            if (plVar15 == *(long **)(param_2 + 0x40)) {
              plVar7 = plVar15 + *(uint *)(param_2 + 0x4c);
              plVar8 = plVar15 + *(uint *)(param_2 + 0x4c);
              plVar14 = plVar15;
              goto LAB_00d1a10c;
            }
            plVar7 = *(long **)(param_2 + 0x40) + *(uint *)(param_2 + 0x48);
            plVar8 = plVar7;
          }
        }
LAB_00d19ffc:
        if (plVar8 != plVar7) {
          plVar14 = (long *)*param_3;
          if (plVar14 == (long *)param_3[1]) {
            uVar13 = *(uint *)((long)param_3 + 0x14);
            plVar7 = plVar14 + uVar13;
            if (plVar14 == plVar7) {
LAB_00d1a238:
              if (*(uint *)(param_3 + 2) <= uVar13) goto LAB_00d1a014;
              *(uint *)((long)param_3 + 0x14) = uVar13 + 1;
              *plVar7 = lVar5;
              cVar12 = '\x01';
              lVar18 = *param_3;
              plVar8 = (long *)(lVar18 + (ulong)(*(int *)((long)param_3 + 0x14) - 1) * 8);
              goto LAB_00d1a028;
            }
            plVar8 = (long *)0x0;
            lVar18 = *plVar14;
            while (lVar5 != lVar18) {
              if (lVar18 == -2) {
                plVar8 = plVar14;
              }
              plVar14 = plVar14 + 1;
              if (plVar7 == plVar14) {
                if (plVar8 == (long *)0x0) goto LAB_00d1a238;
                *plVar8 = lVar5;
                cVar12 = '\x01';
                lVar18 = *param_3;
                *(int *)(param_3 + 3) = (int)param_3[3] + -1;
                goto LAB_00d1a028;
              }
              lVar18 = *plVar14;
            }
            cVar12 = '\0';
          }
          else {
LAB_00d1a014:
            plVar8 = (long *)FUN_00ffdf30(param_3,lVar5);
            lVar18 = *param_3;
            cVar12 = extraout_w1;
LAB_00d1a028:
            plVar14 = plVar8;
            if (param_3[1] == lVar18) {
              plVar7 = (long *)(lVar18 + (ulong)*(uint *)((long)param_3 + 0x14) * 8);
            }
            else {
              plVar7 = (long *)(param_3[1] + (ulong)*(uint *)(param_3 + 2) * 8);
            }
          }
          for (; (plVar14 != plVar7 && (*plVar14 + 2U < 2)); plVar14 = plVar14 + 1) {
          }
          if (cVar12 != '\0') {
            uVar13 = *(uint *)(param_4 + 1);
            if (uVar13 < *(uint *)((long)param_4 + 0xc)) {
              puVar9 = (undefined8 *)*param_4;
              lVar18 = (ulong)uVar13 << 4;
            }
            else {
              uVar1 = (ulong)*(uint *)((long)param_4 + 0xc) + 2;
              uVar11 = uVar1 | uVar1 >> 1;
              uVar11 = uVar11 | uVar11 >> 2;
              uVar11 = uVar11 | uVar11 >> 4;
              uVar11 = uVar11 | uVar11 >> 8;
              uVar1 = (uVar11 | uVar11 >> 0x10 | uVar1 >> 0x20) + 1;
              if (uVar1 < 0x100000000) {
                __size = uVar1 * 0x10;
                uVar17 = (undefined4)uVar1;
              }
              else {
                uVar17 = 0xffffffff;
                __size = 0xffffffff0;
              }
              puVar9 = malloc(__size);
              if (puVar9 == (undefined8 *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
                uVar13 = *(uint *)(param_4 + 1);
              }
              __ptr = (undefined8 *)*param_4;
              lVar18 = (ulong)uVar13 * 0x10;
              puVar4 = puVar9;
              for (puVar3 = __ptr; puVar3 != __ptr + (ulong)uVar13 * 2; puVar3 = puVar3 + 2) {
                if (puVar4 != (undefined8 *)0x0) {
                  uVar2 = puVar3[1];
                  *puVar4 = *puVar3;
                  puVar4[1] = uVar2;
                }
                puVar4 = puVar4 + 2;
              }
              if (__ptr != param_4 + 2) {
                free(__ptr);
                uVar13 = *(uint *)(param_4 + 1);
                lVar18 = (ulong)uVar13 << 4;
              }
              *param_4 = puVar9;
              *(undefined4 *)((long)param_4 + 0xc) = uVar17;
            }
            if ((long)puVar9 + lVar18 != 0) {
              *(long *)((long)puVar9 + lVar18) = lVar5;
              *(long *)((long)puVar9 + lVar18 + 8) = param_1;
              uVar13 = *(uint *)(param_4 + 1);
            }
            *(uint *)(param_4 + 1) = uVar13 + 1;
          }
        }
      }
      lVar16 = *(long *)(lVar16 + 8);
    } while (lVar16 != 0);
  }
  return;
}

