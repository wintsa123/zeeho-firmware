// 功能：功能未能确认；可见将 0x10 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_005d06a8
// address: 0x5d06a8
// body: available
// range: 0x5d06a8-0x5d084f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5d0784 to 0x6d21d8 FUN_006d21d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5d082c to 0x6d1fac FUN_006d1fac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005d06a8(undefined8 *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  ushort uVar4;
  ushort *puVar5;
  int iVar6;
  
  puVar5 = (ushort *)*param_1;
  uVar4 = puVar5[1];
  if ((param_2 == 0x10) || (uVar4 == 0)) goto LAB_005d0748;
  uVar3 = param_2 - 1;
  if (1 < uVar3) goto LAB_005d06d0;
  uVar1 = (uint)(byte)puVar5[2];
  if ((uVar3 & 0xff) <= (uint)(byte)puVar5[2]) {
    uVar1 = uVar3;
  }
  *(ushort *)(param_1 + 1) = (ushort)(byte)uVar1;
  if ((uVar1 & 0xff) < (uint)(byte)puVar5[2]) goto LAB_005d07ac;
  uVar3 = *(uint *)((long)param_1 + 0xc);
  if ((uVar3 - 3 < 2) || (uVar3 < 2)) {
LAB_005d0830:
    param_2 = 0x10;
    *(undefined4 *)(param_1 + 2) = 0x10;
    uVar4 = puVar5[1];
  }
  else if (*(int *)(param_1 + 2) - 1U < 2) {
    param_2 = 3;
    *(undefined4 *)(param_1 + 2) = 3;
    uVar4 = puVar5[1];
  }
  else {
    if ((0xb < *(int *)(param_1 + 2) - 3U) || (uVar3 == 2)) goto LAB_005d0830;
    param_2 = 0xf;
    *(undefined4 *)(param_1 + 2) = 0xf;
    uVar4 = puVar5[1];
  }
LAB_005d06d0:
  bVar2 = (byte)puVar5[2];
  if (bVar2 == uVar4) goto LAB_005d0748;
  uVar3 = param_2 - 3;
  if (uVar3 < 6) {
    *(ushort *)(param_1 + 1) = (ushort)bVar2;
    iVar6 = 0;
    *(int *)(param_1 + 2) = param_2;
    uVar4 = *puVar5;
joined_r0x005d0778:
    if (0x671 < uVar4 - 0x141) {
      FUN_006d21d8(param_1);
      return;
    }
    uVar3 = iVar6 + (uint)bVar2 + uVar3 * 2;
    *(short *)(param_1 + 1) = (short)uVar3;
    if ((int)(uVar3 & 0xffff) < (int)(puVar5[1] - 1)) {
      return;
    }
    FUN_005bcd74((long)param_1 + 0xc);
    param_2 = *(int *)(param_1 + 2);
  }
  else {
    uVar3 = param_2 - 9;
    if (uVar3 < 6) {
      *(ushort *)(param_1 + 1) = (ushort)bVar2;
      iVar6 = 1;
      *(int *)(param_1 + 2) = param_2;
      uVar4 = *puVar5;
      goto joined_r0x005d0778;
    }
  }
  if (param_2 == 0xf) {
    *(ushort *)(param_1 + 1) = ((ushort *)*param_1)[1] - 1;
    param_2 = 0xf;
    if (0x671 < *(ushort *)*param_1 - 0x141) {
      FUN_006d1fac(param_1);
      return;
    }
LAB_005d07ac:
    *(int *)(param_1 + 2) = param_2;
    return;
  }
LAB_005d0748:
  *(undefined4 *)((long)param_1 + 0xc) = 7;
  *(undefined4 *)(param_1 + 2) = 0x10;
  return;
}

