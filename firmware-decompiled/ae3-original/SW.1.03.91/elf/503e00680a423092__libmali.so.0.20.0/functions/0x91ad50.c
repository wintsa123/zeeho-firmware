// 功能：功能未能确认；函数体调用了 FUN_0062f34c、FUN_007d7788。
// rea decompile_all
// name: FUN_0091ad50
// address: 0x91ad50
// body: available
// range: 0x91ad50-0x91ae3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0091ad50(long param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 local_20 [8];
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  lVar7 = *(long *)(param_2 + 0x20);
  lVar4 = **(long **)(*(long *)(lVar7 + 0x50) + 0x20);
  if (*(short *)(lVar4 + 0x18) == 0x31) {
    uVar5 = *(undefined8 *)(param_1 + 8);
    local_20[0] = **(undefined1 **)(param_2 + 0x28);
    local_18 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    auVar8 = FUN_0062f34c(local_20);
    local_10 = 0;
    local_8 = 0;
    uVar5 = FUN_007d7788(uVar5,0x31,&local_10,auVar8._0_8_,auVar8._8_8_);
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
    }
  }
  else {
    lVar4 = *(long *)(lVar4 + 0x50);
    uVar1 = *(uint *)(lVar4 + 0x20);
    if (uVar1 < 0x41) {
      bVar2 = *(long *)(lVar4 + 0x18) == 0;
    }
    else {
      uVar3 = FUN_00fd9f6c(lVar4 + 0x18);
      bVar2 = uVar1 == uVar3;
    }
    puVar6 = (undefined8 *)(lVar7 + (ulong)(bVar2 ^ 1) * 0x28);
    uVar5 = FUN_00918c8c(param_1,*puVar6,puVar6[1]);
  }
  return uVar5;
}

