// 功能：功能未能确认；函数体调用了 FUN_007d25b8、FUN_007d2670。
// rea decompile_all
// name: FUN_007d271c
// address: 0x7d271c
// body: available
// range: 0x7d271c-0x7d286b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007d271c(undefined8 param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
            long param_6,undefined8 param_7)

{
  uint uVar1;
  short sVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined1 (*pauVar10) [16];
  undefined1 auVar11 [16];
  long local_20;
  int local_18;
  undefined4 uStack_14;
  long local_10;
  int local_8;
  undefined4 uStack_4;
  
  local_10 = param_4;
  local_8 = (int)param_5;
  uStack_4 = (undefined4)((ulong)param_5 >> 0x20);
  sVar2 = *(short *)(param_2 + 0x18);
  local_20 = param_6;
  local_18 = (int)param_7;
  uStack_14 = (undefined4)((ulong)param_7 >> 0x20);
  if (sVar2 == 0x31) {
    pauVar10 = (undefined1 (*) [16])&local_10;
    lVar7 = FUN_007d25b8(param_1,param_4,param_5);
    if (lVar7 == 0) {
      lVar7 = FUN_007d2670(param_1,param_4,param_5);
      if (lVar7 == 0) {
        pauVar10 = (undefined1 (*) [16])&local_20;
      }
    }
    return *pauVar10;
  }
  if (*(short *)(param_4 + 0x18) == 0x31) {
    auVar3._8_4_ = local_18;
    auVar3._0_8_ = param_6;
    auVar3._12_4_ = uStack_14;
    return auVar3;
  }
  if (*(short *)(param_6 + 0x18) == 0x31) {
LAB_007d2800:
    auVar4._8_4_ = local_8;
    auVar4._0_8_ = param_4;
    auVar4._12_4_ = uStack_4;
    return auVar4;
  }
  if ((sVar2 == 10) || (sVar2 == 0x21)) {
    lVar7 = *(long *)(param_2 + 0x50);
    uVar1 = *(uint *)(lVar7 + 0x20);
    if (uVar1 < 0x41) {
      bVar5 = *(long *)(lVar7 + 0x18) == 0;
    }
    else {
      uVar6 = FUN_00fd9f6c(lVar7 + 0x18);
      bVar5 = uVar1 == uVar6;
    }
    plVar9 = &local_10;
    if (bVar5) {
      plVar9 = &local_20;
    }
    lVar7 = *plVar9;
    lVar8 = plVar9[1];
  }
  else {
    if ((param_4 == param_6) && (local_8 == local_18)) goto LAB_007d2800;
    lVar7 = 0;
    lVar8 = 0;
  }
  auVar11._8_8_ = lVar8;
  auVar11._0_8_ = lVar7;
  return auVar11;
}

