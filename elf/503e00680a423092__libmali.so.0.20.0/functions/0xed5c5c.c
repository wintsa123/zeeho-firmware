// 功能：功能未能确认；检查条件 param_1 == 0x34。
// rea decompile_all
// name: FUN_00ed5c5c
// address: 0xed5c5c
// body: available
// range: 0xed5c5c-0xed5e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ed5c5c(int param_1,ushort param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5,long param_6)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  
  if (param_1 == 0x34) {
    if (param_6 != 0) {
      lVar1 = FUN_00f0bbf8(0x38,2);
      puVar4 = (undefined8 *)*param_3;
      if (*(char *)(puVar4 + 1) == '\x10') {
        uVar2 = FUN_00f04f18(*puVar4);
        uVar2 = FUN_00f08c08(uVar2,*(undefined4 *)(puVar4 + 4));
      }
      else {
        uVar2 = FUN_00f04f18(*puVar4);
      }
      lVar5 = lVar1 + -0x30;
      FUN_00ecda34(lVar1,uVar2,0x34,lVar5,2,param_6);
      goto LAB_00ed5cdc;
    }
    lVar1 = FUN_00f0bbf8(0x38,2);
    puVar4 = (undefined8 *)*param_3;
    if (*(char *)(puVar4 + 1) == '\x10') {
      uVar2 = FUN_00f04f18(*puVar4);
      uVar2 = FUN_00f08c08(uVar2,*(undefined4 *)(puVar4 + 4));
    }
    else {
      uVar2 = FUN_00f04f18(*puVar4);
    }
    uVar3 = 0x34;
  }
  else {
    if (param_6 != 0) {
      lVar1 = FUN_00f0bbf8(0x38,2);
      puVar4 = (undefined8 *)*param_3;
      if (*(char *)(puVar4 + 1) == '\x10') {
        uVar2 = FUN_00f04f18(*puVar4);
        uVar2 = FUN_00f08c08(uVar2,*(undefined4 *)(puVar4 + 4));
      }
      else {
        uVar2 = FUN_00f04f18(*puVar4);
      }
      lVar5 = lVar1 + -0x30;
      FUN_00ecda34(lVar1,uVar2,0x35,lVar5,2,param_6);
      goto LAB_00ed5cdc;
    }
    lVar1 = FUN_00f0bbf8(0x38,2);
    puVar4 = (undefined8 *)*param_3;
    if (*(char *)(puVar4 + 1) == '\x10') {
      uVar2 = FUN_00f04f18(*puVar4);
      uVar2 = FUN_00f08c08(uVar2,*(undefined4 *)(puVar4 + 4));
    }
    else {
      uVar2 = FUN_00f04f18(*puVar4);
    }
    uVar3 = 0x35;
  }
  lVar5 = lVar1 + -0x30;
  FUN_00ecda34(lVar1,uVar2,uVar3,lVar5,2,0);
LAB_00ed5cdc:
  FUN_00780f44(lVar5,param_3);
  FUN_00780f44(lVar1 + -0x18,param_4);
  *(ushort *)(lVar1 + 0x12) = *(ushort *)(lVar1 + 0x12) & 0x8000 | param_2;
  FUN_00f115ec(lVar1,param_5,1);
  return lVar1;
}

