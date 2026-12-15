// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0033157c
// address: 0x33157c
// body: available
// range: 0x33157c-0x33157f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0033157c(long param_1,undefined4 param_2,uint param_3,undefined1 param_4,undefined8 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 auStack_20 [4];
  
  auStack_20[0] = 0;
  auStack_20[1] = 0;
  iVar1 = *(int *)(param_1 + 0x2d0);
  iVar3 = 1 << (ulong)(param_3 & 0x1f);
  uVar2 = *(undefined4 *)(param_1 + 0x2d4);
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  auStack_20[2] = 0;
  auStack_20[3] = 0;
  uVar4 = 0;
  switch(param_2) {
  case 0:
    uVar4 = FUN_0033b280(param_5,param_1 + 0x1f0,uVar2,iVar1,param_4);
    break;
  case 1:
    uVar4 = FUN_0033b240(param_5,param_1 + 400,uVar2,iVar1,param_4);
    break;
  case 2:
    auStack_20[param_3] = *(undefined8 *)(param_1 + (ulong)param_3 * 0x60 + 0x10);
    uVar4 = FUN_0033ab60(param_5,auStack_20,uVar2,iVar1,iVar3,param_4);
    break;
  case 3:
    uVar4 = FUN_0033b4c0(param_5,param_1 + 400,1,1,uVar2,iVar1,param_4);
    break;
  case 4:
    uVar4 = FUN_00334ac0(*(undefined4 *)(param_1 + 0x2d8));
    auStack_20[param_3] = uVar4;
    uVar4 = FUN_0033ab60(param_5,auStack_20,uVar2,iVar1,iVar3,param_4);
    break;
  case 5:
    uVar4 = FUN_0033ade0(param_5,param_3);
    break;
  case 6:
    uVar4 = FUN_0033b140(param_5);
    break;
  case 7:
    auStack_20[param_3] = *(undefined8 *)(param_1 + (ulong)param_3 * 0x60 + 0x10);
    uVar4 = FUN_0033ae40(param_5,auStack_20,iVar3);
    break;
  case 8:
    auStack_20[param_3] = *(undefined8 *)(param_1 + (ulong)param_3 * 0x60 + 0x10);
    uVar4 = FUN_0033afe0(param_5,auStack_20,iVar3);
    break;
  case 9:
    uVar4 = FUN_0033aac0(param_5,param_1 + (ulong)param_3 * 0x60 + 0x10);
  }
  return uVar4;
}

