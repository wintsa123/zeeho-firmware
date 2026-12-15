// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b460。
// rea decompile_all
// name: FUN_004a0e00
// address: 0x4a0e00
// body: available
// range: 0x4a0e00-0x4a0f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a0e00(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar6 = FUN_004c8ea0(param_2,1);
  if (*(int *)(lVar6 + 0x48) == 0x2b) {
    lVar6 = FUN_004c8ea0(lVar6,0);
    iVar4 = FUN_0050b460(*(undefined4 *)(lVar6 + 0x44));
    uVar5 = FUN_0050b4a0(*(undefined4 *)(lVar6 + 0x44));
    if (iVar4 == 0) {
      if ((uVar5 - 1 & uVar5) == 0) goto LAB_004a0e88;
    }
    else if ((iVar4 != 1) || ((uVar5 != 5 && (uVar5 != 7)))) {
LAB_004a0e88:
      uVar8 = *(undefined8 *)(param_2 + 0x50);
      uVar1 = *(undefined4 *)(param_2 + 0x48);
      uVar2 = *(undefined4 *)(lVar6 + 0x44);
      uVar3 = *(undefined4 *)(param_2 + 0x98);
      uVar7 = FUN_004c8ea0(param_2,0);
      lVar6 = FUN_004d2060(param_1,uVar8,uVar1,uVar2,uVar3,uVar7,lVar6);
      if (lVar6 != 0) {
        if ((*(byte *)(param_2 + 0x40) & 1) == 0) {
          return lVar6;
        }
        iVar4 = FUN_004cffc0(param_2,lVar6);
        if (iVar4 != 0) {
          FUN_004d3fa0(param_2);
          return lVar6;
        }
      }
      return 0;
    }
  }
  return param_2;
}

