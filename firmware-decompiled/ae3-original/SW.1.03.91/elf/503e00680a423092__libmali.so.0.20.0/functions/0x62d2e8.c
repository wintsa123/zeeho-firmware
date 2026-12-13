// 功能：功能未能确认；函数体调用了 FUN_007f8d14、FUN_00ef4498。
// rea decompile_all
// name: FUN_0062d2e8
// address: 0x62d2e8
// body: available
// range: 0x62d2e8-0x62d4af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0062d2e8(undefined8 param_1,long param_2,long *param_3,undefined8 param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long local_40;
  undefined4 local_38;
  undefined1 local_30 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  if (*(short *)(param_2 + 0x18) != 0x2e) {
    FUN_007f8d14();
    return;
  }
  lVar4 = *(long *)(param_2 + 0x20);
  lVar2 = *(long *)(*(long *)(lVar4 + 0x28) + 0x50);
  puVar3 = *(undefined8 **)(lVar2 + 0x18);
  if (0x40 < *(uint *)(lVar2 + 0x20)) {
    puVar3 = (undefined8 *)*puVar3;
  }
  if (puVar3 == (undefined8 *)0x541) {
    local_40 = *(long *)(param_2 + 0x40);
    if (local_40 != 0) {
      FUN_00ef4498(&local_40,local_40,2);
      lVar4 = *(long *)(param_2 + 0x20);
    }
    local_38 = *(undefined4 *)(param_2 + 0x3c);
    auVar5 = FUN_007df47c(param_4,0x9d,&local_40,5,0,*(undefined8 *)(lVar4 + 0x50),
                          *(undefined8 *)(lVar4 + 0x58),0);
    auVar6 = FUN_007d7430(param_4,1,0);
    local_20 = **(undefined8 **)(param_2 + 0x20);
    uStack_18 = (*(undefined8 **)(param_2 + 0x20))[1];
    local_10 = auVar5;
    local_30 = FUN_007d327c(param_4,0x2a6,&local_40,auVar6._0_8_,auVar6._8_8_,&local_20,2,
                            *(undefined8 *)(param_2 + 0x60),*(undefined1 *)(param_2 + 0x50),
                            *(undefined8 *)(param_2 + 0x58),*(undefined8 *)(param_2 + 0x60));
    uVar1 = *(uint *)(param_3 + 1);
    if (*(uint *)((long)param_3 + 0xc) <= uVar1) {
      FUN_00ffe354(param_3,param_3 + 2,0);
      uVar1 = *(uint *)(param_3 + 1);
    }
    *(undefined1 (*) [16])(*param_3 + (ulong)uVar1 * 0x10) = local_30;
    *(int *)(param_3 + 1) = (int)param_3[1] + 1;
    if (local_40 != 0) {
      FUN_00ef1b74(&local_40);
      return;
    }
  }
  else {
    FUN_007f8d14(param_1,param_2,param_3,param_4);
  }
  return;
}

