// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b2b05c。
// rea decompile_all
// name: FUN_009428f0
// address: 0x9428f0
// body: available
// range: 0x9428f0-0x942a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009428f0(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [12];
  long local_40;
  undefined4 local_38;
  long local_30;
  ulong local_28;
  char local_20;
  undefined7 uStack_1f;
  undefined8 uStack_18;
  
  local_40 = *(long *)(param_2 + 0x40);
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
  }
  local_38 = *(undefined4 *)(param_2 + 0x3c);
  local_30 = **(long **)(param_2 + 0x20);
  local_28 = (*(long **)(param_2 + 0x20))[1];
  uVar1 = **(undefined1 **)(param_2 + 0x28);
  uVar4 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  lVar3 = (local_28 & 0xffffffff) * 0x10;
  FUN_00b2b05c(&local_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               *(undefined1 *)(*(long *)(local_30 + 0x28) + lVar3),
               *(undefined8 *)(*(long *)(local_30 + 0x28) + lVar3 + 8));
  if (local_20 == '\b') {
    auVar5 = FUN_0092ae40(param_1,local_30,local_28);
    local_30 = auVar5._0_8_;
    local_28 = CONCAT44(local_28._4_4_,auVar5._8_4_);
  }
  lVar3 = (local_28 & 0xffffffff) * 0x10;
  uVar2 = FUN_00b2a818(*(undefined1 *)(*(long *)(local_30 + 0x28) + lVar3),
                       *(undefined8 *)(*(long *)(local_30 + 0x28) + lVar3 + 8),uVar1,uVar4);
  FUN_00861738(&local_20,*param_1,param_1[1],uVar2,uVar1,uVar4,&local_30,1,1,&local_40,0,1);
  FUN_008f05cc(param_1,CONCAT71(uStack_1f,local_20),uStack_18,param_3,param_4);
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  return;
}

