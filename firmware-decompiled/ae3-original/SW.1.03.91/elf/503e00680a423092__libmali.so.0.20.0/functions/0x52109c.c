// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_0052109c
// address: 0x52109c
// body: available
// range: 0x52109c-0x52109f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0052109c(undefined8 *param_1,int param_2)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 auStack_80 [16];
  
  if (param_2 == 1) {
    return *param_1;
  }
  if (param_2 == 2) {
    uVar9 = FUN_004b8760(*param_1,param_1[5],3,0);
    lVar3 = FUN_004b8760(param_1[1],param_1[4],3,0);
    uVar9 = FUN_004b8e80(uVar9,lVar3 + -0x8000000000000000,3,0);
  }
  else {
    uVar1 = param_2 - 1;
    uVar9 = 0;
    uVar8 = 0;
    iVar7 = 1;
    do {
      uVar6 = 1;
      do {
        uVar5 = 0;
        uVar4 = 0;
        do {
          lVar3 = (ulong)((int)uVar6 - 1) * 4 + uVar5;
          if (uVar4 != uVar8) {
            uVar5 = (ulong)((int)uVar5 + 1);
            auStack_80[lVar3] = param_1[uVar6 * 4 + (ulong)uVar4];
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 <= uVar1);
        uVar4 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar4;
      } while (uVar4 <= uVar1);
      uVar2 = FUN_005210a0(auStack_80,uVar1);
      uVar6 = (ulong)uVar8;
      uVar8 = uVar8 + 1;
      uVar5 = FUN_004b8760(param_1[uVar6],uVar2,3,0);
      uVar6 = uVar5 ^ 0x8000000000000000;
      if (iVar7 != -1) {
        uVar6 = uVar5;
      }
      iVar7 = -iVar7;
      uVar9 = FUN_004b8e80(uVar9,uVar6,3,0);
    } while (uVar8 <= uVar1);
  }
  return uVar9;
}

