// 功能：功能未能确认；函数体调用了 FUN_00a4f330、FUN_007c7c78。
// rea decompile_all
// name: FUN_0063bde4
// address: 0x63bde4
// body: available
// range: 0x63bde4-0x63bf73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0063bde4(long *param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
                 long param_6,char param_7,char param_8,undefined8 param_9)

{
  undefined1 uVar1;
  long lVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  code *pcVar8;
  undefined1 auVar9 [16];
  char local_10 [8];
  undefined8 local_8;
  
  lVar2 = (param_3 & 0xffffffff) * 0x10;
  uVar1 = *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar2);
  pcVar8 = *(code **)(*param_1 + 0x118);
  uVar7 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar2 + 8);
  uVar5 = FUN_00a4f330(*(undefined8 *)(param_6 + 0x20));
  auVar9 = (*pcVar8)(param_1,uVar5,*(undefined8 *)(param_6 + 0x30),uVar1,uVar7);
  if (param_7 == '\0') {
    uVar4 = 0x15;
    if (param_8 == '\0') {
      uVar4 = 0xd;
    }
  }
  else {
    uVar4 = 0x13;
    if (param_8 == '\0') {
      uVar4 = 0xb;
    }
  }
  FUN_007c7c78(param_6,uVar4);
  auVar9 = FUN_007e15d4(param_6,0x97,param_9,auVar9._0_8_,auVar9._8_8_,param_2,param_3);
  lVar2 = (auVar9._8_8_ & 0xffffffff) * 0x10;
  lVar6 = *(long *)(auVar9._0_8_ + 0x28);
  local_10[0] = *(char *)(lVar6 + lVar2);
  local_8 = *(undefined8 *)(lVar6 + lVar2 + 8);
  if (local_10[0] == '\0') {
    cVar3 = FUN_00b44b3c(local_10);
  }
  else {
    cVar3 = (byte)(local_10[0] - 0xeU) < 0x69;
  }
  uVar4 = 0x95;
  if (cVar3 == '\0') {
    uVar4 = 0x94;
  }
  FUN_007e15d4(param_6,uVar4,param_9,uVar1,uVar7,auVar9._0_8_,auVar9._8_8_ & 0xffffffff,0x95,param_2
               ,param_3,param_4,param_5,0);
  return;
}

