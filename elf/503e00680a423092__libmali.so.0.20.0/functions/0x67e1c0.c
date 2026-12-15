// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0067e1c0
// address: 0x67e1c0
// body: available
// range: 0x67e1c0-0x67e3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067e1c0(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 local_e0;
  long local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  void *local_c0 [2];
  uint local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  void *local_98 [3];
  undefined8 local_80;
  undefined8 local_78;
  void *local_70 [3];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 local_48;
  void *local_40 [3];
  undefined8 local_28;
  undefined8 local_20;
  void *local_18 [3];
  
  FUN_0067985c(&local_d0,*(undefined8 *)(*(long *)(param_2 + 0x38) + 0x28));
  puVar5 = *(undefined8 **)(param_2 + 0x58);
  if (puVar5 != *(undefined8 **)(param_2 + 0x60)) {
    do {
      local_e0 = *puVar5;
      lVar1 = FUN_0067e024(*(long *)(param_1 + 0x10) + 0x18,&local_e0);
      lVar1 = *(long *)(lVar1 + 0x28);
      uVar3 = *(uint *)(lVar1 + 0x38);
      if (local_b0 < uVar3) {
        FUN_006791ac(local_c0,uVar3,0);
        uVar3 = *(uint *)(lVar1 + 0x38);
      }
      lVar2 = 0;
      uVar3 = uVar3 + 0x3f >> 6;
      uVar4 = 0;
      if (uVar3 != 0) {
        do {
          uVar4 = uVar4 + 1;
          *(ulong *)((long)local_c0[0] + lVar2) =
               *(ulong *)((long)local_c0[0] + lVar2) | *(ulong *)(*(long *)(lVar1 + 0x28) + lVar2);
          lVar2 = lVar2 + 8;
        } while (uVar3 != uVar4);
      }
      puVar5 = puVar5 + 1;
    } while (*(undefined8 **)(param_2 + 0x60) != puVar5);
  }
  local_d8 = param_2;
  lVar1 = FUN_0067e024(*(long *)(param_1 + 0x10) + 0x18);
  lVar1 = *(long *)(lVar1 + 0x28);
  local_a8 = *(undefined8 *)(lVar1 + 0x18);
  local_a0 = *(undefined8 *)(lVar1 + 0x20);
  FUN_005f5a08(local_98,lVar1 + 0x28);
  local_80 = local_d0;
  local_78 = local_c8;
  FUN_005f5a08(local_70,local_c0);
  FUN_0067962c(&local_58,&local_a8,*(undefined8 *)(param_2 + 0x38));
  free((void *)CONCAT44(uStack_54,local_58));
  FUN_0067962c(&local_58,&local_80,*(undefined8 *)(param_2 + 0x38));
  free((void *)CONCAT44(uStack_54,local_58));
  local_58 = *(undefined4 *)(param_2 + 0x30);
  local_50 = local_a8;
  local_48 = local_a0;
  FUN_005f5a08(local_40,local_98);
  local_28 = local_80;
  local_20 = local_78;
  FUN_005f5a08(local_18,local_70);
  FUN_0067c114(param_1 + 0x18,&local_58);
  free(local_18[0]);
  free(local_40[0]);
  free(local_70[0]);
  free(local_98[0]);
  free(local_c0[0]);
  return;
}

