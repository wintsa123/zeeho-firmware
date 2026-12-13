// 功能：功能未能确认；可见返回表达式 bVar2 ^ 1。
// rea decompile_all
// name: FUN_0067e078
// address: 0x67e078
// body: available
// range: 0x67e078-0x67e1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0067e078(long param_1)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  void *local_40 [3];
  undefined1 auStack_28 [16];
  void *local_18 [2];
  uint local_8;
  
  lVar1 = param_1 + 0x28;
  uStack_48 = *(undefined8 *)(param_1 + 0x20);
  local_50 = *(undefined8 *)(param_1 + 0x18);
  FUN_005f5a08(local_40,lVar1);
  FUN_0067985c(auStack_28,*(undefined8 *)(*(long *)(*(long *)(param_1 + 8) + 0x38) + 0x28));
  puVar8 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x58);
  puVar7 = *(undefined8 **)(*(long *)(param_1 + 8) + 0x60);
  if (puVar8 != puVar7) {
    do {
      local_58 = *puVar8;
      lVar3 = FUN_0067e024(*(long *)(param_1 + 0x10) + 0x18,&local_58);
      lVar3 = *(long *)(lVar3 + 0x28);
      uVar5 = *(uint *)(lVar3 + 0x38);
      if (local_8 < uVar5) {
        FUN_006791ac(local_18,uVar5,0);
        uVar5 = *(uint *)(lVar3 + 0x38);
      }
      lVar4 = 0;
      uVar5 = uVar5 + 0x3f >> 6;
      uVar6 = 0;
      if (uVar5 != 0) {
        do {
          uVar6 = uVar6 + 1;
          *(ulong *)((long)local_18[0] + lVar4) =
               *(ulong *)((long)local_18[0] + lVar4) | *(ulong *)(*(long *)(lVar3 + 0x28) + lVar4);
          lVar4 = lVar4 + 8;
        } while (uVar5 != uVar6);
      }
      puVar8 = puVar8 + 1;
    } while (puVar7 != puVar8);
  }
  FUN_005f5a98(local_18,param_1 + 0x50);
  FUN_005f5cec(lVar1,local_18);
  bVar2 = FUN_00679540(lVar1,local_40);
  free(local_18[0]);
  free(local_40[0]);
  return bVar2 ^ 1;
}

