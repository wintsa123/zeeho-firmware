// 功能：功能未能确认；函数体调用了 FUN_00ef1b74、FUN_00f0ff88。
// rea decompile_all
// name: FUN_00ef1c04
// address: 0xef1c04
// body: available
// range: 0xef1c04-0xef1ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xef1c80 to 0xf0ff88 FUN_00f0ff88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ef1c04(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  
  lVar5 = **(long **)*param_1;
  lVar8 = *(long *)(lVar5 + 400);
  if (*(int *)(lVar5 + 0x1a0) == 0) {
    uVar7 = param_1[3];
  }
  else {
    uVar7 = param_1[3];
    uVar2 = *(int *)(lVar5 + 0x1a0) - 1;
    uVar6 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2);
    lVar3 = uVar6 * 0x10;
    if (uVar7 == *(ulong *)(lVar8 + lVar3)) {
LAB_00ef1c4c:
      *(undefined8 *)(lVar8 + lVar3) = 0xfffffffffffffff8;
      *(int *)(lVar5 + 0x198) = *(int *)(lVar5 + 0x198) + -1;
      *(int *)(lVar5 + 0x19c) = *(int *)(lVar5 + 0x19c) + 1;
      uVar7 = param_1[3];
    }
    else if (*(ulong *)(lVar8 + lVar3) != 0xfffffffffffffffc) {
      iVar4 = 1;
      do {
        uVar1 = (int)uVar6 + iVar4;
        iVar4 = iVar4 + 1;
        uVar6 = (ulong)(uVar1 & uVar2);
        lVar3 = uVar6 * 0x10;
        if (uVar7 == *(ulong *)(lVar8 + lVar3)) goto LAB_00ef1c4c;
      } while (*(ulong *)(lVar8 + lVar3) != 0xfffffffffffffffc);
    }
  }
  if (uVar7 != 0) {
    FUN_00ef1b74(param_1 + 3);
  }
  FUN_00f0ff88(param_1);
  return;
}

