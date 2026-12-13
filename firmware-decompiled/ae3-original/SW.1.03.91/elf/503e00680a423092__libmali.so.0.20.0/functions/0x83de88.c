// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007e2ee4。
// rea decompile_all
// name: FUN_0083de88
// address: 0x83de88
// body: available
// range: 0x83de88-0x83dfe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0083de88(long *param_1,long *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  undefined1 auVar4 [12];
  long local_20;
  undefined4 local_18;
  undefined1 local_10 [12];
  undefined4 uStack_4;
  
  local_20 = 0;
  local_18 = (undefined4)param_2[0x3f];
  lVar3 = *param_2;
  if ((lVar3 != 0) && (&local_20 != (long *)(lVar3 + 0x30))) {
    local_20 = *(long *)(lVar3 + 0x30);
    if (local_20 != 0) {
      FUN_00ef4498(&local_20,local_20,2);
    }
  }
  local_10 = FUN_007e2ee4(param_2[0x41],2,&local_20,6,0,1,0);
  uVar2 = *(uint *)(param_1 + 1);
  if (*(uint *)((long)param_1 + 0xc) <= uVar2) {
    FUN_00ffe354(param_1,param_1 + 2,0);
    uVar2 = *(uint *)(param_1 + 1);
  }
  puVar1 = (undefined8 *)(*param_1 + (ulong)uVar2 * 0x10);
  *puVar1 = local_10._0_8_;
  puVar1[1] = CONCAT44(uStack_4,local_10._8_4_);
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  auVar4 = FUN_007e2ee4(param_2[0x41],param_3,&local_20,6,0,1,0);
  uVar2 = *(uint *)(param_1 + 1);
  local_10 = auVar4;
  if (*(uint *)((long)param_1 + 0xc) <= uVar2) {
    FUN_00ffe354(param_1,param_1 + 2,0);
    uVar2 = *(uint *)(param_1 + 1);
  }
  puVar1 = (undefined8 *)(*param_1 + (ulong)uVar2 * 0x10);
  *puVar1 = local_10._0_8_;
  puVar1[1] = CONCAT44(uStack_4,local_10._8_4_);
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return;
}

