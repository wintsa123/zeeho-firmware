// 功能：功能未能确认；函数体调用了 FUN_00b44abc、FUN_00ef4498。
// rea decompile_all
// name: FUN_0071fcd0
// address: 0x71fcd0
// body: available
// range: 0x71fcd0-0x71fe27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0071fcd0(undefined8 param_1,long param_2,undefined1 (*param_3) [12])

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [12];
  char local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  cVar4 = '\0';
  lVar5 = **(long **)(param_2 + 0x20);
  if (*(short *)(lVar5 + 0x18) == 0x118) {
    plVar7 = *(long **)(lVar5 + 0x20);
    local_20 = *(char *)(*(long *)(*plVar7 + 0x28) + (ulong)*(uint *)(plVar7 + 1) * 0x10);
    local_18 = *(undefined8 *)(*(long *)(*plVar7 + 0x28) + (ulong)*(uint *)(plVar7 + 1) * 0x10 + 8);
    if (local_20 == '\0') {
      cVar4 = FUN_00b44abc(&local_20);
      if (cVar4 == '\0') {
        return false;
      }
    }
    else {
      bVar1 = (byte)(local_20 + 0xa6U) < 0x1d;
      bVar2 = (byte)(local_20 - 8U) < 6;
      cVar4 = bVar1 || bVar2;
      if (!bVar1 && !bVar2) {
        return (bool)cVar4;
      }
    }
    local_10 = *(long *)(param_2 + 0x40);
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
      plVar7 = *(long **)(lVar5 + 0x20);
    }
    local_8 = *(undefined4 *)(param_2 + 0x3c);
    uVar3 = **(undefined1 **)(lVar5 + 0x28);
    uVar6 = *(undefined8 *)(*(undefined1 **)(lVar5 + 0x28) + 8);
    auVar8 = FUN_007df47c(param_1,*(undefined2 *)(param_2 + 0x18),&local_10,
                          CONCAT71(uStack_1f,local_20),local_18,*plVar7,plVar7[1],0);
    auVar9 = FUN_007df47c(param_1,0x118,&local_10,uVar3,uVar6,auVar8._0_8_,auVar8._8_8_,0);
    *param_3 = auVar9;
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
    }
  }
  return cVar4;
}

