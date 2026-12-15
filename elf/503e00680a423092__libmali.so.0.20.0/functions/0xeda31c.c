// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_00eda31c
// address: 0xeda31c
// body: available
// range: 0xeda31c-0xeda467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eda31c(long *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  
  lVar6 = *param_1;
  uVar4 = (ulong)*(uint *)(param_2 + 1);
  uVar1 = *(uint *)(lVar6 + 0x974);
  uVar10 = (ulong)uVar1;
  if (uVar4 <= uVar10) {
    if (uVar10 <= uVar4) {
      uVar1 = *(uint *)(lVar6 + 0x970);
      puVar9 = *(undefined8 **)(lVar6 + 0x968);
      goto joined_r0x00eda3b0;
    }
    if (*(uint *)((long)param_2 + 0xc) < uVar10) {
      FUN_00ffe354(param_2,param_2 + 2,uVar10);
      uVar4 = (ulong)*(uint *)(param_2 + 1);
    }
    lVar6 = *param_2;
    for (puVar9 = (undefined8 *)(lVar6 + uVar4 * 0x10);
        puVar9 != (undefined8 *)(lVar6 + uVar10 * 0x10); puVar9 = puVar9 + 2) {
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = 0;
        puVar9[1] = 0;
      }
    }
  }
  *(uint *)(param_2 + 1) = uVar1;
  uVar1 = *(uint *)(*param_1 + 0x970);
  puVar9 = *(undefined8 **)(*param_1 + 0x968);
joined_r0x00eda3b0:
  if (uVar1 != 0) {
    puVar5 = (undefined8 *)*puVar9;
    if ((puVar5 == (undefined8 *)0x0) ||
       (puVar7 = puVar9, puVar5 == (undefined8 *)&DAT_fffffffffffffff8)) {
      puVar3 = puVar9 + 1;
      do {
        do {
          puVar7 = puVar3;
          puVar5 = (undefined8 *)*puVar7;
          puVar3 = puVar7 + 1;
        } while (puVar5 == (undefined8 *)0x0);
      } while (puVar5 == (undefined8 *)&DAT_fffffffffffffff8);
    }
    while (puVar3 = puVar7, puVar9 + uVar1 != puVar3) {
      uVar2 = *(uint *)(puVar5 + 1);
      lVar6 = *param_2;
      uVar8 = *puVar5;
      *(undefined8 **)(lVar6 + (ulong)uVar2 * 0x10) = puVar5 + 2;
      *(undefined8 *)(lVar6 + (ulong)uVar2 * 0x10 + 8) = uVar8;
      puVar5 = (undefined8 *)puVar3[1];
      if ((puVar5 == (undefined8 *)0x0) ||
         (puVar7 = puVar3 + 1, puVar5 == (undefined8 *)&DAT_fffffffffffffff8)) {
        puVar3 = puVar3 + 2;
        do {
          do {
            puVar7 = puVar3;
            puVar5 = (undefined8 *)*puVar7;
            puVar3 = puVar7 + 1;
          } while (puVar5 == (undefined8 *)0x0);
        } while (puVar5 == (undefined8 *)&DAT_fffffffffffffff8);
      }
    }
  }
  return;
}

