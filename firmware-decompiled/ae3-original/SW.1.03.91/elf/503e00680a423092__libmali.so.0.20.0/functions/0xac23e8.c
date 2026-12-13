// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00ac23e8
// address: 0xac23e8
// body: available
// range: 0xac23e8-0xac252f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xac24a0 to 0xac21f4 FUN_00ac21f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac23e8(long *param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = *param_1;
  uVar1 = *(uint *)(lVar8 + 0xc4);
  if (uVar1 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    uVar3 = *(uint *)((param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(param_2 >> 1) & 3;
    if ((*(uint *)((*(ulong *)(lVar8 + 0x60) & 0xfffffffffffffff8) + 0x18) |
        (uint)(*(ulong *)(lVar8 + 0x60) >> 1) & 3) <= uVar3) {
      do {
        uVar6 = uVar6 + 1;
        if (uVar6 == uVar1) goto LAB_00ac2434;
        uVar5 = *(ulong *)(lVar8 + (ulong)uVar6 * 8 + 0x60);
      } while ((*(uint *)((uVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar5 >> 1) & 3) <= uVar3);
      iVar2 = *(int *)(lVar8 + 0xc0);
      goto joined_r0x00ac2438;
    }
  }
LAB_00ac2434:
  iVar2 = *(int *)(lVar8 + 0xc0);
joined_r0x00ac2438:
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 2) = 0;
    iVar2 = *(int *)((long)param_1 + 0x14);
  }
  else {
    *(undefined4 *)(param_1 + 2) = 0;
    lVar8 = lVar8 + 8;
    iVar2 = *(int *)((long)param_1 + 0x14);
  }
  lVar7 = 0;
  if (iVar2 == 0) {
    FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
    lVar7 = (ulong)*(uint *)(param_1 + 2) << 4;
  }
  lVar4 = param_1[1];
  *(long *)(lVar4 + lVar7) = lVar8;
  ((long *)(lVar4 + lVar7))[1] = CONCAT44(uVar6,uVar1);
  iVar2 = (int)param_1[2] + 1;
  *(int *)(param_1 + 2) = iVar2;
  if ((iVar2 == 0) || (*(uint *)(param_1[1] + 8) <= *(uint *)(param_1[1] + 0xc))) {
    return;
  }
  FUN_00ac21f4(param_1,param_2);
  return;
}

