// 功能：功能未能确认；可见对 qsort 的调用。
// rea decompile_all
// name: FUN_00fe3fe8
// address: 0xfe3fe8
// body: available
// range: 0xfe3fe8-0xfe4393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe3fe8(undefined8 *param_1,undefined8 *param_2,byte param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  byte bVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  size_t __size;
  undefined8 *__ptr;
  uint uVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined1 auVar18 [12];
  undefined4 local_13c;
  long *local_120;
  long *local_118;
  uint local_110;
  uint local_10c;
  int local_108;
  long local_100 [32];
  
  local_120 = local_100;
  uVar3 = *(uint *)(param_1 + 1);
  local_110 = 0x20;
  local_10c = 0;
  local_108 = 0;
  plVar16 = (long *)*param_1;
  local_118 = local_120;
  if (uVar3 != 0) {
    lVar7 = *plVar16;
    if ((lVar7 == 0) || (plVar15 = plVar16, lVar7 == -8)) {
      plVar12 = plVar16 + 1;
      do {
        do {
          plVar15 = plVar12;
          lVar7 = *plVar15;
          plVar12 = plVar15 + 1;
        } while (lVar7 == 0);
      } while (lVar7 == -8);
    }
    if (plVar16 + uVar3 != plVar15) {
      do {
        lVar7 = *(long *)(lVar7 + 8);
        bVar6 = *(byte *)(lVar7 + 0xc) >> 5 & 3;
        if ((bVar6 == 2) || (uVar11 = (uint)(param_3 | bVar6 != 1), uVar11 == 0)) {
LAB_00fe4128:
          lVar7 = plVar15[1];
          if (lVar7 == 0) goto LAB_00fe41c4;
LAB_00fe4134:
          plVar12 = plVar15 + 1;
          if (lVar7 == -8) goto LAB_00fe41c4;
        }
        else {
          if (local_120 == local_118) {
            plVar12 = local_120 + local_10c;
            if (local_120 == plVar12) {
LAB_00fe4250:
              if (local_110 <= local_10c) goto LAB_00fe40e8;
              *plVar12 = lVar7;
              plVar13 = local_120 + local_10c;
              local_10c = local_10c + 1;
              goto LAB_00fe40f8;
            }
            plVar13 = (long *)0x0;
            lVar14 = *local_120;
            plVar8 = local_120;
            while (lVar7 != lVar14) {
              if (lVar14 == -2) {
                plVar13 = plVar8;
              }
              plVar8 = plVar8 + 1;
              if (plVar12 == plVar8) {
                if (plVar13 == (long *)0x0) goto LAB_00fe4250;
                *plVar13 = lVar7;
                local_108 = local_108 + -1;
                goto LAB_00fe40f8;
              }
              lVar14 = *plVar8;
            }
            uVar11 = 0;
          }
          else {
LAB_00fe40e8:
            auVar18 = FUN_00ffdf30(&local_120);
            plVar13 = auVar18._0_8_;
            uVar11 = auVar18._8_4_ & 0xff;
LAB_00fe40f8:
            plVar8 = plVar13;
            if (local_118 == local_120) {
              plVar12 = local_120 + local_10c;
            }
            else {
              plVar12 = local_118 + local_110;
            }
          }
          if (plVar12 != plVar8) {
            lVar7 = *plVar8;
            while ((lVar7 + 2U < 2 && (plVar8 = plVar8 + 1, plVar8 != plVar12))) {
              lVar7 = *plVar8;
            }
          }
          if (uVar11 == 0) goto LAB_00fe4128;
          uVar11 = *(uint *)(param_2 + 1);
          lVar7 = *plVar15;
          uVar17 = *(undefined8 *)(lVar7 + 8);
          if (uVar11 < *(uint *)((long)param_2 + 0xc)) {
            puVar9 = (undefined8 *)*param_2;
            lVar14 = (ulong)uVar11 << 4;
          }
          else {
            uVar1 = (ulong)*(uint *)((long)param_2 + 0xc) + 2;
            uVar10 = uVar1 | uVar1 >> 1;
            uVar10 = uVar10 | uVar10 >> 2;
            uVar10 = uVar10 | uVar10 >> 4;
            uVar10 = uVar10 | uVar10 >> 8;
            uVar1 = (uVar10 | uVar10 >> 0x10 | uVar1 >> 0x20) + 1;
            if (uVar1 < 0x100000000) {
              __size = uVar1 * 0x10;
              local_13c = (undefined4)uVar1;
            }
            else {
              local_13c = 0xffffffff;
              __size = 0xffffffff0;
            }
            puVar9 = malloc(__size);
            if (puVar9 == (undefined8 *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar11 = *(uint *)(param_2 + 1);
            }
            __ptr = (undefined8 *)*param_2;
            lVar14 = (ulong)uVar11 * 0x10;
            puVar5 = puVar9;
            for (puVar4 = __ptr; puVar4 != __ptr + (ulong)uVar11 * 2; puVar4 = puVar4 + 2) {
              if (puVar5 != (undefined8 *)0x0) {
                uVar2 = puVar4[1];
                *puVar5 = *puVar4;
                puVar5[1] = uVar2;
              }
              puVar5 = puVar5 + 2;
            }
            if (__ptr != param_2 + 2) {
              free(__ptr);
              uVar11 = *(uint *)(param_2 + 1);
              lVar14 = (ulong)uVar11 << 4;
            }
            *(undefined4 *)((long)param_2 + 0xc) = local_13c;
            *param_2 = puVar9;
          }
          if ((long)puVar9 + lVar14 != 0) {
            *(long *)((long)puVar9 + lVar14) = lVar7 + 0x10;
            *(undefined8 *)((long)puVar9 + lVar14 + 8) = uVar17;
            uVar11 = *(uint *)(param_2 + 1);
          }
          *(uint *)(param_2 + 1) = uVar11 + 1;
          lVar7 = plVar15[1];
          if (lVar7 != 0) goto LAB_00fe4134;
LAB_00fe41c4:
          plVar15 = plVar15 + 2;
          do {
            do {
              plVar12 = plVar15;
              lVar7 = *plVar12;
              plVar15 = plVar12 + 1;
            } while (lVar7 == 0);
          } while (lVar7 == -8);
        }
        plVar15 = plVar12;
      } while (plVar16 + uVar3 != plVar12);
    }
  }
  if (1 < (ulong)*(uint *)(param_2 + 1)) {
    qsort((void *)*param_2,(ulong)*(uint *)(param_2 + 1),0x10,FUN_00fe3bf4);
  }
  if (local_120 != local_118) {
    free(local_118);
  }
  return;
}

