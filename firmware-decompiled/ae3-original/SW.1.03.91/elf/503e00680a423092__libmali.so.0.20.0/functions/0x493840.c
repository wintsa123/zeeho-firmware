// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00493840
// address: 0x493840
// body: available
// range: 0x493840-0x49398b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00493840(undefined8 param_1,long param_2,char param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar1 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  uVar2 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (uVar1 < 4) {
    FUN_004cd660(&local_10,uVar1,4);
    uVar5 = *(undefined8 *)(param_2 + 0x50);
    uVar3 = FUN_0050b380(*(undefined4 *)(param_2 + 0x44),4);
    lVar4 = FUN_004d1400(param_1,uVar5,uVar3,local_10,uStack_8,param_2);
    if (lVar4 == 0) {
      return 0;
    }
    param_2 = FUN_004b2b80(param_1,lVar4);
    if (param_2 == 0) {
      return 0;
    }
    uVar1 = 4;
  }
  uVar3 = 0x16;
  if (param_3 == '\0') {
    uVar3 = 0x14;
  }
  lVar4 = FUN_004cb140(param_1,*(undefined8 *)(param_2 + 0x50),1,uVar1,uVar2,0x16);
  if (((lVar4 == 0) ||
      (lVar4 = FUN_004d33e0(param_1,*(undefined8 *)(param_2 + 0x50),uVar3,
                            *(undefined4 *)(lVar4 + 0x44),0,param_2,lVar4), lVar4 == 0)) ||
     (lVar4 = FUN_004b2b80(param_1,lVar4), lVar4 == 0)) {
    return 0;
  }
  FUN_004cd4e0(&local_10,1);
  uVar5 = *(undefined8 *)(param_2 + 0x50);
  uVar2 = FUN_0050b380(*(undefined4 *)(lVar4 + 0x44),1);
  uVar5 = FUN_004d1400(param_1,uVar5,uVar2,local_10,uStack_8,lVar4);
  return uVar5;
}

