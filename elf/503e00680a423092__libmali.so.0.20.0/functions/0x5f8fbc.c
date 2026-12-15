// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_005f8fbc
// address: 0x5f8fbc
// body: available
// range: 0x5f8fbc-0x5f916b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f8fbc(long param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  ulong uVar6;
  undefined8 *puVar7;
  uint uVar8;
  
  iVar2 = *(int *)(param_1 + 0x78);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x7c) == 0) goto LAB_005f8fd8;
    uVar3 = *(uint *)(param_1 + 0x80);
    uVar6 = (ulong)uVar3;
    if ((uVar3 != 0) && (0x40 < uVar3)) {
      operator_delete(*(void **)(param_1 + 0x70));
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined8 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      goto LAB_005f8fd8;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x80);
    uVar6 = (ulong)uVar3;
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar8 < 0x41)) {
        uVar8 = 0x40;
      }
      else if (uVar3 == uVar8) {
        puVar7 = *(undefined8 **)(param_1 + 0x70);
        *(undefined4 *)(param_1 + 0x78) = 0;
        puVar4 = puVar7 + uVar6 * 2;
        *(undefined4 *)(param_1 + 0x7c) = 0;
        for (; puVar7 != puVar4; puVar7 = puVar7 + 2) {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
        }
        goto LAB_005f8fd8;
      }
      operator_delete(*(void **)(param_1 + 0x70));
      uVar3 = (uVar8 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar1 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0x80) = (int)lVar1;
      pvVar5 = operator_new(lVar1 * 0x10);
      *(void **)(param_1 + 0x70) = pvVar5;
      FUN_005f5690(param_1 + 0x70);
      goto LAB_005f8fd8;
    }
  }
  puVar4 = *(undefined8 **)(param_1 + 0x70);
  puVar7 = puVar4 + uVar6 * 2;
  for (; puVar4 != puVar7; puVar4 = puVar4 + 2) {
    *puVar4 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
LAB_005f8fd8:
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  FUN_005f8f30(param_1 + 0x1f8,*(undefined8 *)(param_1 + 0x208));
  *(undefined8 *)(param_1 + 0x208) = 0;
  *(long *)(param_1 + 0x210) = param_1 + 0x200;
  *(long *)(param_1 + 0x218) = param_1 + 0x200;
  *(undefined8 *)(param_1 + 0x220) = 0;
  FUN_005f8f30(param_1 + 0x228,*(undefined8 *)(param_1 + 0x238));
  *(undefined8 *)(param_1 + 0x238) = 0;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(long *)(param_1 + 0x240) = param_1 + 0x230;
  *(long *)(param_1 + 0x248) = param_1 + 0x230;
  *(undefined4 *)(param_1 + 0x260) = 0;
  return;
}

