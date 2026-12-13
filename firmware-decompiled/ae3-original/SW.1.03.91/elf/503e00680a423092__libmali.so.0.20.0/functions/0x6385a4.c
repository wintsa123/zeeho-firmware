// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007df47c。
// rea decompile_all
// name: FUN_006385a4
// address: 0x6385a4
// body: available
// range: 0x6385a4-0x638903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_006385a4(long param_1,long param_2,ulong param_3,undefined8 param_4)

{
  undefined1 (*pauVar1) [16];
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ulong in_stack_ffffffffffffff40;
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined8 local_8;
  
  local_20 = *(long *)(param_2 + 0x40);
  lVar5 = *(long *)(param_1 + 0x16a58);
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  pauVar1 = (undefined1 (*) [16])(*(long *)(param_2 + 0x20) + 0x28);
  lVar6 = *(long *)*pauVar1;
  uVar7 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30);
  auVar8 = *pauVar1;
  cVar2 = *(char *)(*(long *)(param_2 + 0x28) + (param_3 & 0xffffffff) * 0x10);
  if (**(char **)(lVar6 + 0x28) != '\t') {
    auVar8 = FUN_007df47c(param_4,0x118,&local_20,9,0,lVar6,uVar7,0);
  }
  local_10 = local_20;
  if (local_20 != 0) {
    FUN_00ef4498(&local_10,local_20,2);
  }
  local_8 = CONCAT44(local_8._4_4_,local_18);
  auVar9 = FUN_007e2ee4(param_4,2,&local_20,5,0,0,0);
  auVar8 = FUN_0062b964(param_4,&local_10,auVar8._0_8_,auVar8._8_8_ & 0xffffffff,auVar9._0_8_,
                        auVar9._8_8_,lVar5 + 0x308,0x9f,0xbc,0xb8);
  lVar5 = auVar8._0_8_;
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  if ((**(char **)(lVar5 + 0x28) == cVar2) &&
     ((cVar2 != '\0' || (*(long *)(*(char **)(lVar5 + 0x28) + 8) == 0)))) {
    auVar8._8_8_ = auVar8._8_8_ & 0xffffffff;
    auVar8._0_8_ = lVar5;
  }
  else {
    auVar8 = FUN_007df47c(param_4,0x118,&local_20,cVar2,0,lVar5,auVar8._8_8_,0);
  }
  in_stack_ffffffffffffff40 = in_stack_ffffffffffffff40 & 0xffffffffffff0000;
  auVar8 = FUN_007e3d8c(param_4,0x53,&local_20,cVar2,0,auVar8._0_8_,auVar8._8_8_ & 0xffffffff);
  FUN_007df47c(param_4,0xb0,&local_20,cVar2,0,auVar8._0_8_,auVar8._8_8_,0,lVar6,uVar7,
               in_stack_ffffffffffffff40);
  auVar8 = FUN_00636b64(param_1,"lane_id",5,0,param_4,1);
  FUN_007e2ee4(param_4,2,&local_20,5,0,0,0);
  auVar8 = FUN_007e3d8c(param_4,0x82,&local_20,5,0,auVar8._0_8_,auVar8._8_8_);
  lVar5 = (auVar8._8_8_ & 0xffffffff) * 0x10;
  lVar6 = *(long *)(auVar8._0_8_ + 0x28);
  cVar3 = *(char *)(lVar6 + lVar5);
  local_8 = *(undefined8 *)(lVar6 + lVar5 + 8);
  local_10 = CONCAT71(local_10._1_7_,cVar3);
  if (cVar3 == '\0') {
    cVar3 = FUN_00b44b3c(&local_10);
  }
  else {
    cVar3 = (byte)(cVar3 - 0xeU) < 0x69;
  }
  uVar4 = 0x95;
  if (cVar3 == '\0') {
    uVar4 = 0x94;
  }
  auVar8 = FUN_007e15d4(param_4,uVar4,&local_20,cVar2,0,auVar8._0_8_,auVar8._8_8_);
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return auVar8;
}

