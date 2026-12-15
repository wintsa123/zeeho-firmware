// 功能：功能未能确认；函数体调用了 FUN_0093b584、FUN_00ef4498。
// rea decompile_all
// name: FUN_0093d758
// address: 0x93d758
// body: available
// range: 0x93d758-0x93d923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093d758(undefined8 *param_1,long param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 local_40 [8];
  undefined8 local_38;
  undefined1 local_30;
  undefined7 uStack_2f;
  undefined8 local_28;
  long local_20;
  undefined4 local_18;
  undefined1 local_10 [16];
  
  auVar7 = FUN_0093b584(param_1,**(undefined8 **)(param_2 + 0x20),
                        (*(undefined8 **)(param_2 + 0x20))[1]);
  lVar1 = (auVar7._8_8_ & 0xffffffff) * 0x10;
  local_20 = *(long *)(param_2 + 0x40);
  lVar5 = *(long *)(auVar7._0_8_ + 0x28);
  local_40[0] = **(undefined1 **)(param_2 + 0x28);
  local_38 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_28 = *(undefined8 *)(lVar5 + lVar1 + 8);
  local_30 = *(undefined1 *)(lVar5 + lVar1);
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  local_10 = FUN_0062f260(&local_30);
  if (local_10[0] == '\0') {
    iVar3 = FUN_00b44b5c(local_10);
    auVar8 = FUN_0062f260(local_40);
    cVar2 = auVar8[0];
  }
  else {
    iVar3 = FUN_005c814c(local_10);
    auVar8 = FUN_0062f260(local_40);
    cVar2 = auVar8[0];
  }
  local_10 = auVar8;
  if (cVar2 == '\0') {
    iVar4 = FUN_00b44b5c(local_10);
  }
  else {
    iVar4 = FUN_005c814c(local_10);
  }
  auVar8 = FUN_0092d4f8(iVar3 - iVar4,CONCAT71(uStack_2f,local_30),local_28,*param_1,param_1[1]);
  auVar7 = FUN_007df47c(param_1[1],0x91,&local_20,CONCAT71(uStack_2f,local_30),local_28,auVar7._0_8_
                        ,auVar7._8_8_,0);
  uVar6 = param_1[1];
  FUN_007e2ee4(uVar6,iVar3 - iVar4,&local_20,auVar8._0_8_,auVar8._8_8_,0,0);
  auVar7 = FUN_007e3d8c(uVar6,0x88,&local_20,CONCAT71(uStack_2f,local_30),local_28,auVar7._0_8_,
                        auVar7._8_8_);
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return auVar7;
}

