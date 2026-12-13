// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00dbecdc
// address: 0xdbecdc
// body: available
// range: 0xdbecdc-0xdbf047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dbecdc(long param_1)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  long *plVar8;
  undefined8 *puVar9;
  
  iVar2 = *(int *)(param_1 + 0xf0);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0xf4) != 0) {
      uVar3 = *(uint *)(param_1 + 0xf8);
      uVar5 = (ulong)uVar3;
      if ((uVar3 == 0) || (uVar3 < 0x41)) goto LAB_00dbeea0;
      operator_delete(*(void **)(param_1 + 0xe8));
      *(undefined4 *)(param_1 + 0xf8) = 0;
      *(undefined8 *)(param_1 + 0xe8) = 0;
      *(undefined4 *)(param_1 + 0xf0) = 0;
      *(undefined4 *)(param_1 + 0xf4) = 0;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0xf8);
    uVar5 = (ulong)uVar3;
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if (iVar2 + -1 == 0) {
LAB_00dbefc8:
        uVar7 = 0x40;
      }
      else {
        uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f);
        if ((int)uVar7 < 0x41) goto LAB_00dbefc8;
        if (uVar7 == uVar3) {
          puVar6 = *(undefined8 **)(param_1 + 0xe8);
          *(undefined4 *)(param_1 + 0xf0) = 0;
          puVar9 = puVar6 + (ulong)uVar7 * 2;
          *(undefined4 *)(param_1 + 0xf4) = 0;
          for (; puVar6 != puVar9; puVar6 = puVar6 + 2) {
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00dbecf8;
        }
      }
      operator_delete(*(void **)(param_1 + 0xe8));
      uVar3 = (uVar7 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar4 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0xf8) = (int)lVar4;
      puVar6 = operator_new(lVar4 * 0x10);
      *(undefined4 *)(param_1 + 0xf0) = 0;
      *(undefined8 **)(param_1 + 0xe8) = puVar6;
      *(undefined4 *)(param_1 + 0xf4) = 0;
      puVar9 = puVar6 + (ulong)*(uint *)(param_1 + 0xf8) * 2;
      for (; puVar6 != puVar9; puVar6 = puVar6 + 2) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_00dbeea0:
      puVar9 = *(undefined8 **)(param_1 + 0xe8);
      puVar6 = puVar9 + uVar5 * 2;
      for (; puVar9 != puVar6; puVar9 = puVar9 + 2) {
        *puVar9 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0xf0) = 0;
      *(undefined4 *)(param_1 + 0xf4) = 0;
    }
  }
LAB_00dbecf8:
  iVar2 = *(int *)(param_1 + 0x108);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x10c) == 0) goto LAB_00dbed08;
    uVar3 = *(uint *)(param_1 + 0x110);
    uVar5 = (ulong)uVar3;
    if ((uVar3 != 0) && (0x40 < uVar3)) {
      operator_delete(*(void **)(param_1 + 0x100));
      *(undefined4 *)(param_1 + 0x110) = 0;
      *(undefined8 *)(param_1 + 0x100) = 0;
      *(undefined4 *)(param_1 + 0x108) = 0;
      *(undefined4 *)(param_1 + 0x10c) = 0;
      goto LAB_00dbed08;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x110);
    uVar5 = (ulong)uVar3;
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar7 < 0x41)) {
        uVar7 = 0x40;
      }
      else if (uVar3 == uVar7) {
        puVar6 = *(undefined8 **)(param_1 + 0x100);
        *(undefined4 *)(param_1 + 0x108) = 0;
        puVar9 = puVar6 + uVar5 * 2;
        *(undefined4 *)(param_1 + 0x10c) = 0;
        for (; puVar6 != puVar9; puVar6 = puVar6 + 2) {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00dbed08;
      }
      operator_delete(*(void **)(param_1 + 0x100));
      uVar3 = (uVar7 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar4 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0x110) = (int)lVar4;
      puVar6 = operator_new(lVar4 * 0x10);
      *(undefined4 *)(param_1 + 0x108) = 0;
      *(undefined8 **)(param_1 + 0x100) = puVar6;
      *(undefined4 *)(param_1 + 0x10c) = 0;
      puVar9 = puVar6 + (ulong)*(uint *)(param_1 + 0x110) * 2;
      for (; puVar6 != puVar9; puVar6 = puVar6 + 2) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00dbed08;
    }
  }
  puVar9 = *(undefined8 **)(param_1 + 0x100);
  puVar6 = puVar9 + uVar5 * 2;
  for (; puVar9 != puVar6; puVar9 = puVar9 + 2) {
    *puVar9 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
LAB_00dbed08:
  puVar9 = *(undefined8 **)(param_1 + 0x158);
  puVar6 = puVar9 + (ulong)*(uint *)(param_1 + 0x160) * 2;
  for (; puVar9 != puVar6; puVar9 = puVar9 + 2) {
    free((void *)*puVar9);
  }
  *(undefined4 *)(param_1 + 0x160) = 0;
  if (*(uint *)(param_1 + 0x130) == 0) {
    return;
  }
  plVar8 = *(long **)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x168) = 0;
  plVar1 = plVar8 + *(uint *)(param_1 + 0x130);
  lVar4 = *plVar8;
  *(long *)(param_1 + 0x118) = lVar4;
  *(long *)(param_1 + 0x120) = lVar4 + 0x1000;
  while (plVar8 = plVar8 + 1, plVar8 != plVar1) {
    free((void *)*plVar8);
  }
  *(undefined4 *)(param_1 + 0x130) = 1;
  return;
}

