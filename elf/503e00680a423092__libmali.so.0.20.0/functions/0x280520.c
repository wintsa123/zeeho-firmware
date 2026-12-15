// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00280520
// address: 0x280520
// body: available
// range: 0x280520-0x280643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00280520(long param_1,byte param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  if ((uint)param_2 == (*(uint *)(param_1 + 0x5a8) >> 6 & 1)) {
    return 1;
  }
  lVar6 = *(long *)(param_1 + 0xcc8);
  if (param_2 == 0) {
    lVar5 = param_1 + 0x40;
    do {
      lVar1 = lVar5 + 0x158;
      FUN_0038e0a0(lVar5,0);
      lVar5 = lVar1;
    } while (lVar1 != param_1 + 0x5a0);
    FUN_0032b160(*(undefined8 *)(lVar6 + 0x278),0x4000000);
    uVar4 = 1;
    *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) & 0xffffffbf;
  }
  else {
    iVar3 = FUN_00280a00(lVar6);
    if (iVar3 == 0x8cd5) {
      uVar2 = *(uint *)(lVar6 + 0x1e8) | *(uint *)(lVar6 + 0x25c);
      if ((((uVar2 >> 3 & 1) == 0) && ((uVar2 >> 4 & 1) == 0)) && ((uVar2 >> 5 & 1) == 0)) {
        if (*(int *)(*(long *)(param_1 + 0xcc8) + 0x224) == 0) {
          uVar4 = 1;
          *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) | 0x40;
        }
        else {
          FUN_002b8d80(param_1,3,0xb7);
          uVar4 = 0;
        }
      }
      else {
        FUN_002b8d80(param_1,3,0xb1);
        uVar4 = 0;
      }
    }
    else {
      FUN_002b8d80(param_1,7,0xb6);
      uVar4 = 0;
    }
  }
  return uVar4;
}

