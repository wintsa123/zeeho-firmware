// 功能：功能未能确认；检查条件 param_3 == 0xffffffff。
// rea decompile_all
// name: FUN_00394140
// address: 0x394140
// body: available
// range: 0x394140-0x3942af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00394140(long param_1,ulong *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  undefined4 uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  ulong local_18;
  undefined1 auStack_10 [8];
  uint local_8;
  
  FUN_00397440(param_1 + 0x50);
  local_18 = *(ulong *)(param_1 + 0x50);
  uVar8 = (uint)(local_18 >> 0x17) & 0xf;
  uVar6 = FUN_00395c60(&local_18,0);
  uVar5 = FUN_003a3780(param_1 + 0xa0);
  iVar1 = *(int *)(param_1 + 0x60);
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  uVar3 = *(undefined4 *)(param_1 + 0x5c);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  if (uVar8 == 1) {
    *param_2 = *param_2 & 0xffffffffffffffc0 | 6;
  }
  else if (uVar8 == 2) {
    *param_2 = *param_2 & 0xffffffffffffffc0 | 5;
  }
  FUN_00395d80(&local_18,0,auStack_10);
  uVar7 = *(long *)(param_1 + 0xc0) + *(long *)(param_1 + 0xa0);
  if (param_3 == 0xffffffff) {
    sVar4 = 0;
    if (local_8 != 0) {
      sVar4 = (short)(((local_8 - 1) + iVar1) / local_8);
    }
    sVar4 = sVar4 + -1;
  }
  else {
    sVar4 = 0;
    uVar7 = uVar7 + (ulong)param_3 * (long)*(int *)(param_1 + 0xbc);
  }
  *(short *)((long)param_2 + 0x16) = sVar4;
  *(undefined4 *)((long)param_2 + 0xc) = uVar5;
  *(int *)(param_2 + 1) = (int)((uVar6 & 0xffffffff) >> 3);
  param_2[2] = param_2[2] & 0xffffffffffffffc0 | 0x20;
  *(short *)((long)param_2 + 0x12) = (short)uVar2 + -1;
  *param_2 = uVar7 & 0xffffffffffffc0 | *param_2 & 0xff0000000000003f;
  *(short *)((long)param_2 + 0x14) = (short)uVar3 + -1;
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)(param_1 + 0xbc);
  return;
}

