// 功能：功能未能确认；函数体调用了 FUN_00af894c、FUN_00af6f68。
// rea decompile_all
// name: FUN_00af8b40
// address: 0xaf8b40
// body: available
// range: 0xaf8b40-0xaf8def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xaf8cdc to 0xaf894c FUN_00af894c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xaf8d48 to 0xaf894c FUN_00af894c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xaf8dcc to 0xaf894c FUN_00af894c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af8b40(long *param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  
  uVar10 = (uint)(param_2 >> 1) & 3;
  uVar9 = param_2 & 0xfffffffffffffff8;
  uVar5 = *(uint *)(param_1 + 2);
  lVar8 = param_1[1];
  lVar7 = lVar8 + (ulong)uVar5 * 0x10;
  uVar1 = *(uint *)(uVar9 + 0x18) | uVar10;
  uVar2 = *(ulong *)(*(long *)(lVar7 + -0x10) + (ulong)(*(int *)(lVar7 + -8) - 1) * 0x10 + 8);
  if (uVar1 < (*(uint *)((uVar2 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar2 >> 1) & 3)) {
    uVar5 = *(uint *)(lVar7 + -4);
    while (uVar2 = *(ulong *)(*(long *)(lVar7 + -0x10) + (ulong)uVar5 * 0x10 + 8),
          (*(uint *)((uVar2 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar2 >> 1) & 3) <= uVar1) {
      uVar5 = uVar5 + 1;
    }
    *(uint *)(lVar7 + -4) = uVar5;
  }
  else {
    *(uint *)(param_1 + 2) = uVar5 - 1;
    if (uVar5 - 1 == 1) {
      lVar7 = *param_1;
      uVar2 = (ulong)*(uint *)(lVar8 + 0xc);
    }
    else {
      uVar5 = uVar5 - 3;
      uVar2 = (ulong)uVar5;
      if (uVar5 != 0) {
        uVar1 = *(uint *)(uVar9 + 0x18) | uVar10;
        uVar3 = *(ulong *)(*(long *)(lVar8 + uVar2 * 0x10) +
                          ((ulong)*(uint *)(lVar8 + uVar2 * 0x10 + 0xc) + 0xc) * 8);
        if ((*(uint *)((uVar3 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar3 >> 1) & 3) <= uVar1) {
          do {
            iVar4 = (int)uVar2;
            uVar5 = iVar4 - 1;
            uVar2 = (ulong)uVar5;
            *(int *)(param_1 + 2) = iVar4 + 1;
            if (uVar5 == 0) goto LAB_00af8c38;
            uVar1 = uVar10 | *(uint *)(uVar9 + 0x18);
            uVar3 = *(ulong *)(*(long *)(lVar8 + uVar2 * 0x10) +
                              ((ulong)*(uint *)(lVar8 + uVar2 * 0x10 + 0xc) + 0xc) * 8);
          } while ((*(uint *)((uVar3 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar3 >> 1) & 3) <=
                   uVar1);
        }
        lVar6 = (ulong)(uVar5 + 1) * 0x10;
        lVar7 = lVar8 + lVar6;
        lVar8 = *(long *)(lVar8 + lVar6);
        uVar5 = *(uint *)(lVar7 + 0xc);
        uVar2 = *(ulong *)(lVar8 + (ulong)uVar5 * 8 + 0x60);
        uVar10 = *(uint *)((uVar2 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar2 >> 1) & 3;
        while (uVar10 <= uVar1) {
          uVar5 = uVar5 + 1;
          uVar2 = *(ulong *)(lVar8 + (ulong)uVar5 * 8 + 0x60);
          uVar10 = *(uint *)((uVar2 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar2 >> 1) & 3;
        }
        *(uint *)(lVar7 + 0xc) = uVar5;
        FUN_00af894c(param_1,param_2);
        return;
      }
LAB_00af8c38:
      uVar2 = (ulong)*(uint *)(lVar8 + 0xc);
      lVar7 = *param_1;
      uVar5 = *(uint *)(uVar9 + 0x18) | uVar10;
      uVar3 = *(ulong *)(lVar7 + uVar2 * 8 + 0x60);
      if (uVar5 < (*(uint *)((uVar3 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar3 >> 1) & 3)) {
        uVar1 = *(uint *)(lVar8 + 0x1c);
        while (uVar2 = *(ulong *)(*(long *)(lVar8 + 0x10) + (ulong)uVar1 * 8 + 0x60),
              (*(uint *)((uVar2 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar2 >> 1) & 3) <= uVar5) {
          uVar1 = uVar1 + 1;
        }
        *(uint *)(lVar8 + 0x1c) = uVar1;
        FUN_00af894c(param_1,param_2);
        return;
      }
    }
    if (*(uint *)(lVar7 + 0xbc) != (uint)uVar2) {
      do {
        uVar3 = *(ulong *)(lVar7 + uVar2 * 8 + 0x60);
        if ((*(uint *)(uVar9 + 0x18) | uVar10) <
            (*(uint *)((uVar3 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar3 >> 1) & 3)) break;
        uVar5 = (int)uVar2 + 1;
        uVar2 = (ulong)uVar5;
      } while (*(uint *)(lVar7 + 0xbc) != uVar5);
    }
    FUN_00af6f68();
    if (((int)param_1[2] != 0) && (*(uint *)(param_1[1] + 0xc) < *(uint *)(param_1[1] + 8))) {
      FUN_00af894c(param_1,param_2);
      return;
    }
  }
  return;
}

