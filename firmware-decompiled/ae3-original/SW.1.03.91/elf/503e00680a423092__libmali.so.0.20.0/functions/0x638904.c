// 功能：功能未能确认；检查条件 param_5 == 1。
// rea decompile_all
// name: FUN_00638904
// address: 0x638904
// body: available
// range: 0x638904-0x638cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00638904(long param_1,long param_2,ulong param_3,undefined8 param_4,uint param_5)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ulong uVar11;
  undefined2 uVar12;
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  
  auVar7._8_8_ = param_3;
  auVar7._0_8_ = param_2;
  lVar6 = *(long *)(param_1 + 0x16a58);
  if (*(char *)(lVar6 + 0x3cf) == '\0') {
    if (*(char *)(lVar6 + 0x3e6) == '\0') {
      local_20 = *(long *)(param_2 + 0x40);
      if (local_20 != 0) {
        FUN_00ef4498(&local_20,local_20,2);
      }
      local_18 = *(undefined4 *)(param_2 + 0x3c);
      lVar5 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
      uVar4 = *(ulong *)(*(long *)(param_2 + 0x20) + 0x30);
      auVar8 = FUN_00636b64(param_1,"lane_id",5,0,param_4,1);
      FUN_007e2ee4(param_4,param_5,&local_20,5,0,0,0);
      auVar9 = FUN_007e3d8c(param_4,0x83,&local_20,5,0,auVar8._0_8_,auVar8._8_8_);
      auVar7 = FUN_007e2ee4(param_4,~param_5,&local_20,5,0,0,0);
      uVar12 = 0;
      auVar8 = FUN_007e3d8c(param_4,0x82,&local_20,5,0,auVar8._0_8_,auVar8._8_8_);
      cVar1 = *(char *)(*(long *)(param_2 + 0x28) + (param_3 & 0xffffffff) * 0x10);
      if (**(char **)(lVar5 + 0x28) != '\t') {
        auVar10 = FUN_007df47c(param_4,0x118,&local_20,9,0,lVar5,uVar4,0,auVar7,uVar12);
        lVar5 = auVar10._0_8_;
        uVar4 = auVar10._8_8_ & 0xffffffff;
      }
      local_10 = local_20;
      if (local_20 != 0) {
        FUN_00ef4498(&local_10,local_20,2);
      }
      uVar11 = auVar7._8_8_ & 0xffffffffffff0000;
      local_8 = local_18;
      auVar7 = FUN_0062b964(param_4,&local_10,lVar5,uVar4 & 0xffffffff,auVar9._0_8_,auVar9._8_8_,
                            lVar6 + 0x308,0x9e,0xbc,uVar11);
      lVar2 = auVar7._0_8_;
      if (local_10 != 0) {
        FUN_00ef1b74(&local_10);
      }
      local_10 = local_20;
      if (local_20 != 0) {
        FUN_00ef4498(&local_10,local_20,2);
      }
      local_8 = local_18;
      auVar8 = FUN_0062b964(param_4,&local_10,lVar5,uVar4 & 0xffffffff,auVar8._0_8_,auVar8._8_8_,
                            lVar6 + 0x308,0x9e,0xbc,uVar11 & 0xffffffffffff0000);
      if (local_10 != 0) {
        FUN_00ef1b74(&local_10);
      }
      if ((**(char **)(lVar2 + 0x28) == cVar1) &&
         ((cVar1 != '\0' || (*(long *)(*(char **)(lVar2 + 0x28) + 8) == 0)))) {
        auVar9._8_8_ = auVar7._8_8_ & 0xffffffff;
        auVar9._0_8_ = lVar2;
      }
      else {
        auVar9 = FUN_007df47c(param_4,0x118,&local_20,cVar1,0,lVar2,auVar7._8_8_,0);
      }
      pcVar3 = *(char **)(auVar8._0_8_ + 0x28);
      if ((*pcVar3 != cVar1) || ((cVar1 == '\0' && (*(long *)(pcVar3 + 8) != 0)))) {
        FUN_007df47c(param_4,0x118,&local_20,cVar1,0,auVar8._0_8_,auVar8._8_8_,0);
      }
      auVar7 = FUN_007e3d8c(param_4,0x53,&local_20,cVar1,0,auVar9._0_8_,auVar9._8_8_ & 0xffffffff);
      if (local_20 != 0) {
        FUN_00ef1b74(&local_20);
      }
    }
    else if (param_5 == 1) {
      auVar7 = FUN_006382c8();
    }
    else {
      auVar7 = FUN_006385a4();
    }
  }
  return auVar7;
}

