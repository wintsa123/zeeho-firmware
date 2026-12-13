// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_007f9298
// address: 0x7f9298
// body: available
// range: 0x7f9298-0x7f940b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007f9298(long *param_1)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  long *plVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined1 local_20 [12];
  undefined4 uStack_14;
  long local_10;
  undefined4 local_8;
  
  lVar9 = param_1[0x41];
  iVar1 = (int)param_1[0x2e];
  local_20._0_8_ = *(undefined8 *)*(undefined1 (*) [12])(lVar9 + 0xa8);
  local_20._8_4_ = SUB84(*(undefined8 *)(lVar9 + 0xb0),0);
  uStack_14 = (undefined4)((ulong)*(undefined8 *)(lVar9 + 0xb0) >> 0x20);
  auVar4 = *(undefined1 (*) [12])(lVar9 + 0xa8);
  if (iVar1 != 0) {
    if (*(short *)(local_20._0_8_ + 0x18) != 1) {
      iVar7 = 0;
      plVar6 = (long *)param_1[0x2d];
      do {
        lVar8 = *plVar6;
        plVar6 = plVar6 + 2;
        if ((local_20._0_8_ == **(long **)(lVar8 + 0x20)) &&
           ((int)(*(long **)(lVar8 + 0x20))[1] == local_20._8_4_)) {
          if (iVar1 != iVar7) goto LAB_007f9320;
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != iVar1);
      FUN_00623230(param_1 + 0x2d,local_20);
      lVar9 = param_1[0x41];
    }
LAB_007f9320:
    local_8 = (undefined4)param_1[0x3f];
    local_10 = 0;
    if (*param_1 != 0) {
      FUN_007c4e20(&local_10,*param_1 + 0x30);
    }
    local_20 = FUN_007e1d48(lVar9,2,&local_10,1,0,param_1[0x2d],(int)param_1[0x2e],0);
    auVar4 = local_20;
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
      auVar4 = local_20;
    }
    local_20._8_4_ = auVar4._8_4_;
    local_20._0_8_ = auVar4._0_8_;
    *(undefined4 *)(param_1 + 0x2e) = 0;
    lVar9 = param_1[0x41];
    if (local_20._0_8_ == 0) {
      *(undefined8 *)(lVar9 + 0xa8) = 0;
      *(undefined4 *)(lVar9 + 0xb0) = local_20._8_4_;
      auVar3._4_4_ = uStack_14;
      auVar3._0_4_ = local_20._8_4_;
      auVar3._8_8_ = 0;
      return auVar3 << 0x40;
    }
    auVar5 = auVar4;
    FUN_007d286c(local_20._0_8_,lVar9,0);
    local_20 = auVar5;
    *(undefined1 (*) [12])(lVar9 + 0xa8) = auVar4;
    FUN_007d2870(lVar9,0);
    auVar4 = local_20;
  }
  auVar2._12_4_ = uStack_14;
  auVar2._0_12_ = auVar4;
  return auVar2;
}

