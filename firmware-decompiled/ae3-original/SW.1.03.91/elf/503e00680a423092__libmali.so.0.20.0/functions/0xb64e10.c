// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00b64e10
// address: 0xb64e10
// body: available
// range: 0xb64e10-0xb650e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb64f70 to 0xac21f4 FUN_00ac21f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb65048 to 0xac21f4 FUN_00ac21f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb65088 to 0xac21f4 FUN_00ac21f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b64e10(long *param_1,ulong param_2)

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
  
  uVar9 = param_2 & 0xfffffffffffffff8;
  uVar10 = (uint)(param_2 >> 1) & 3;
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
    return;
  }
  *(uint *)(param_1 + 2) = uVar5 - 1;
  if (uVar5 - 1 == 1) {
    lVar7 = *param_1;
    uVar5 = *(uint *)(lVar8 + 0xc);
  }
  else {
    uVar2 = (ulong)(uVar5 - 3);
    if (uVar5 - 3 != 0) {
      uVar5 = *(uint *)(uVar9 + 0x18);
      lVar7 = *(long *)(lVar8 + uVar2 * 0x10);
      uVar1 = *(uint *)(lVar8 + uVar2 * 0x10 + 0xc);
      while( true ) {
        uVar3 = *(ulong *)(lVar7 + ((ulong)uVar1 + 0xc) * 8);
        iVar4 = (int)uVar2;
        if ((uVar5 | uVar10) <
            (*(uint *)((uVar3 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar3 >> 1) & 3)) {
          lVar6 = (ulong)(iVar4 + 1) * 0x10;
          lVar7 = lVar8 + lVar6;
          uVar1 = *(uint *)(lVar7 + 0xc);
          while (uVar2 = *(ulong *)(*(long *)(lVar8 + lVar6) + (ulong)uVar1 * 8 + 0x60),
                (*(uint *)((uVar2 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar2 >> 1) & 3) <=
                (uVar5 | uVar10)) {
            uVar1 = uVar1 + 1;
          }
          *(uint *)(lVar7 + 0xc) = uVar1;
          FUN_00ac21f4();
          return;
        }
        uVar2 = (ulong)(iVar4 - 1U);
        *(int *)(param_1 + 2) = iVar4 + 1;
        if (iVar4 - 1U == 0) break;
        uVar1 = *(uint *)(lVar8 + uVar2 * 0x10 + 0xc);
        uVar5 = *(uint *)(uVar9 + 0x18);
        lVar7 = *(long *)(lVar8 + uVar2 * 0x10);
      }
    }
    uVar5 = *(uint *)(lVar8 + 0xc);
    lVar7 = *param_1;
    uVar1 = *(uint *)(uVar9 + 0x18) | uVar10;
    uVar2 = *(ulong *)(lVar7 + (ulong)uVar5 * 8 + 0x60);
    if (uVar1 < (*(uint *)((uVar2 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar2 >> 1) & 3)) {
      uVar5 = *(uint *)(lVar8 + 0x1c);
      while (uVar2 = *(ulong *)(*(long *)(lVar8 + 0x10) + (ulong)uVar5 * 8 + 0x60),
            (*(uint *)((uVar2 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar2 >> 1) & 3) <= uVar1) {
        uVar5 = uVar5 + 1;
      }
      *(uint *)(lVar8 + 0x1c) = uVar5;
      FUN_00ac21f4();
      return;
    }
  }
  uVar1 = *(uint *)(lVar7 + 0xc4);
  if (uVar1 == uVar5) {
LAB_00b64fdc:
    iVar4 = *(int *)(lVar7 + 0xc0);
  }
  else {
    do {
      uVar2 = *(ulong *)(lVar7 + (ulong)uVar5 * 8 + 0x60);
      if ((*(uint *)(uVar9 + 0x18) | uVar10) <
          (*(uint *)((uVar2 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar2 >> 1) & 3))
      goto LAB_00b64fdc;
      uVar5 = uVar5 + 1;
    } while (uVar1 != uVar5);
    iVar4 = *(int *)(lVar7 + 0xc0);
  }
  if (iVar4 == 0) {
    iVar4 = *(int *)((long)param_1 + 0x14);
  }
  else {
    iVar4 = *(int *)((long)param_1 + 0x14);
    lVar7 = lVar7 + 8;
  }
  *(undefined4 *)(param_1 + 2) = 0;
  lVar6 = 0;
  if (iVar4 == 0) {
    FUN_00ffe354(param_1 + 1,param_1 + 3,0,0x10);
    lVar8 = param_1[1];
    lVar6 = (ulong)*(uint *)(param_1 + 2) << 4;
  }
  *(long *)(lVar8 + lVar6) = lVar7;
  ((long *)(lVar8 + lVar6))[1] = CONCAT44(uVar5,uVar1);
  iVar4 = (int)param_1[2] + 1;
  *(int *)(param_1 + 2) = iVar4;
  if ((iVar4 == 0) || (*(uint *)(param_1[1] + 8) <= *(uint *)(param_1[1] + 0xc))) {
    return;
  }
  FUN_00ac21f4(param_1,param_2);
  return;
}

