// 功能：功能未能确认；函数体调用了 FUN_0044d7e0、FUN_0050b440。
// rea decompile_all
// name: FUN_004494e0
// address: 0x4494e0
// body: available
// range: 0x4494e0-0x44969f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x449570 to 0x50b420 FUN_0050b420 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x449618 to 0x50b440 FUN_0050b440 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004494e0(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  
  iVar4 = *(int *)(param_1 + 0x48);
  if (iVar4 == 0x11) {
    lVar7 = param_1 + 8;
    uVar3 = FUN_0044d7e0(lVar7);
    *(undefined4 *)(param_1 + 0x48) = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    uVar5 = FUN_0044d7e0(lVar7);
    *(undefined4 *)(param_1 + 0x48) = uVar5;
    iVar4 = FUN_0044d7e0(lVar7);
    uVar1 = iVar4 - 0xc;
    *(int *)(param_1 + 0x48) = iVar4;
    if (uVar1 < 0x1f) {
      iVar4 = *(int *)(&DAT_011bc1f0 + (ulong)uVar1 * 4);
      uVar5 = *(undefined4 *)(&DAT_011bc270 + (ulong)uVar1 * 4);
      uVar2 = FUN_0044d7e0(lVar7);
      *(undefined4 *)(param_1 + 0x48) = uVar2;
    }
    else {
      uVar5 = 0;
      iVar4 = 0;
      uVar2 = FUN_0044d7e0(lVar7);
      *(undefined4 *)(param_1 + 0x48) = uVar2;
    }
    uVar2 = FUN_0044d7e0(lVar7);
    *(undefined4 *)(param_1 + 0x48) = uVar2;
  }
  else {
    if (iVar4 == 6) {
      return 0;
    }
    if (iVar4 == 0x36) {
      return 0;
    }
    uVar1 = iVar4 - 0xc;
    if (0x1e < uVar1) {
      uVar3 = FUN_0044d7e0(param_1 + 8);
      *(undefined4 *)(param_1 + 0x48) = uVar3;
      return 0;
    }
    uVar3 = 1;
    iVar4 = *(int *)(&DAT_011bc1f0 + (ulong)uVar1 * 4);
    uVar5 = *(undefined4 *)(&DAT_011bc270 + (ulong)uVar1 * 4);
    uVar2 = FUN_0044d7e0(param_1 + 8);
    *(undefined4 *)(param_1 + 0x48) = uVar2;
  }
  lVar7 = param_1 + 8;
  if (iVar4 == 3) {
    uVar3 = 7;
    uVar2 = FUN_0044d7e0(lVar7);
    *(undefined4 *)(param_1 + 0x48) = uVar2;
    iVar4 = FUN_0044d7e0(lVar7);
    *(int *)(param_1 + 0x48) = iVar4;
    if (iVar4 - 0x8dU < 0xb) {
      uVar3 = *(undefined4 *)(&DAT_011bc350 + (ulong)(iVar4 - 0x8dU) * 4);
    }
    uVar2 = FUN_0044d7e0(lVar7);
    *(undefined4 *)(param_1 + 0x48) = uVar2;
    uVar2 = FUN_0044d7e0(lVar7);
    *(undefined4 *)(param_1 + 0x48) = uVar2;
    uVar6 = FUN_0050b440(uVar5,uVar3);
    return uVar6;
  }
  if (iVar4 == 5) {
    return 5;
  }
  if (iVar4 == 0) {
    return 0;
  }
  uVar6 = FUN_0050b420(iVar4,uVar5,uVar3);
  return uVar6;
}

