// 功能：功能未能确认；检查条件 param_1[1] == 0。
// rea decompile_all
// name: FUN_00cd2c5c
// address: 0xcd2c5c
// body: available
// range: 0xcd2c5c-0xcd2dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00cd2c5c(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  char extraout_w1;
  long *plVar7;
  long lVar8;
  undefined1 *__ptr;
  undefined1 *puVar9;
  undefined1 *local_40;
  undefined1 *local_38;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  __ptr = auStack_20;
  local_30 = 4;
  local_2c = 0;
  local_28 = 0;
  puVar9 = __ptr;
  local_40 = __ptr;
  local_38 = __ptr;
  do {
    lVar8 = param_1[1];
    if (lVar8 != 0) {
      lVar3 = FUN_00f0b6b8(lVar8);
      while (lVar8 = *(long *)(lVar8 + 8), lVar8 != 0) {
        lVar4 = FUN_00f0b6b8(lVar8);
        if (lVar3 != lVar4) goto LAB_00cd2ce4;
      }
    }
    cVar1 = FUN_00eceafc(param_1);
    if ((cVar1 != '\0') || (cVar1 = FUN_00ecedf0(param_1), cVar1 != '\0')) {
      __ptr = local_38;
      puVar9 = local_40;
LAB_00cd2ce4:
      uVar2 = 0;
      goto LAB_00cd2ce8;
    }
    if (param_1[1] == 0) {
      uVar2 = FUN_00cd2ab8(param_1,param_2);
      __ptr = local_38;
      puVar9 = local_40;
      goto LAB_00cd2ce8;
    }
    plVar5 = (long *)FUN_005deaf0(&local_40,param_1);
    __ptr = local_38;
    puVar9 = local_40;
    if (local_40 == local_38) {
      plVar7 = (long *)(local_40 + (ulong)local_2c * 8);
    }
    else {
      plVar7 = (long *)(local_38 + (ulong)local_30 * 8);
    }
    if (plVar5 != plVar7) {
      lVar8 = *plVar5;
      while ((lVar8 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar7))) {
        lVar8 = *plVar5;
      }
    }
    if (extraout_w1 == '\0') {
      uVar2 = 1;
      uVar6 = FUN_00e939c8(*param_1);
      FUN_00f11284(param_1,uVar6);
      FUN_00cd2ab8(param_1,param_2);
      __ptr = local_38;
      puVar9 = local_40;
LAB_00cd2ce8:
      if (__ptr != puVar9) {
        free(__ptr);
      }
      return uVar2;
    }
    param_1 = (undefined8 *)FUN_00f0b6b8(param_1[1]);
  } while( true );
}

