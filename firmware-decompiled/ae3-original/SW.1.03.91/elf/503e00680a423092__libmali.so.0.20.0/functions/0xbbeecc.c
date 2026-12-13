// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00bbeecc
// address: 0xbbeecc
// body: available
// range: 0xbbeecc-0xbbf0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bbeecc(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  long *plVar11;
  
  FUN_00bbe7bc(param_1 + 0x60);
  iVar3 = *(int *)(param_1 + 0x120);
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0x124) == 0) goto LAB_00bbeef0;
    uVar4 = *(uint *)(param_1 + 0x128);
    uVar7 = (ulong)uVar4;
    if ((uVar4 != 0) && (0x40 < uVar4)) {
      operator_delete(*(void **)(param_1 + 0x118));
      *(undefined4 *)(param_1 + 0x128) = 0;
      *(undefined8 *)(param_1 + 0x118) = 0;
      *(undefined4 *)(param_1 + 0x120) = 0;
      *(undefined4 *)(param_1 + 0x124) = 0;
      goto LAB_00bbeef0;
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x128);
    uVar7 = (ulong)uVar4;
    if (((uint)(iVar3 * 4) < uVar4) && (0x40 < uVar4)) {
      if ((iVar3 + -1 == 0) ||
         (uVar9 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar3 + -1) & 0x1f), (int)uVar9 < 0x41)) {
        uVar9 = 0x40;
      }
      else if (uVar4 == uVar9) {
        puVar8 = *(undefined4 **)(param_1 + 0x118);
        *(undefined4 *)(param_1 + 0x120) = 0;
        puVar5 = puVar8 + uVar7 * 8;
        *(undefined4 *)(param_1 + 0x124) = 0;
        for (; puVar8 != puVar5; puVar8 = puVar8 + 8) {
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = 0xffffffff;
          }
        }
        goto LAB_00bbeef0;
      }
      operator_delete(*(void **)(param_1 + 0x118));
      uVar4 = (uVar9 << 2) / 3 + 1;
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      lVar6 = (ulong)(uVar4 | uVar4 >> 0x10) + 1;
      *(int *)(param_1 + 0x128) = (int)lVar6;
      puVar8 = operator_new(lVar6 * 0x20);
      *(undefined4 *)(param_1 + 0x120) = 0;
      *(undefined4 **)(param_1 + 0x118) = puVar8;
      *(undefined4 *)(param_1 + 0x124) = 0;
      puVar5 = puVar8 + (ulong)*(uint *)(param_1 + 0x128) * 8;
      for (; puVar8 != puVar5; puVar8 = puVar8 + 8) {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0xffffffff;
        }
      }
      goto LAB_00bbeef0;
    }
  }
  puVar5 = *(undefined4 **)(param_1 + 0x118);
  puVar8 = puVar5 + uVar7 * 8;
  for (; puVar5 != puVar8; puVar5 = puVar5 + 8) {
    *puVar5 = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
LAB_00bbeef0:
  FUN_00bbde88(param_1 + 0x280);
  puVar10 = *(undefined8 **)(param_1 + 0x170);
  puVar2 = puVar10 + (ulong)*(uint *)(param_1 + 0x178) * 2;
  for (; puVar10 != puVar2; puVar10 = puVar10 + 2) {
    free((void *)*puVar10);
  }
  *(undefined4 *)(param_1 + 0x178) = 0;
  if (*(uint *)(param_1 + 0x148) == 0) {
    FUN_00d95920(*(undefined8 *)(param_1 + 0x58));
    *(undefined1 *)(param_1 + 0x298) = 1;
    return;
  }
  plVar11 = *(long **)(param_1 + 0x140);
  *(undefined8 *)(param_1 + 0x180) = 0;
  plVar1 = plVar11 + *(uint *)(param_1 + 0x148);
  lVar6 = *plVar11;
  *(long *)(param_1 + 0x130) = lVar6;
  *(long *)(param_1 + 0x138) = lVar6 + 0x1000;
  while (plVar11 = plVar11 + 1, plVar11 != plVar1) {
    free((void *)*plVar11);
  }
  *(undefined4 *)(param_1 + 0x148) = 1;
  FUN_00d95920(*(undefined8 *)(param_1 + 0x58));
  *(undefined1 *)(param_1 + 0x298) = 1;
  return;
}

