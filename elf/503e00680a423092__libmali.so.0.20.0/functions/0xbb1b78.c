// 功能：功能未能确认；通过 *plVar4 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00bb1b78
// address: 0xbb1b78
// body: available
// range: 0xbb1944-0xbb1bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00bb1b78(long param_1,undefined8 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 local_6d0;
  long local_6c8;
  long local_6c0;
  void *local_6b8;
  undefined4 local_6b0;
  undefined4 local_6ac;
  undefined4 local_6a8;
  void *local_6a0;
  undefined8 local_698;
  undefined8 local_690;
  void *local_688;
  undefined4 local_680;
  undefined4 local_67c;
  undefined4 local_678;
  undefined1 *local_670;
  undefined4 local_668;
  undefined4 local_664;
  undefined1 auStack_660 [1024];
  undefined1 *local_260;
  undefined1 *local_258;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined1 auStack_240 [256];
  undefined1 *local_140;
  undefined1 *local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined1 auStack_120 [128];
  undefined1 *local_a0;
  undefined1 *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 auStack_80 [96];
  
  cVar2 = FUN_00f014e4();
  if (cVar2 != '\0') {
    return 0;
  }
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f8f70,1);
  if ((plVar4 == (long *)0x0) ||
     (lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f8f70), lVar5 == 0)) {
    lVar5 = 0;
  }
  else {
    lVar5 = lVar5 + 0x28;
  }
  puVar6 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar6 == (code *)&LAB_005ce910) {
    puVar7 = (undefined8 *)puVar6[1];
    if (puVar7 == (undefined8 *)puVar6[2]) {
LAB_00bb19fc:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xbb1a08);
      (*pcVar1)();
    }
    if ((undefined *)*puVar7 != &DAT_013f5848) {
      do {
        puVar7 = puVar7 + 2;
        if ((undefined8 *)puVar6[2] == puVar7) goto LAB_00bb19fc;
      } while ((undefined *)*puVar7 != &DAT_013f5848);
    }
    plVar4 = (long *)puVar7[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar6)(puVar6,&DAT_013f5848);
  }
  local_6c0 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f5848);
  local_6c0 = local_6c0 + 0x28;
  local_260 = auStack_240;
  local_670 = auStack_660;
  local_140 = auStack_120;
  local_a0 = auStack_80;
  local_130 = 0x10;
  local_90 = 0x10;
  local_664 = 0x80;
  local_250 = 0x20;
  local_6a8 = 0;
  local_6b8 = (void *)0x0;
  local_6b0 = 0;
  local_6ac = 0;
  local_6a0 = (void *)0x0;
  local_698 = 0;
  local_690 = 0;
  local_678 = 0;
  local_688 = (void *)0x0;
  local_680 = 0;
  local_67c = 0;
  local_668 = 0;
  local_24c = 0;
  local_248 = 0;
  local_12c = 0;
  local_128 = 0;
  local_8c = 0;
  local_88 = 0;
  local_6d0 = param_2;
  local_6c8 = lVar5;
  local_258 = local_260;
  local_138 = local_140;
  local_98 = local_a0;
  FUN_00bae6bc(&local_6d0);
  FUN_00badd00(&local_6d0);
  uVar3 = FUN_00bb1488(&local_6d0);
  if (local_a0 != local_98) {
    free(local_98);
  }
  if (local_140 != local_138) {
    free(local_138);
  }
  if (local_260 != local_258) {
    free(local_258);
  }
  if (local_670 != auStack_660) {
    free(local_670);
  }
  operator_delete(local_688);
  if (local_6a0 != (void *)0x0) {
    operator_delete(local_6a0);
  }
  operator_delete(local_6b8);
  return uVar3;
}

