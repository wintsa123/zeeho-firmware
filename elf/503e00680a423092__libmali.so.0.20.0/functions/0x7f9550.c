// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_007f9550
// address: 0x7f9550
// body: available
// range: 0x7f9550-0x7f97b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007f9550(long *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 in_x7;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [12];
  long local_30;
  undefined4 local_28;
  undefined1 local_20 [12];
  undefined1 local_10 [16];
  
  uVar4 = FUN_00a4f330(*(undefined8 *)(param_1[0x41] + 0x20));
  iVar3 = FUN_00e9f3a8(uVar4,0);
  uVar2 = iVar3 * 8;
  if (uVar2 == 0x10) {
    uVar4 = 4;
  }
  else if (uVar2 < 0x11) {
    uVar4 = 2;
    if ((uVar2 != 1) && (uVar4 = 3, uVar2 != 8)) {
      uVar4 = 0;
    }
  }
  else if (uVar2 == 0x40) {
    uVar4 = 6;
  }
  else {
    uVar4 = 7;
    if ((uVar2 != 0x80) && (uVar4 = 5, uVar2 != 0x20)) {
      uVar4 = 0;
    }
  }
  lVar5 = param_1[0x41];
  auVar8 = FUN_007f9298(param_1);
  local_28 = (undefined4)param_1[0x3f];
  local_30 = 0;
  if (*param_1 != 0) {
    FUN_007c4e20(&local_30,*param_1 + 0x30);
  }
  uVar1 = *param_2;
  auVar6 = FUN_007d44b0(lVar5,uVar4,0,1,0);
  local_20 = auVar8;
  local_10 = FUN_007d8e58(lVar5,uVar1,uVar4,0);
  auVar6 = FUN_007e7e64(lVar5,0x30,&local_30,auVar6._0_8_,auVar6._8_8_,local_20,2);
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  auVar7 = FUN_007d96a0(param_1[0x41],param_2[1],uVar4,0,0,0);
  local_20._8_4_ = SUB84(param_1[0x3f],0);
  local_20._0_8_ = 0;
  lVar5 = param_1[0x41];
  if (*param_1 != 0) {
    FUN_007c4e20(local_20,*param_1 + 0x30);
  }
  auVar8 = FUN_007e15d4(lVar5,0xcf,local_20,1,0,auVar6._0_8_,1,in_x7,auVar7,auVar6,0);
  if (local_20._0_8_ != 0) {
    FUN_00ef1b74(local_20);
  }
  lVar5 = param_1[0x41];
  if (auVar8._0_8_ == 0) {
    *(undefined8 *)(lVar5 + 0xa8) = 0;
    *(int *)(lVar5 + 0xb0) = auVar8._8_4_;
    return;
  }
  FUN_007d286c(auVar8._0_8_,lVar5,0);
  *(undefined1 (*) [12])(lVar5 + 0xa8) = auVar8;
  FUN_007d2870(lVar5,0);
  return;
}

