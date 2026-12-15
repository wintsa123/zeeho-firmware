// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_004cf360。
// rea decompile_all
// name: FUN_004a0800
// address: 0x4a0800
// body: available
// range: 0x4a0800-0x4a094f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a0800(undefined8 param_1,long param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  double local_8;
  
  lVar2 = FUN_004c8ea0(param_2,0);
  uVar3 = FUN_004c8ea0(param_2,1);
  iVar5 = *(int *)(lVar2 + 0x48);
  if (iVar5 == 0x9f) {
    cVar1 = FUN_004cf360(0x3ff0000000000000);
    if (cVar1 != '\0') {
      uVar3 = FUN_004c8ea0(lVar2,0);
      uVar4 = FUN_004c8ea0(lVar2,1);
      cVar1 = FUN_004cf460(uVar4,&local_8,0);
      if (cVar1 == '\0') {
        return param_2;
      }
      if (local_8 == 0.0) {
        lVar2 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x117,
                             *(undefined4 *)(param_2 + 0x44),uVar3);
        if (lVar2 == 0) {
          return 0;
        }
      }
      else {
        if (local_8 != -1.0) {
          return param_2;
        }
        lVar2 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x119,
                             *(undefined4 *)(param_2 + 0x44),uVar3);
        if (lVar2 == 0) {
          return 0;
        }
      }
      goto LAB_004a0898;
    }
    iVar5 = *(int *)(lVar2 + 0x48);
  }
  if ((iVar5 != 0x118) || (cVar1 = FUN_004cf360(0x3ff0000000000000,uVar3), cVar1 == '\0')) {
    return param_2;
  }
  uVar3 = FUN_004c8ea0(lVar2,0);
  lVar2 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x117,*(undefined4 *)(param_2 + 0x44)
                       ,uVar3);
  if (lVar2 == 0) {
    return 0;
  }
LAB_004a0898:
  lVar2 = FUN_004b2b80(param_1,lVar2);
  return lVar2;
}

