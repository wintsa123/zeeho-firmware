// 功能：功能未能确认；函数体调用了 FUN_003e3720、FUN_0043bbe0。
// rea decompile_all
// name: FUN_005183c0
// address: 0x5183c0
// body: available
// range: 0x5183c0-0x5185ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x518568 to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005183c0(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  
  uVar2 = FUN_003e3720(*(undefined8 *)(param_3 + 8));
  iVar1 = *(int *)(param_3 + 0x30);
  lVar6 = FUN_0043bbe0(param_1,param_2,0x18,0,0x40104);
  if (lVar6 != 0) {
    iVar3 = FUN_0050b460(0x40104);
    iVar4 = FUN_0050b460(uVar2);
    if (iVar3 != iVar4) {
      uVar5 = FUN_0050b4a0(0x40104);
      uVar5 = FUN_0050b380(uVar2,uVar5);
      lVar6 = FUN_004c0be0(param_1,param_2,0x2c,uVar5,lVar6);
      if (lVar6 == 0) {
        return 0;
      }
    }
    if (iVar1 == 0xbc) {
      lVar7 = FUN_004d5180(param_1,lVar6,uVar2,0);
      if (lVar7 == 0) {
        return 0;
      }
      uVar10 = 1;
    }
    else {
      lVar7 = FUN_004d5180(param_1,lVar6,uVar2,2);
      if (lVar7 == 0) {
        return 0;
      }
      uVar10 = 3;
    }
    lVar6 = FUN_004d5180(param_1,lVar6,uVar2,uVar10);
    if ((((lVar6 != 0) && (lVar8 = FUN_00439000(param_1,param_2,uVar2,param_4,1), lVar8 != 0)) &&
        (lVar9 = FUN_00439000(param_1,param_2,uVar2,param_4,0,1), lVar9 != 0)) &&
       ((lVar7 = FUN_004c0c80(param_1,param_2,5,uVar2,lVar8,lVar7), lVar7 != 0 &&
        (lVar6 = FUN_004c0c80(param_1,param_2,5,uVar2,lVar9,lVar6), lVar6 != 0)))) {
      uVar10 = FUN_004c0c80(param_1,param_2,1,uVar2,lVar7,lVar6);
      return uVar10;
    }
  }
  return 0;
}

