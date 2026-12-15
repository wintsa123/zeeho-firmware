// 功能：功能未能确认；检查 uVar4 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_007d5324
// address: 0x7d5324
// body: available
// range: 0x7d5324-0x7d5533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d5324(long param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,long param_11,undefined8 param_12,
                 ulong *param_13,undefined8 param_14,undefined8 param_15,int param_16,
                 ushort param_17,undefined8 param_18,undefined8 param_19)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 in_stack_fffffffffffffef0;
  uint uVar7;
  undefined8 in_stack_fffffffffffffef8;
  uint uVar8;
  ulong local_40;
  ulong uStack_38;
  ulong local_30;
  ulong local_18;
  ulong uStack_10;
  ulong local_8;
  
  uVar2 = param_17;
  uVar7 = (uint)((ulong)in_stack_fffffffffffffef0 >> 0x20);
  uVar8 = (uint)((ulong)in_stack_fffffffffffffef8 >> 0x20);
  if (param_16 == 0) {
    param_16 = FUN_007c6f90(param_1,param_14,param_15);
    uVar4 = *param_13;
  }
  else {
    uVar4 = *param_13;
  }
  if ((uVar4 & 0xfffffffffffffff8) == 0) {
    sVar1 = *(short *)(param_11 + 0x18);
    if ((sVar1 == 10) || (sVar1 == 0x21)) {
      lVar5 = *(long *)(param_11 + 0x50);
      if (*(uint *)(lVar5 + 0x20) < 0x41) {
        uVar4 = (ulong)(0x40 - *(uint *)(lVar5 + 0x20));
        lVar5 = (*(long *)(lVar5 + 0x18) << (uVar4 & 0x3f)) >> (uVar4 & 0x3f);
      }
      else {
        lVar5 = **(long **)(lVar5 + 0x18);
      }
      FUN_007c2dd4(&local_18,param_13,param_1,param_9,lVar5);
    }
    else if (sVar1 == 0x31) {
      FUN_007c2dd4(&local_18,param_13,param_1,param_9,0);
    }
    else {
      local_8 = param_13[2];
      local_18 = *param_13;
      uStack_10 = param_13[1];
    }
    param_13[2] = local_8;
    *param_13 = local_18;
    param_13[1] = uStack_10;
  }
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  if ((char)param_14 == '\0') {
    iVar3 = FUN_00b44b5c(&param_14);
  }
  else {
    iVar3 = FUN_005c814c(&param_14);
  }
  local_40 = *param_13;
  uStack_38 = param_13[1];
  local_30 = param_13[2];
  uVar6 = FUN_00a514c8(uVar6,&local_40,uVar2 | 1,iVar3 + 7U >> 3,param_16,param_18,param_19,1,
                       (ulong)uVar7 << 0x20,(ulong)uVar8 << 0x20);
  FUN_007d5008(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,CONCAT71(param_14._1_7_,(char)param_14),param_15,uVar6);
  return;
}

