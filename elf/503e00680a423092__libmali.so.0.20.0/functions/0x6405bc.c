// 功能：功能未能确认；函数体调用了 FUN_00b44b5c、FUN_005c814c。
// rea decompile_all
// name: FUN_006405bc
// address: 0x6405bc
// body: available
// range: 0x6405bc-0x640727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_006405bc(undefined8 param_1,undefined8 param_2,char *param_3,undefined1 (*param_4) [16],
            ulong param_5)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  char local_10 [8];
  long local_8;
  
  pcVar3 = *(char **)(*(long *)*param_4 + 0x28);
  cVar1 = *pcVar3;
  lVar5 = *(long *)(pcVar3 + 8);
  local_10[0] = cVar1;
  local_8 = lVar5;
  if (cVar1 == '\0') {
    uVar2 = FUN_00b44b5c();
  }
  else {
    uVar2 = FUN_005c814c(local_10);
  }
  if (uVar2 < 0x21) {
    if ((*param_3 == cVar1) && ((cVar1 != '\0' || (*(long *)(param_3 + 8) == lVar5)))) {
      return *param_4;
    }
    auVar6 = FUN_007df47c(param_1,0x118,param_2,*(undefined8 *)param_3,*(undefined8 *)(param_3 + 8),
                          *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8),0);
    auVar7._8_8_ = auVar6._8_8_ & 0xffffffff;
    auVar7._0_8_ = auVar6._0_8_;
  }
  else {
    if (*param_3 == '\0') {
      uVar2 = FUN_00b44b5c(param_3);
    }
    else {
      uVar2 = FUN_005c814c(param_3);
    }
    if (uVar2 < 0x21) {
      uVar4 = (&DAT_01213fa0)[param_5 & 0xffffffff];
    }
    else {
      uVar4 = (&DAT_01213f90)[param_5 & 0xffffffff];
    }
    FUN_007e2ee4(param_1,uVar4,param_2,5,0,1,0);
    auVar7 = FUN_007e3d8c(param_1,0x116,param_2,*(undefined8 *)param_3,*(undefined8 *)(param_3 + 8),
                          *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8));
  }
  return auVar7;
}

