// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0093d924
// address: 0x93d924
// body: available
// range: 0x93d924-0x93db5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093d924(long param_1,long param_2)

{
  short sVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 local_40 [8];
  undefined8 local_38;
  undefined1 local_30;
  undefined7 uStack_2f;
  undefined8 local_28;
  long local_20;
  undefined4 local_18;
  undefined1 local_10 [16];
  
  auVar9 = FUN_0093b584(param_1,**(undefined8 **)(param_2 + 0x20),
                        (*(undefined8 **)(param_2 + 0x20))[1]);
  uVar6 = auVar9._8_8_;
  lVar2 = (uVar6 & 0xffffffff) * 0x10;
  local_20 = *(long *)(param_2 + 0x40);
  lVar7 = *(long *)(auVar9._0_8_ + 0x28);
  local_40[0] = **(undefined1 **)(param_2 + 0x28);
  local_38 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_28 = *(undefined8 *)(lVar7 + lVar2 + 8);
  local_30 = *(undefined1 *)(lVar7 + lVar2);
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  sVar1 = *(short *)(param_2 + 0x18);
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  if (sVar1 == 0x8e) {
    local_10 = FUN_0062f260(&local_30);
    if (local_10[0] == '\0') {
      uVar3 = FUN_00b44b5c(local_10);
    }
    else {
      uVar3 = FUN_005c814c(local_10);
    }
    auVar10 = FUN_0062f260(local_40);
    local_10 = auVar10;
    if (auVar10[0] == '\0') {
      uVar4 = FUN_00b44b5c(local_10);
    }
    else {
      uVar4 = FUN_005c814c(local_10);
    }
    local_10._8_4_ = uVar3;
    if (uVar3 < 0x41) {
      local_10._0_8_ = (void *)0x0;
    }
    else {
      FUN_00fd8a88(local_10,0,0);
    }
    uVar5 = 1L << (uVar4 & 0x3f);
    if ((uint)local_10._8_4_ < 0x41) {
      local_10._0_8_ = local_10._0_8_ | uVar5;
    }
    else {
      *(ulong *)(local_10._0_8_ + (ulong)(uVar4 >> 6) * 8) =
           *(ulong *)(local_10._0_8_ + (ulong)(uVar4 >> 6) * 8) | uVar5;
    }
    uVar8 = *(undefined8 *)(param_1 + 8);
    FUN_007e2c9c(uVar8,local_10,&local_20,CONCAT71(uStack_2f,local_30),local_28,0,0);
    auVar9 = FUN_007e3d8c(uVar8,0x83,&local_20,CONCAT71(uStack_2f,local_30),local_28,auVar9._0_8_,
                          uVar6);
    if ((0x40 < (uint)local_10._8_4_) && ((void *)local_10._0_8_ != (void *)0x0)) {
      operator_delete__((void *)local_10._0_8_);
    }
    sVar1 = *(short *)(param_2 + 0x18);
  }
  auVar9 = FUN_007df47c(*(undefined8 *)(param_1 + 8),sVar1,&local_20,CONCAT71(uStack_2f,local_30),
                        local_28,auVar9._0_8_,uVar6 & 0xffffffff00000000 | auVar9._8_8_ & 0xffffffff
                        ,0);
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return auVar9;
}

