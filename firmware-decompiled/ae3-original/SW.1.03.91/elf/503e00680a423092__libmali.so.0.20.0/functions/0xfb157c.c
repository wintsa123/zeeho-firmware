// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00fb157c
// address: 0xfb157c
// body: available
// range: 0xfb157c-0xfb19fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fb16a8) */
/* WARNING: Removing unreachable block (ram,0x00fb16b0) */
/* WARNING: Removing unreachable block (ram,0x00fb16bc) */
/* WARNING: Removing unreachable block (ram,0x00fb16c0) */
/* WARNING: Removing unreachable block (ram,0x00fb18dc) */
/* WARNING: Removing unreachable block (ram,0x00fb18f0) */
/* WARNING: Removing unreachable block (ram,0x00fb16d4) */
/* WARNING: Removing unreachable block (ram,0x00fb16dc) */
/* WARNING: Removing unreachable block (ram,0x00fb16e8) */

void FUN_00fb157c(long param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  allocator *paVar6;
  ulong uVar7;
  int *piVar8;
  uint uVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  puVar13 = *(undefined8 **)(param_1 + 0x38);
  puVar11 = *(undefined8 **)(param_1 + 0x40);
  *(short *)(param_1 + 0x20) = (short)*(undefined4 *)(*(long *)(param_1 + 0x18) + 8);
  if (puVar13 != puVar11) {
    puVar12 = puVar13;
    do {
      pvVar10 = (void *)*puVar12;
      if (pvVar10 != (void *)0x0) {
        if (*(void **)((long)pvVar10 + 0x48) != (void *)0x0) {
          operator_delete(*(void **)((long)pvVar10 + 0x48));
        }
        paVar6 = (allocator *)(*(long *)((long)pvVar10 + 0x28) + -0x18);
        if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar8 = (int *)(*(long *)((long)pvVar10 + 0x28) + -8);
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
        operator_delete(pvVar10);
      }
      puVar12 = puVar12 + 1;
    } while (puVar11 != puVar12);
  }
  puVar14 = *(undefined8 **)(param_1 + 0x50);
  puVar12 = *(undefined8 **)(param_1 + 0x58);
  *(undefined8 **)(param_1 + 0x40) = puVar13;
  puVar11 = puVar14;
  while (puVar11 != puVar12) {
    pvVar10 = (void *)*puVar11;
    puVar11 = puVar11 + 1;
    if (pvVar10 != (void *)0x0) {
      if (*(void **)((long)pvVar10 + 0x38) != (void *)((long)pvVar10 + 0x48)) {
        free(*(void **)((long)pvVar10 + 0x38));
      }
      if (*(void **)((long)pvVar10 + 0x18) != (void *)((long)pvVar10 + 0x28)) {
        free(*(void **)((long)pvVar10 + 0x18));
      }
      operator_delete(pvVar10);
    }
  }
  *(undefined8 **)(param_1 + 0x58) = puVar14;
  FUN_00fa310c(param_1 + 0x68);
  iVar2 = *(int *)(param_1 + 0xa0);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0xa4) != 0) {
      uVar3 = *(uint *)(param_1 + 0xa8);
      uVar7 = (ulong)uVar3;
      if ((uVar3 == 0) || (uVar3 < 0x41)) goto LAB_00fb1840;
      operator_delete(*(void **)(param_1 + 0x98));
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0xa8);
    uVar7 = (ulong)uVar3;
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar9 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar9 < 0x41)) {
        uVar9 = 0x40;
      }
      else if (uVar3 == uVar9) {
        puVar11 = *(undefined8 **)(param_1 + 0x98);
        *(undefined4 *)(param_1 + 0xa0) = 0;
        puVar13 = puVar11 + uVar7 * 2;
        *(undefined4 *)(param_1 + 0xa4) = 0;
        for (; puVar11 != puVar13; puVar11 = puVar11 + 2) {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00fb1684;
      }
      operator_delete(*(void **)(param_1 + 0x98));
      uVar3 = (uVar9 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar1 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0xa8) = (int)lVar1;
      puVar11 = operator_new(lVar1 * 0x10);
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined8 **)(param_1 + 0x98) = puVar11;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      puVar13 = puVar11 + (ulong)*(uint *)(param_1 + 0xa8) * 2;
      for (; puVar11 != puVar13; puVar11 = puVar11 + 2) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_00fb1840:
      puVar13 = *(undefined8 **)(param_1 + 0x98);
      puVar11 = puVar13 + uVar7 * 2;
      for (; puVar13 != puVar11; puVar13 = puVar13 + 2) {
        *puVar13 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
  }
LAB_00fb1684:
  iVar2 = *(int *)(param_1 + 0xb8);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0xbc) != 0) {
      uVar3 = *(uint *)(param_1 + 0xc0);
      uVar7 = (ulong)uVar3;
      if ((uVar3 == 0) || (uVar3 < 0x41)) goto LAB_00fb1870;
      operator_delete(*(void **)(param_1 + 0xb0));
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined8 *)(param_1 + 0xb0) = 0;
      *(undefined4 *)(param_1 + 0xb8) = 0;
      *(undefined4 *)(param_1 + 0xbc) = 0;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0xc0);
    uVar7 = (ulong)uVar3;
    if ((uVar3 <= (uint)(iVar2 * 4)) || (uVar3 < 0x41)) {
LAB_00fb1870:
      puVar13 = *(undefined8 **)(param_1 + 0xb0);
      puVar11 = puVar13 + uVar7 * 2;
      for (; puVar13 != puVar11; puVar13 = puVar13 + 2) {
        *puVar13 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0xb8) = 0;
      *(undefined4 *)(param_1 + 0xbc) = 0;
      return;
    }
    if ((iVar2 + -1 == 0) ||
       (uVar9 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar9 < 0x41)) {
      uVar9 = 0x40;
    }
    else if (uVar3 == uVar9) {
      puVar11 = *(undefined8 **)(param_1 + 0xb0);
      *(undefined4 *)(param_1 + 0xb8) = 0;
      puVar13 = puVar11 + uVar7 * 2;
      *(undefined4 *)(param_1 + 0xbc) = 0;
      for (; puVar11 != puVar13; puVar11 = puVar11 + 2) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
      }
      return;
    }
    operator_delete(*(void **)(param_1 + 0xb0));
    uVar3 = (uVar9 << 2) / 3 + 1;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    lVar1 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
    *(int *)(param_1 + 0xc0) = (int)lVar1;
    puVar11 = operator_new(lVar1 * 0x10);
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined8 **)(param_1 + 0xb0) = puVar11;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    puVar13 = puVar11 + (ulong)*(uint *)(param_1 + 0xc0) * 2;
    for (; puVar11 != puVar13; puVar11 = puVar11 + 2) {
      if (puVar11 != (undefined8 *)0x0) {
        *puVar11 = 0xfffffffffffffff8;
      }
    }
  }
  return;
}

