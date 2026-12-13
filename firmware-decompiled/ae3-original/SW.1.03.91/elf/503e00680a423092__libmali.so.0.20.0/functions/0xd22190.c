// 功能：功能未能确认；函数体调用了 FUN_00cbadf8、FUN_00f04f24。
// rea decompile_all
// name: FUN_00d22190
// address: 0xd22190
// body: available
// range: 0xd22190-0xd2234b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d22190(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar1 = *(long *)(param_2 + -0x18);
  if (lVar1 == 0) {
    lVar1 = 0;
  }
  else if (*(char *)(lVar1 + 0x10) != '\0') {
    lVar1 = 0;
  }
  plVar5 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  lVar7 = *plVar5;
  lVar8 = plVar5[3];
  if (lVar7 == lVar8) {
    lVar1 = FUN_00cbadf8(lVar7,param_3,*(undefined8 *)(param_1 + 0x10),
                         *(undefined8 *)(param_1 + 0x18));
    if (lVar1 != 0) {
      uVar3 = FUN_00f04f24(*(undefined8 *)(param_3 + 0x18));
      local_8 = 1;
      local_7 = 1;
      uVar3 = FUN_00cedc2c(param_3,uVar3,lVar7,lVar1,auStack_18);
      return uVar3;
    }
  }
  else {
    lVar2 = FUN_00e42f98(lVar8,8);
    if (lVar2 != 0) {
      uVar6 = *(undefined8 *)(*(long *)(*(long *)(lVar1 + 0x18) + 0x10) + 8);
      uVar3 = FUN_00ea1bbc(*(undefined8 *)(param_1 + 0x10),uVar6);
      uVar3 = FUN_00e985c8(uVar3,lVar2,0);
      uVar4 = FUN_00f04f24(*(undefined8 *)(param_3 + 0x18));
      uVar6 = FUN_00ea1bbc(*(undefined8 *)(param_1 + 0x10),uVar6);
      uVar6 = FUN_00e985c8(uVar6,lVar2 + -1,0);
      local_8 = 1;
      local_7 = 1;
      uVar4 = FUN_0075eeb8(param_3,uVar4,lVar7,uVar6,auStack_18);
      FUN_00ec9b88(param_3,lVar7,1,lVar8,1,uVar3,0,0,0,0,0);
      return uVar4;
    }
  }
  return 0;
}

