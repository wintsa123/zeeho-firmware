// 功能：功能未能确认；函数体调用了 FUN_00982cdc、FUN_0097d5f8。
// rea decompile_all
// name: FUN_00984e38
// address: 0x984e38
// body: available
// range: 0x984e38-0x98505f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00984e38(long *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  code *pcVar4;
  undefined1 auVar5 [16];
  
  uVar1 = FUN_00982cdc(param_1,*(undefined8 *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8));
  lVar2 = FUN_0097d5f8(param_1,param_2);
  if (lVar2 == 0) {
    lVar2 = FUN_009822e4(param_1,0x1e,uVar1,param_2);
    lVar3 = (ulong)*(uint *)(param_2 + 8) * 8;
    if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 8) != 0) {
      FUN_00ef0c6c();
      if (extraout_x1 != 0) {
        if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 8) == 0) {
          auVar5 = ZEXT816(0);
        }
        else {
          auVar5 = FUN_00ef0c6c();
        }
        FUN_009813d8(param_1,lVar2,3,auVar5._0_8_,auVar5._8_8_);
        lVar3 = (ulong)*(uint *)(param_2 + 8) * 8;
        pcVar4 = *(code **)(*param_1 + 0x18);
        if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 8) == 0) {
          auVar5 = ZEXT816(0);
        }
        else {
          auVar5 = FUN_00ef0c6c();
          lVar3 = (ulong)*(uint *)(param_2 + 8) << 3;
        }
        (*pcVar4)(param_1,auVar5._0_8_,auVar5._8_8_,lVar2,*(undefined8 *)(param_2 - lVar3));
      }
      lVar3 = (ulong)*(uint *)(param_2 + 8) << 3;
    }
    if (*(long *)(param_2 + (0x10 - lVar3)) != 0) {
      FUN_00ef0c6c();
      if (extraout_x1_00 != 0) {
        if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x10) == 0) {
          auVar5 = ZEXT816(0);
        }
        else {
          auVar5 = FUN_00ef0c6c();
        }
        FUN_009813d8(param_1,lVar2,0x3e01,auVar5._0_8_,auVar5._8_8_);
      }
      lVar3 = (ulong)*(uint *)(param_2 + 8) << 3;
    }
    if (*(long *)(param_2 + (0x18 - lVar3)) != 0) {
      FUN_00ef0c6c();
      if (extraout_x1_01 != 0) {
        if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x18) == 0) {
          auVar5 = ZEXT816(0);
        }
        else {
          auVar5 = FUN_00ef0c6c();
        }
        FUN_009813d8(param_1,lVar2,0x3e00,auVar5._0_8_,auVar5._8_8_);
      }
      lVar3 = (ulong)*(uint *)(param_2 + 8) << 3;
    }
    if ((*(long *)(param_2 + (0x20 - lVar3)) != 0) && (FUN_00ef0c6c(), extraout_x1_02 != 0)) {
      if (*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x20) == 0) {
        auVar5 = ZEXT816(0);
      }
      else {
        auVar5 = FUN_00ef0c6c();
      }
      FUN_009813d8(param_1,lVar2,0x3e02,auVar5._0_8_,auVar5._8_8_);
    }
  }
  return lVar2;
}

