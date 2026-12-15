// 功能：功能未能确认；函数体调用了 FUN_00af37d0、FUN_00fe3480。
// rea decompile_all
// name: FUN_00af4588
// address: 0xaf4588
// body: available
// range: 0xaf4588-0xaf474b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af4588(long param_1,uint *param_2,long param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  
  puVar1 = param_2 + param_3;
  do {
    if (param_2 == puVar1) {
      return;
    }
    uVar7 = *param_2;
    uVar3 = uVar7 * 2;
    lVar4 = *(long *)(*(long *)(param_1 + 0x78) + 0x78);
    uVar2 = *(uint *)(lVar4 + (ulong)uVar3 * 4);
    uVar3 = *(uint *)(lVar4 + (ulong)(uVar3 + 1) * 4);
    if (uVar2 != uVar3) {
      FUN_00af37d0(param_1,uVar2);
      FUN_00af37d0(param_1,uVar3);
      uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x100) + (ulong)uVar7 * 8);
      lVar4 = *(long *)(param_1 + 0x90) + (ulong)uVar2 * 0x70;
      FUN_00fe3480(lVar4 + 0x68,uVar8);
      uVar7 = *(uint *)(lVar4 + 0x20);
      puVar5 = *(undefined8 **)(lVar4 + 0x18);
      puVar6 = puVar5 + (ulong)uVar7 * 2;
      for (; puVar5 != puVar6; puVar5 = puVar5 + 2) {
        if (uVar3 == *(uint *)(puVar5 + 1)) {
          FUN_00fe3480(puVar5,uVar8);
          goto LAB_00af464c;
        }
      }
      if (*(uint *)(lVar4 + 0x24) <= uVar7) {
        FUN_00af4478(lVar4 + 0x18,0);
        uVar7 = *(uint *)(lVar4 + 0x20);
        puVar6 = (undefined8 *)(*(long *)(lVar4 + 0x18) + (ulong)uVar7 * 0x10);
      }
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = uVar8;
        *(uint *)(puVar6 + 1) = uVar3;
        uVar7 = *(uint *)(lVar4 + 0x20);
      }
      *(uint *)(lVar4 + 0x20) = uVar7 + 1;
LAB_00af464c:
      lVar4 = *(long *)(param_1 + 0x90) + (ulong)uVar3 * 0x70;
      FUN_00fe3480(lVar4 + 0x68,uVar8);
      uVar7 = *(uint *)(lVar4 + 0x20);
      puVar5 = *(undefined8 **)(lVar4 + 0x18);
      puVar6 = puVar5 + (ulong)uVar7 * 2;
      for (; puVar5 != puVar6; puVar5 = puVar5 + 2) {
        if (uVar2 == *(uint *)(puVar5 + 1)) {
          FUN_00fe3480(puVar5,uVar8);
          goto LAB_00af46a0;
        }
      }
      if (*(uint *)(lVar4 + 0x24) <= uVar7) {
        FUN_00af4478(lVar4 + 0x18,0);
        uVar7 = *(uint *)(lVar4 + 0x20);
        puVar6 = (undefined8 *)(*(long *)(lVar4 + 0x18) + (ulong)uVar7 * 0x10);
      }
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = uVar8;
        *(uint *)(puVar6 + 1) = uVar2;
        uVar7 = *(uint *)(lVar4 + 0x20);
      }
      *(uint *)(lVar4 + 0x20) = uVar7 + 1;
    }
LAB_00af46a0:
    param_2 = param_2 + 1;
  } while( true );
}

