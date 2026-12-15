// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00b73df0
// address: 0xb73df0
// body: available
// range: 0xb73df0-0xb73fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b73df0(undefined8 param_1,long param_2)

{
  uint uVar1;
  int *piVar2;
  ulong uVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  ulong uVar7;
  int *local_60;
  uint local_58;
  undefined4 local_54;
  int local_50 [8];
  int *local_30;
  uint local_28;
  undefined4 local_24;
  int local_20 [8];
  
  if (1 < (uint)(*(long *)(param_2 + 0x60) - *(long *)(param_2 + 0x58) >> 3)) {
    piVar4 = *(int **)(param_2 + 0x70);
    piVar5 = *(int **)(param_2 + 0x78);
    if (piVar4 != piVar5) {
      uVar7 = (long)piVar5 - (long)piVar4 >> 2;
      piVar2 = local_50;
      local_58 = 0;
      local_54 = 8;
      local_60 = piVar2;
      if (8 < uVar7) {
        FUN_00ffe354(&local_60,piVar2,uVar7,4);
        piVar2 = local_60 + local_58;
      }
      do {
        if (piVar2 != (int *)0x0) {
          *piVar2 = *piVar4;
        }
        piVar4 = piVar4 + 1;
        piVar2 = piVar2 + 1;
      } while (piVar5 != piVar4);
      uVar3 = (ulong)local_58;
      local_58 = (uint)(uVar7 + uVar3);
      FUN_007fd398(local_60,local_60 + (uVar7 + uVar3 & 0xffffffff));
      uVar1 = local_58;
      local_30 = local_20;
      uVar7 = (ulong)local_58;
      local_28 = 0;
      local_24 = 8;
      if (8 < uVar7) {
        FUN_00ffe354(&local_30,local_30,uVar7,4);
      }
      local_28 = uVar1;
      piVar4 = local_30;
      if (local_30 + uVar7 == local_30) {
      }
      else {
        do {
          if (piVar4 != (int *)0x0) {
            *piVar4 = -1;
          }
          piVar4 = piVar4 + 1;
        } while (local_30 + uVar7 != piVar4);
        piVar4 = local_30 + uVar1;
      }
      FUN_007fd398(local_30,piVar4);
      if (local_60 == local_60 + local_58) {
LAB_00b73f40:
        uVar6 = 1;
      }
      else {
        if (*local_30 == *local_60) {
          piVar4 = local_60;
          piVar5 = local_30;
          do {
            piVar4 = piVar4 + 1;
            piVar5 = piVar5 + 1;
            if (local_60 + local_58 == piVar4) goto LAB_00b73f40;
          } while (*piVar5 == *piVar4);
        }
        uVar6 = 0;
      }
      if (local_30 != local_20) {
        free(local_30);
      }
      if (local_60 != local_50) {
        free(local_60);
      }
      return uVar6;
    }
  }
  return 1;
}

