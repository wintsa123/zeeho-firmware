// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00f9bc24
// address: 0xf9bc24
// body: available
// range: 0xf9bc24-0xf9bfaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9bc24(long param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  long *plVar8;
  uint uVar9;
  
  iVar3 = *(int *)(param_1 + 0x18);
  if ((iVar3 != 0) || (*(int *)(param_1 + 0x1c) != 0)) {
    uVar9 = *(uint *)(param_1 + 0x20);
    if (((uint)(iVar3 * 4) < uVar9) && (0x40 < uVar9)) {
      plVar8 = *(long **)(param_1 + 0x10);
      plVar2 = plVar8 + (ulong)uVar9 * 4;
      if (plVar8 == plVar2) {
        if (iVar3 != 0) {
          if (iVar3 != 1) goto LAB_00f9bec4;
          uVar5 = 0x40;
          goto LAB_00f9be50;
        }
      }
      else {
        do {
          if (((*plVar8 != -8) && (*plVar8 != -0x10)) && ((void *)plVar8[1] != (void *)0x0)) {
            operator_delete((void *)plVar8[1]);
          }
          plVar8 = plVar8 + 4;
        } while (plVar2 != plVar8);
        uVar9 = *(uint *)(param_1 + 0x20);
        if (iVar3 != 0) {
          uVar5 = 0x40;
          if (iVar3 != 1) {
LAB_00f9bec4:
            uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar3 + -1) & 0x1f);
            if ((int)uVar7 < 0x41) {
              uVar7 = 0x40;
            }
            uVar5 = (ulong)uVar7;
          }
          if ((uint)uVar5 == uVar9) {
            puVar6 = *(undefined8 **)(param_1 + 0x10);
            *(undefined4 *)(param_1 + 0x18) = 0;
            puVar4 = puVar6 + uVar5 * 4;
            *(undefined4 *)(param_1 + 0x1c) = 0;
            for (; puVar6 != puVar4; puVar6 = puVar6 + 4) {
              if (puVar6 != (undefined8 *)0x0) {
                *puVar6 = 0xfffffffffffffff8;
              }
            }
            goto LAB_00f9bc44;
          }
LAB_00f9be50:
          operator_delete(*(void **)(param_1 + 0x10));
          uVar9 = (uint)((int)uVar5 << 2) / 3 + 1;
          uVar9 = uVar9 | uVar9 >> 1;
          uVar9 = uVar9 | uVar9 >> 2;
          uVar9 = uVar9 | uVar9 >> 4;
          uVar9 = uVar9 | uVar9 >> 8;
          lVar1 = (ulong)(uVar9 | uVar9 >> 0x10) + 1;
          *(int *)(param_1 + 0x20) = (int)lVar1;
          puVar6 = operator_new(lVar1 * 0x20);
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(undefined8 **)(param_1 + 0x10) = puVar6;
          *(undefined4 *)(param_1 + 0x1c) = 0;
          puVar4 = puVar6 + (ulong)*(uint *)(param_1 + 0x20) * 4;
          for (; puVar6 != puVar4; puVar6 = puVar6 + 4) {
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00f9bc44;
        }
        if (uVar9 == 0) goto LAB_00f9be00;
      }
      operator_delete(*(void **)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    else {
      plVar8 = *(long **)(param_1 + 0x10);
      plVar2 = plVar8 + (ulong)uVar9 * 4;
      for (; plVar8 != plVar2; plVar8 = plVar8 + 4) {
        if (*plVar8 != -8) {
          if ((*plVar8 != -0x10) && ((void *)plVar8[1] != (void *)0x0)) {
            operator_delete((void *)plVar8[1]);
          }
          *plVar8 = -8;
        }
      }
LAB_00f9be00:
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
LAB_00f9bc44:
  iVar3 = *(int *)(param_1 + 0x30);
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0x34) == 0) goto LAB_00f9bc54;
    uVar9 = *(uint *)(param_1 + 0x38);
    uVar5 = (ulong)uVar9;
    if ((uVar9 != 0) && (0x40 < uVar9)) {
      operator_delete(*(void **)(param_1 + 0x28));
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      goto LAB_00f9bc54;
    }
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x38);
    uVar5 = (ulong)uVar9;
    if (((uint)(iVar3 * 4) < uVar9) && (0x40 < uVar9)) {
      if ((iVar3 + -1 == 0) ||
         (uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar3 + -1) & 0x1f), (int)uVar7 < 0x41)) {
        uVar7 = 0x40;
      }
      else if (uVar9 == uVar7) {
        puVar6 = *(undefined8 **)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x30) = 0;
        puVar4 = puVar6 + uVar5 * 2;
        *(undefined4 *)(param_1 + 0x34) = 0;
        for (; puVar6 != puVar4; puVar6 = puVar6 + 2) {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00f9bc54;
      }
      operator_delete(*(void **)(param_1 + 0x28));
      uVar9 = (uVar7 << 2) / 3 + 1;
      uVar9 = uVar9 | uVar9 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      lVar1 = (ulong)(uVar9 | uVar9 >> 0x10) + 1;
      *(int *)(param_1 + 0x38) = (int)lVar1;
      puVar6 = operator_new(lVar1 * 0x10);
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined8 **)(param_1 + 0x28) = puVar6;
      *(undefined4 *)(param_1 + 0x34) = 0;
      puVar4 = puVar6 + (ulong)*(uint *)(param_1 + 0x38) * 2;
      for (; puVar6 != puVar4; puVar6 = puVar6 + 2) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00f9bc54;
    }
  }
  puVar4 = *(undefined8 **)(param_1 + 0x28);
  puVar6 = puVar4 + uVar5 * 2;
  for (; puVar4 != puVar6; puVar4 = puVar4 + 2) {
    *puVar4 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
LAB_00f9bc54:
  FUN_00fa310c(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 0xb8);
  return;
}

