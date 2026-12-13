// 功能：功能未能确认；函数体调用了 FUN_0050b4a0、FUN_0050b460。
// rea decompile_all
// name: FUN_004d57e0
// address: 0x4d57e0
// body: available
// range: 0x4d57e0-0x4d58ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004d57e0(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  uVar1 = *(undefined4 *)(param_2 + 0x44);
  uVar9 = *(undefined8 *)(param_2 + 0x50);
  uVar4 = FUN_0050b4a0(uVar1);
  uVar5 = FUN_0050b460(uVar1);
  lVar7 = FUN_004ca2c0(0,param_1,uVar9,uVar4,uVar5);
  if ((((lVar7 != 0) &&
       (lVar8 = FUN_004c8f40(*(undefined8 *)(param_2 + 0x50),0x9f,uVar1), lVar8 != 0)) &&
      (iVar6 = FUN_004d0e60(lVar8,0,param_2), iVar6 != 0)) &&
     (iVar6 = FUN_004d0e60(lVar8,1,lVar7), iVar6 != 0)) {
    uVar2 = *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428);
    *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428) = 1;
    if (((*(char *)(param_1 + 0x94) != '\0') || (cVar3 = FUN_004aebe0(param_1,8), cVar3 == '\0')) ||
       ((cVar3 = FUN_004aebe0(param_1,2), cVar3 != '\0' ||
        (lVar8 = FUN_004b2b80(param_1,lVar8), lVar8 != 0)))) {
      *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x428) = uVar2;
      return lVar8;
    }
  }
  return 0;
}

