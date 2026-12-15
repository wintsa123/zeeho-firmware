// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_007b8894
// address: 0x7b8894
// body: available
// range: 0x7b8894-0x7b8b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007b8894(ulong param_1,long param_2,long param_3,undefined8 *param_4,undefined8 param_5,
                 int param_6)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  size_t __size;
  undefined8 *__ptr;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  ulong *puVar16;
  undefined4 local_1c;
  
  lVar15 = *(long *)(param_3 + 0x28);
  puVar16 = *(ulong **)(param_3 + 0x30);
  uVar9 = *(uint *)(*(long *)(param_2 + 0x270) + 0x2c8);
  lVar12 = *(long *)(*(long *)(param_2 + 0x270) + 0x2b8);
  if (uVar9 != 0) {
    uVar11 = uVar9 - 1 & ((uint)(param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9);
    lVar14 = (ulong)uVar11 * 0x28;
    if (param_1 == *(ulong *)(lVar12 + lVar14)) {
LAB_007b88fc:
      lVar14 = lVar12 + lVar14;
      if (lVar14 != lVar12 + (ulong)uVar9 * 0x28) {
        plVar5 = *(long **)(lVar14 + 8);
        plVar1 = plVar5 + *(uint *)(lVar14 + 0x10);
        if (plVar1 != plVar5) {
          do {
            lVar12 = *plVar5;
            if ((*(char *)(lVar12 + 0x32) == '\0') &&
               (((iVar13 = *(int *)(lVar12 + 0x28), iVar13 == param_6 || (param_6 == 0)) &&
                (puVar6 = (ulong *)FUN_008d4260(param_3,lVar12,param_5), puVar6 != (ulong *)0x0))))
            {
              uVar9 = *(uint *)(param_4 + 1);
              if (uVar9 < *(uint *)((long)param_4 + 0xc)) {
                puVar7 = (undefined8 *)*param_4;
                lVar12 = (ulong)uVar9 << 4;
              }
              else {
                uVar10 = (ulong)*(uint *)((long)param_4 + 0xc) + 2;
                uVar8 = uVar10 | uVar10 >> 1;
                uVar8 = uVar8 | uVar8 >> 2;
                uVar8 = uVar8 | uVar8 >> 4;
                uVar8 = uVar8 | uVar8 >> 8;
                uVar10 = (uVar8 | uVar8 >> 0x10 | uVar10 >> 0x20) + 1;
                if (uVar10 < 0x100000000) {
                  __size = uVar10 * 0x10;
                  local_1c = (undefined4)uVar10;
                }
                else {
                  local_1c = 0xffffffff;
                  __size = 0xffffffff0;
                }
                puVar7 = malloc(__size);
                if (puVar7 == (undefined8 *)0x0) {
                  FUN_00fec3b8("Allocation failed",1);
                  uVar9 = *(uint *)(param_4 + 1);
                }
                __ptr = (undefined8 *)*param_4;
                lVar12 = (ulong)uVar9 * 0x10;
                puVar4 = puVar7;
                for (puVar3 = __ptr; puVar3 != __ptr + (ulong)uVar9 * 2; puVar3 = puVar3 + 2) {
                  if (puVar4 != (undefined8 *)0x0) {
                    uVar2 = puVar3[1];
                    *puVar4 = *puVar3;
                    puVar4[1] = uVar2;
                  }
                  puVar4 = puVar4 + 2;
                }
                if (__ptr != param_4 + 2) {
                  free(__ptr);
                  uVar9 = *(uint *)(param_4 + 1);
                  lVar12 = (ulong)uVar9 << 4;
                }
                *(undefined4 *)((long)param_4 + 0xc) = local_1c;
                *param_4 = puVar7;
              }
              if ((long)puVar7 + lVar12 != 0) {
                *(int *)((long)puVar7 + lVar12) = iVar13;
                *(ulong **)((long)puVar7 + lVar12 + 8) = puVar6;
                uVar9 = *(uint *)(param_4 + 1);
              }
              *(uint *)(param_4 + 1) = uVar9 + 1;
              FUN_00a240d8(lVar15 + 0x10,puVar6);
              uVar10 = *puVar16;
              puVar6[1] = (ulong)puVar16;
              *puVar6 = *puVar6 & 7 | uVar10 & 0xfffffffffffffff8;
              *(ulong **)((uVar10 & 0xfffffffffffffff8) + 8) = puVar6;
              *puVar16 = (ulong)puVar6 | *puVar16 & 7;
            }
            plVar5 = plVar5 + 1;
          } while (plVar1 != plVar5);
        }
      }
    }
    else if (*(ulong *)(lVar12 + lVar14) != 0xfffffffffffffff8) {
      iVar13 = 1;
      do {
        uVar11 = uVar11 + iVar13;
        iVar13 = iVar13 + 1;
        uVar11 = uVar11 & uVar9 - 1;
        lVar14 = (ulong)uVar11 * 0x28;
        if (param_1 == *(ulong *)(lVar12 + lVar14)) goto LAB_007b88fc;
      } while (*(ulong *)(lVar12 + lVar14) != 0xfffffffffffffff8);
    }
  }
  return;
}

