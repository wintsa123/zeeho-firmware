// 功能：功能未能确认；函数体调用了 FUN_005f412c、FUN_005e5d90。
// rea decompile_all
// name: FUN_005e5f18
// address: 0x5e5f18
// body: available
// range: 0x5e5f18-0x5e6063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e5f18(long param_1,long param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong *puVar9;
  ulong local_8;
  
  puVar9 = *(ulong **)(param_2 + 0x70);
  puVar1 = puVar9 + (ulong)*(uint *)(param_2 + 0x78) * 2;
  do {
    while( true ) {
      if (puVar9 == puVar1) {
        uVar5 = 3;
        if (*(long *)(param_2 + 0xc0) == 0) {
          uVar5 = FUN_005f412c(*(long *)(param_1 + 0x10) + 0x9a0,param_2);
          uVar5 = uVar5 & 0xffffffff;
        }
        param_1 = param_1 + uVar5 * 4;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
        return;
      }
      uVar5 = *puVar9 & 0xfffffffffffffff8;
      if ((*(byte *)(uVar5 + 0xfd) >> 1 & 1) == 0) break;
LAB_005e5f4c:
      puVar9 = puVar9 + 2;
    }
    puVar6 = *(ulong **)(uVar5 + 0x20);
    puVar2 = puVar6 + (ulong)*(uint *)(uVar5 + 0x28) * 2;
    if (puVar6 == puVar2) goto LAB_005e5f4c;
    uVar5 = 0;
    do {
      uVar3 = *puVar6;
      puVar6 = puVar6 + 2;
      uVar3 = uVar3 & 0xfffffffffffffff8;
      if ((*(byte *)(uVar3 + 0xfd) >> 2 & 1) == 0) {
        if ((uVar3 != uVar5) && (uVar5 != 0)) goto LAB_005e5f4c;
        uVar5 = uVar3;
      }
    } while (puVar2 != puVar6);
    if ((uVar5 == 0) || ((*(byte *)(uVar5 + 0xfd) >> 1 & 1) == 0)) goto LAB_005e5f4c;
    local_8 = uVar5;
    puVar4 = (undefined8 *)
             FUN_005e5d90(*(undefined8 *)(param_1 + 0x90),*(undefined8 *)(param_1 + 0x98),&local_8,0
                         );
    puVar7 = *(undefined8 **)(param_1 + 0x98);
    if (puVar7 == puVar4) goto LAB_005e5f4c;
    if (puVar4 != puVar7 + -1) {
      uVar8 = *puVar4;
      *puVar4 = puVar7[-1];
      puVar7[-1] = uVar8;
      puVar4 = (undefined8 *)(*(long *)(param_1 + 0x98) + -8);
    }
    *(undefined8 **)(param_1 + 0x98) = puVar4;
    puVar9 = puVar9 + 2;
    FUN_005e1ff0(param_1,uVar5);
  } while( true );
}

