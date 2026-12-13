// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0078c76c
// address: 0x78c76c
// body: available
// range: 0x78c76c-0x78c93b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0078c76c(long param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x34) == 0) goto LAB_0078c788;
    uVar3 = *(uint *)(param_1 + 0x38);
    uVar4 = (ulong)uVar3;
    if ((uVar3 != 0) && (0x40 < uVar3)) {
      operator_delete(*(void **)(param_1 + 0x28));
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      goto LAB_0078c788;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x38);
    uVar4 = (ulong)uVar3;
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar6 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar6 < 0x41)) {
        uVar6 = 0x40;
      }
      else if (uVar3 == uVar6) {
        puVar5 = *(undefined8 **)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x30) = 0;
        puVar8 = puVar5 + uVar4 * 2;
        *(undefined4 *)(param_1 + 0x34) = 0;
        for (; puVar5 != puVar8; puVar5 = puVar5 + 2) {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0xfffffffffffffff8;
          }
        }
        goto LAB_0078c788;
      }
      operator_delete(*(void **)(param_1 + 0x28));
      uVar3 = (uVar6 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar1 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0x38) = (int)lVar1;
      puVar5 = operator_new(lVar1 * 0x10);
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined8 **)(param_1 + 0x28) = puVar5;
      *(undefined4 *)(param_1 + 0x34) = 0;
      puVar8 = puVar5 + (ulong)*(uint *)(param_1 + 0x38) * 2;
      for (; puVar5 != puVar8; puVar5 = puVar5 + 2) {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0xfffffffffffffff8;
        }
      }
      goto LAB_0078c788;
    }
  }
  puVar8 = *(undefined8 **)(param_1 + 0x28);
  puVar5 = puVar8 + uVar4 * 2;
  for (; puVar8 != puVar5; puVar8 = puVar8 + 2) {
    *puVar8 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
LAB_0078c788:
  puVar8 = *(undefined8 **)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  puVar5 = puVar8 + (ulong)*(uint *)(param_1 + 0x108) * 6;
  while (puVar7 = puVar5, puVar8 != puVar5) {
    while( true ) {
      puVar5 = puVar7 + -6;
      if ((undefined8 *)*puVar5 == puVar7 + -4) break;
      free((undefined8 *)*puVar5);
      puVar7 = puVar5;
      if (puVar8 == puVar5) goto LAB_0078c7cc;
    }
  }
LAB_0078c7cc:
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  return;
}

