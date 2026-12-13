// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007e3d8c。
// rea decompile_all
// name: FUN_00875784
// address: 0x875784
// body: available
// range: 0x875784-0x8758bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00875784(undefined8 *param_1,long param_2)

{
  undefined1 uVar1;
  short sVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  long local_10;
  undefined4 local_8;
  
  plVar3 = *(long **)(param_2 + 0x20);
  lVar7 = plVar3[1];
  lVar6 = plVar3[5];
  lVar5 = *plVar3;
  lVar8 = plVar3[6];
  if ((*(short *)(lVar5 + 0x18) == 0xb) || (*(short *)(lVar5 + 0x18) == 0x22)) {
    sVar2 = *(short *)(lVar6 + 0x18);
    lVar4 = lVar5;
  }
  else {
    sVar2 = *(short *)(lVar6 + 0x18);
    lVar4 = 0;
  }
  if ((sVar2 == 0xb) || (sVar2 == 0x22)) {
    uVar1 = **(undefined1 **)(param_2 + 0x28);
    uVar9 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    if (lVar4 != 0) {
      local_10 = *(long *)(param_2 + 0x40);
      uVar10 = *param_1;
      if (local_10 != 0) {
        FUN_00ef4498(&local_10,local_10,2);
      }
      local_8 = *(undefined4 *)(param_2 + 0x3c);
      auVar11 = FUN_007e3d8c(uVar10,0x56,&local_10,uVar1,uVar9,lVar5,lVar7,local_8,lVar6,lVar8,
                             *(undefined2 *)(param_2 + 0x48));
      if (local_10 == 0) {
        return auVar11;
      }
      FUN_00ef1b74(&local_10);
      return auVar11;
    }
  }
  auVar11 = FUN_00875134(param_1,param_2);
  if (auVar11._0_8_ == 0) {
    auVar11 = ZEXT816(0);
  }
  return auVar11;
}

