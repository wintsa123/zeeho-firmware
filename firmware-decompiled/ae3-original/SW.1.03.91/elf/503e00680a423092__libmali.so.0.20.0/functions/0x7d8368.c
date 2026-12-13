// 功能：功能未能确认；检查 uVar3 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_007d8368
// address: 0x7d8368
// body: available
// range: 0x7d8368-0x7d84eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d8368(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5
                 ,ulong param_6,undefined8 param_7,undefined8 param_8,ulong *param_9,int param_10,
                 ushort param_11,undefined8 param_12)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 in_stack_ffffffffffffff40;
  uint uVar5;
  ulong local_30;
  ulong uStack_28;
  ulong local_20;
  char local_10 [8];
  undefined8 local_8;
  
  uVar5 = (uint)((ulong)in_stack_ffffffffffffff40 >> 0x20);
  if (param_10 == 0) {
    lVar1 = (param_6 & 0xffffffff) * 0x10;
    param_10 = FUN_007c6f90(param_1,*(undefined1 *)(*(long *)(param_5 + 0x28) + lVar1),
                            *(undefined8 *)(*(long *)(param_5 + 0x28) + lVar1 + 8));
    uVar3 = *param_9;
  }
  else {
    uVar3 = *param_9;
    lVar1 = (param_6 & 0xffffffff) << 4;
  }
  if ((uVar3 & 0xfffffffffffffff8) == 0) {
    FUN_007c2dd4(&local_30,param_9,param_1,param_7,0);
    param_9[2] = local_20;
    *param_9 = local_30;
    param_9[1] = uStack_28;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  local_10[0] = *(char *)(*(long *)(param_5 + 0x28) + lVar1);
  local_8 = *(undefined8 *)(*(long *)(param_5 + 0x28) + lVar1 + 8);
  if (local_10[0] == '\0') {
    iVar2 = FUN_00b44b5c(local_10);
  }
  else {
    iVar2 = FUN_005c814c(local_10);
  }
  local_30 = *param_9;
  uStack_28 = param_9[1];
  local_20 = param_9[2];
  uVar4 = FUN_00a514c8(uVar4,&local_30,param_11 | 2,iVar2 + 7U >> 3,param_10,param_12,0,1,
                       (ulong)uVar5 << 0x20,0);
  FUN_007d805c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4);
  return;
}

