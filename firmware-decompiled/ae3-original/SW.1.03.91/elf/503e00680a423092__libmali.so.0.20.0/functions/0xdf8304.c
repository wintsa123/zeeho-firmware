// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00df8304
// address: 0xdf8304
// body: available
// range: 0xdf8304-0xdf847f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00df8304(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  undefined8 local_78;
  void *local_70 [3];
  undefined1 **local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 *local_40;
  undefined1 *local_38;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  local_40 = auStack_20;
  local_30 = 4;
  local_2c = 0;
  local_28 = 0;
  local_78 = param_1;
  local_38 = local_40;
  FUN_00de0410(local_70);
  local_50 = 0;
  local_58 = &local_40;
  local_48 = param_3;
  lVar1 = FUN_00df7ad8(&local_78,param_2);
  operator_delete(local_70[0]);
  if (*(short *)(lVar1 + 0x18) == 7) {
    auVar7 = FUN_00de5eec(&local_40,local_38);
    plVar5 = auVar7._0_8_;
    if (local_40 == local_38) {
      plVar6 = (long *)(local_40 + (ulong)local_2c * 8);
    }
    else {
      plVar6 = (long *)(local_38 + (ulong)local_30 * 8);
    }
LAB_00df83d4:
    if (plVar5 != plVar6) {
      plVar2 = (long *)FUN_005deaf0(param_4,*plVar5);
      if (*param_4 == param_4[1]) {
        plVar4 = (long *)(*param_4 + (ulong)*(uint *)((long)param_4 + 0x14) * 8);
      }
      else {
        plVar4 = (long *)(param_4[1] + (ulong)*(uint *)(param_4 + 2) * 8);
      }
      if (plVar2 != plVar4) {
        lVar3 = *plVar2;
        while ((lVar3 + 2U < 2 && (plVar2 = plVar2 + 1, plVar2 != plVar4))) {
          lVar3 = *plVar2;
        }
      }
      do {
        plVar5 = plVar5 + 1;
        if (auVar7._8_8_ == plVar5) break;
      } while (*plVar5 + 2U < 2);
      goto LAB_00df83d4;
    }
  }
  else {
    lVar1 = 0;
  }
  if (local_40 != local_38) {
    free(local_38);
  }
  return lVar1;
}

