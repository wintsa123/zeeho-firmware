// 功能：功能未能确认；函数体调用了 FUN_009eeebc。
// rea decompile_all
// name: FUN_009ef22c
// address: 0x9ef22c
// body: available
// range: 0x9ef22c-0x9ef343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9ef340 to 0x9eeebc FUN_009eeebc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009ef22c(long *param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar4 = *param_1;
  if (*(int *)(lVar4 + 0x50) != 0) {
    FUN_009eeebc(param_1,1);
    return;
  }
  uVar5 = *(uint *)(lVar4 + 0x54);
  uVar3 = *(uint *)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10 + -4);
  uVar1 = uVar3 + 1;
  if (uVar1 != uVar5) {
    lVar2 = (ulong)uVar1 + 0x10;
    lVar6 = (ulong)uVar1 * 0x10;
    lVar7 = (ulong)uVar3 * 0x10;
    uVar1 = uVar3 + 2;
    *(undefined8 *)(lVar4 + lVar7) = *(undefined8 *)(lVar4 + lVar6);
    *(undefined8 *)(lVar4 + lVar7 + 8) = *(undefined8 *)(lVar4 + lVar6 + 8);
    *(undefined4 *)(lVar4 + ((ulong)uVar3 + 0x10) * 4) = *(undefined4 *)(lVar4 + lVar2 * 4);
    if (uVar5 != uVar1) {
      lVar7 = (ulong)uVar1 + 0x10;
      lVar8 = (ulong)uVar1 * 0x10;
      uVar1 = uVar3 + 3;
      *(undefined8 *)(lVar4 + lVar6) = *(undefined8 *)(lVar4 + lVar8);
      *(undefined8 *)(lVar4 + lVar6 + 8) = *(undefined8 *)(lVar4 + lVar8 + 8);
      *(undefined4 *)(lVar4 + lVar2 * 4) = *(undefined4 *)(lVar4 + lVar7 * 4);
      if (uVar5 != uVar1) {
        uVar3 = uVar3 + 4;
        lVar6 = (ulong)uVar1 * 0x10;
        lVar2 = (ulong)uVar1 + 0x10;
        *(undefined8 *)(lVar4 + lVar8) = *(undefined8 *)(lVar4 + lVar6);
        *(undefined8 *)(lVar4 + lVar8 + 8) = *(undefined8 *)(lVar4 + lVar6 + 8);
        *(undefined4 *)(lVar4 + lVar7 * 4) = *(undefined4 *)(lVar4 + lVar2 * 4);
        if (uVar5 != uVar3) {
          lVar7 = (ulong)uVar3 * 0x10;
          *(undefined8 *)(lVar4 + lVar6) = *(undefined8 *)(lVar4 + lVar7);
          *(undefined8 *)(lVar4 + lVar6 + 8) = *(undefined8 *)(lVar4 + lVar7 + 8);
          *(undefined4 *)(lVar4 + lVar2 * 4) = *(undefined4 *)(lVar4 + ((ulong)uVar3 + 0x10) * 4);
        }
      }
    }
    uVar5 = *(uint *)(lVar4 + 0x54);
  }
  *(uint *)(lVar4 + 0x54) = uVar5 - 1;
  *(uint *)(param_1[1] + 8) = uVar5 - 1;
  return;
}

