// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00d95920
// address: 0xd95920
// body: available
// range: 0xd95920-0xd95c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d95920(long param_1)

{
  uint uVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  ulong *puVar13;
  byte *pbVar14;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    puVar13 = (ulong *)(*(long *)(param_1 + 8) + (ulong)*(uint *)(param_1 + 0x18) * 0x10);
    puVar7 = puVar13;
  }
  else {
    puVar3 = *(ulong **)(param_1 + 8);
    puVar13 = puVar3 + (ulong)*(uint *)(param_1 + 0x18) * 2;
    puVar7 = puVar13;
    if ((puVar3 != puVar13) &&
       ((*puVar3 == 0xfffffffffffffff8 || (puVar7 = puVar3, *puVar3 == 0xfffffffffffffff0)))) {
      puVar3 = puVar3 + 2;
      do {
        puVar7 = puVar3;
        if (puVar13 == puVar7) break;
        puVar3 = puVar7 + 2;
      } while ((*puVar7 == 0xfffffffffffffff8) || (*puVar7 == 0xfffffffffffffff0));
    }
  }
joined_r0x00d95970:
  if (puVar7 != puVar13) {
    uVar8 = *puVar7;
    lVar10 = *(long *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x30) != 0) {
      uVar1 = *(int *)(param_1 + 0x30) - 1;
      uVar4 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar1);
      lVar2 = uVar4 * 0x10;
      if (uVar8 == *(ulong *)(lVar10 + lVar2)) {
LAB_00d959a8:
        pbVar14 = (byte *)((undefined8 *)(lVar10 + lVar2))[1];
        if (pbVar14 != (byte *)0x0) {
          if ((*pbVar14 & 1) == 0) {
            operator_delete(*(void **)(pbVar14 + 8));
          }
          operator_delete(pbVar14);
        }
        *(undefined8 *)(lVar10 + lVar2) = 0xfffffffffffffff0;
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
      }
      else if (*(ulong *)(lVar10 + lVar2) != 0xfffffffffffffff8) {
        iVar11 = 1;
        do {
          uVar12 = (int)uVar4 + iVar11;
          iVar11 = iVar11 + 1;
          uVar4 = (ulong)(uVar12 & uVar1);
          lVar2 = uVar4 * 0x10;
          if (uVar8 == *(ulong *)(lVar10 + lVar2)) goto LAB_00d959a8;
        } while (*(ulong *)(lVar10 + lVar2) != 0xfffffffffffffff8);
      }
    }
    puVar3 = puVar7 + 2;
    do {
      puVar5 = puVar3;
      puVar7 = puVar13;
      if (puVar5 == puVar13) break;
      puVar3 = puVar5 + 2;
    } while ((*puVar5 == 0xfffffffffffffff8) || (puVar7 = puVar5, *puVar5 == 0xfffffffffffffff0));
    goto joined_r0x00d95970;
  }
  iVar11 = *(int *)(param_1 + 0x10);
  if (iVar11 == 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar1 = *(uint *)(param_1 + 0x18);
      uVar8 = (ulong)uVar1;
      if ((uVar1 == 0) || (uVar1 < 0x41)) goto LAB_00d95b18;
      operator_delete(*(void **)(param_1 + 8));
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x18);
    uVar8 = (ulong)uVar1;
    if ((uVar1 <= (uint)(iVar11 * 4)) || (uVar1 < 0x41)) {
LAB_00d95b18:
      puVar6 = *(undefined8 **)(param_1 + 8);
      puVar9 = puVar6 + uVar8 * 2;
      for (; puVar6 != puVar9; puVar6 = puVar6 + 2) {
        *puVar6 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      return;
    }
    if ((iVar11 + -1 == 0) ||
       (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar11 + -1) & 0x1f), (int)uVar12 < 0x41)) {
      uVar12 = 0x40;
    }
    else if (uVar1 == uVar12) {
      puVar9 = *(undefined8 **)(param_1 + 8);
      *(undefined4 *)(param_1 + 0x10) = 0;
      puVar6 = puVar9 + uVar8 * 2;
      *(undefined4 *)(param_1 + 0x14) = 0;
      for (; puVar9 != puVar6; puVar9 = puVar9 + 2) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
        }
      }
      return;
    }
    operator_delete(*(void **)(param_1 + 8));
    uVar1 = (uVar12 << 2) / 3 + 1;
    uVar1 = uVar1 | uVar1 >> 1;
    uVar1 = uVar1 | uVar1 >> 2;
    uVar1 = uVar1 | uVar1 >> 4;
    uVar1 = uVar1 | uVar1 >> 8;
    lVar10 = (ulong)(uVar1 | uVar1 >> 0x10) + 1;
    *(int *)(param_1 + 0x18) = (int)lVar10;
    puVar9 = operator_new(lVar10 * 0x10);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined8 **)(param_1 + 8) = puVar9;
    *(undefined4 *)(param_1 + 0x14) = 0;
    puVar6 = puVar9 + (ulong)*(uint *)(param_1 + 0x18) * 2;
    for (; puVar9 != puVar6; puVar9 = puVar9 + 2) {
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = 0xfffffffffffffff8;
      }
    }
  }
  return;
}

