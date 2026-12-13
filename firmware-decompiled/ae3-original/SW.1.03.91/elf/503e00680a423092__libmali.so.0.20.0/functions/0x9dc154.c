// 功能：功能未能确认；可见对 LZCOUNT、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_009dc154
// address: 0x9dc154
// body: available
// range: 0x9dc154-0x9dc493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009dc234) */
/* WARNING: Removing unreachable block (ram,0x009dc2cc) */
/* WARNING: Removing unreachable block (ram,0x009dc2d4) */
/* WARNING: Removing unreachable block (ram,0x009dc2a4) */
/* WARNING: Removing unreachable block (ram,0x009dc474) */
/* WARNING: Removing unreachable block (ram,0x009dc488) */
/* WARNING: Removing unreachable block (ram,0x009dc2bc) */
/* WARNING: Removing unreachable block (ram,0x009dc2e4) */
/* WARNING: Removing unreachable block (ram,0x009dc2c4) */

void FUN_009dc154(long param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  allocator *paVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 *puVar9;
  uint uVar10;
  void *pvVar11;
  void *pvVar12;
  long *plVar13;
  void *pvVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  
  puVar15 = *(undefined8 **)(param_1 + 0x68);
  puVar16 = *(undefined8 **)(param_1 + 0x60);
  for (puVar9 = puVar16; puVar9 != puVar15; puVar9 = puVar9 + 1) {
    pvVar14 = (void *)*puVar9;
    if (pvVar14 != (void *)0x0) {
      pvVar11 = *(void **)((long)pvVar14 + 0x30);
      pvVar12 = *(void **)((long)pvVar14 + 0x38);
      if (pvVar11 != pvVar12) {
        do {
          plVar13 = (long *)((long)pvVar11 + 8);
          lVar1 = (long)pvVar11 + 8;
          pvVar11 = (void *)((long)pvVar11 + 0x10);
          if (*plVar13 != 0) {
            FUN_00ef1b74(lVar1,*plVar13);
          }
        } while (pvVar12 != pvVar11);
        pvVar12 = *(void **)((long)pvVar14 + 0x30);
      }
      if (pvVar12 != (void *)0x0) {
        operator_delete(pvVar12);
      }
      if (*(void **)((long)pvVar14 + 0x18) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar14 + 0x18));
      }
      operator_delete(pvVar14);
    }
  }
  iVar2 = *(int *)(param_1 + 0x80);
  *(undefined8 **)(param_1 + 0x68) = puVar16;
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x84) == 0) goto LAB_009dc1fc;
    uVar3 = *(uint *)(param_1 + 0x88);
    uVar7 = (ulong)uVar3;
    if ((uVar3 != 0) && (0x40 < uVar3)) {
      operator_delete(*(void **)(param_1 + 0x78));
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined8 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x84) = 0;
      goto LAB_009dc1fc;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x88);
    uVar7 = (ulong)uVar3;
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar10 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar10 < 0x41)) {
        uVar10 = 0x40;
      }
      else if (uVar3 == uVar10) {
        puVar9 = *(undefined8 **)(param_1 + 0x78);
        *(undefined4 *)(param_1 + 0x80) = 0;
        puVar15 = puVar9 + uVar7 * 2;
        *(undefined4 *)(param_1 + 0x84) = 0;
        for (; puVar9 != puVar15; puVar9 = puVar9 + 2) {
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0xfffffffffffffff8;
          }
        }
        goto LAB_009dc1fc;
      }
      operator_delete(*(void **)(param_1 + 0x78));
      uVar3 = (uVar10 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar1 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0x88) = (int)lVar1;
      puVar9 = operator_new(lVar1 * 0x10);
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined8 **)(param_1 + 0x78) = puVar9;
      *(undefined4 *)(param_1 + 0x84) = 0;
      puVar15 = puVar9 + (ulong)*(uint *)(param_1 + 0x88) * 2;
      for (; puVar9 != puVar15; puVar9 = puVar9 + 2) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
        }
      }
      goto LAB_009dc1fc;
    }
  }
  puVar15 = *(undefined8 **)(param_1 + 0x78);
  puVar9 = puVar15 + uVar7 * 2;
  for (; puVar15 != puVar9; puVar15 = puVar15 + 2) {
    *puVar15 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
LAB_009dc1fc:
  puVar15 = *(undefined8 **)(param_1 + 0x28);
  puVar9 = puVar15 + *(uint *)(param_1 + 0x30);
  while (puVar15 != puVar9) {
    puVar9 = puVar9 + -1;
    plVar13 = (long *)*puVar9;
    if (plVar13 != (long *)0x0) {
      if (*(code **)(*plVar13 + 8) == FUN_009dba54) {
        *plVar13 = (long)&PTR_FUN_013851c0;
        paVar6 = (allocator *)(plVar13[1] + -0x18);
        if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar8 = (int *)(plVar13[1] + -8);
          do {
            iVar2 = *piVar8;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar5) {
              *piVar8 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy(paVar6);
          }
        }
        operator_delete(plVar13);
      }
      else {
        (**(code **)(*plVar13 + 8))(plVar13);
      }
    }
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}

