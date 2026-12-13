// 功能：功能未能确认；通过 *plVar1 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00eca9c4
// address: 0xeca9c4
// body: available
// range: 0xeca9c4-0xecab43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00eca9c4(long param_1,undefined8 param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  uint local_a0;
  long *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  void *local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 local_68;
  void *local_60;
  void *local_58;
  void *local_30;
  void *local_28;
  
  local_a0 = 0;
  local_b0 = (long *)0x0;
  local_a8 = 0;
  local_a4 = 0;
  local_88 = 0;
  local_98 = (long *)0x0;
  local_90 = 0;
  local_8c = 0;
  local_70 = 0;
  local_80 = (void *)0x0;
  local_78 = 0;
  local_74 = 0;
  local_68 = 0;
  FUN_00eca86c(&local_60,param_1 + 0x28,param_2,&local_b0);
  if (local_30 != local_28) {
    free(local_28);
  }
  if (local_60 != local_58) {
    free(local_58);
  }
  operator_delete(local_80);
  if (local_88 == 0) {
LAB_00ecaac4:
    plVar5 = local_98;
  }
  else {
    plVar5 = local_98 + (ulong)local_88 * 3;
    plVar3 = local_98;
    if (local_98 != plVar5) {
      do {
        if ((*plVar3 != -8) && (*plVar3 != -0x10)) {
          plVar2 = (long *)plVar3[1];
          while (plVar3 + 1 != plVar2) {
            plVar1 = (long *)plVar2[3];
            plVar4 = (long *)*plVar2;
            if (plVar1 != (long *)0x0) {
              (**(code **)(*plVar1 + 8))(plVar1);
            }
            operator_delete(plVar2);
            plVar2 = plVar4;
          }
        }
        plVar3 = plVar3 + 3;
      } while (plVar5 != plVar3);
      goto LAB_00ecaac4;
    }
  }
  operator_delete(plVar5);
  if (local_a0 != 0) {
    plVar5 = local_b0 + (ulong)local_a0 * 2;
    plVar3 = local_b0;
    if (local_b0 == plVar5) goto LAB_00ecab28;
    do {
      if (((*plVar3 != -8) && (*plVar3 != -0x10)) &&
         (plVar2 = (long *)plVar3[1], plVar2 != (long *)0x0)) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      plVar3 = plVar3 + 2;
    } while (plVar5 != plVar3);
  }
  plVar5 = local_b0;
LAB_00ecab28:
  operator_delete(plVar5);
  return 0;
}

