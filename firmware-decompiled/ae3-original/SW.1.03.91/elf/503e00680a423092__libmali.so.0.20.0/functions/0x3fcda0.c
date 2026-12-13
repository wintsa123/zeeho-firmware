// 功能：功能未能确认；检查条件 param_2 != 2。
// rea decompile_all
// name: FUN_003fcda0
// address: 0x3fcda0
// body: available
// range: 0x3fcda0-0x3fd02b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003fcda0(long param_1,uint param_2,int param_3)

{
  int iVar1;
  long lVar2;
  
  if ((param_2 == 0x11) || (param_2 == 0x1d)) {
    lVar2 = 0;
LAB_003fcf84:
    *(int *)(*(long *)(param_1 + 0x90) + (ulong)param_2 * 4 + 0x14) = param_3;
    if ((param_3 != 0) ||
       (*(int *)(*(long *)(param_1 + 0x90) + (ulong)(uint)(&DAT_01350450)[lVar2 * 6] * 4 + 0x14) ==
        *(int *)(*(long *)(param_1 + 0x90) + (ulong)(uint)(&DAT_01350454)[lVar2 * 6] * 4 + 0x14))) {
      iVar1 = FUN_003fa960(param_1,(ulong)(uint)(&DAT_01350454)[lVar2 * 6],param_3);
      goto joined_r0x003fcfe0;
    }
  }
  else {
    if ((param_2 == 0x12) || (param_2 == 0x1e)) {
      lVar2 = 1;
      goto LAB_003fcf84;
    }
    if ((param_2 == 0x14) || (param_2 == 0x22)) {
      lVar2 = 2;
      goto LAB_003fcf84;
    }
    if ((param_2 == 0x18) || (param_2 == 0x25)) {
      lVar2 = 3;
      goto LAB_003fcf84;
    }
    if ((param_2 == 0x19) || (param_2 == 0x27)) {
      lVar2 = 4;
      goto LAB_003fcf84;
    }
    if ((param_2 == 0x1a) || (param_2 == 0x28)) {
      lVar2 = 5;
      goto LAB_003fcf84;
    }
    *(int *)(*(long *)(param_1 + 0x90) + (ulong)param_2 * 4 + 0x14) = param_3;
    iVar1 = FUN_003fa960();
joined_r0x003fcfe0:
    if (iVar1 == 0) {
      FUN_00512fa0(*(undefined8 *)(param_1 + 0x88));
      return 0;
    }
  }
  if (param_2 != 2) {
    return 1;
  }
  *(int *)(*(long *)(param_1 + 0x90) + 0x84) = param_3;
  iVar1 = FUN_003fa960(param_1,0x1c,param_3);
  if (iVar1 != 0) {
    *(int *)(*(long *)(param_1 + 0x90) + 0x94) = param_3;
    iVar1 = FUN_003fa960(param_1,0x20,param_3);
    if (iVar1 != 0) {
      *(int *)(*(long *)(param_1 + 0x90) + 0x98) = param_3;
      iVar1 = FUN_003fa960(param_1,0x21,param_3);
      if (iVar1 != 0) {
        iVar1 = FUN_003fcda0(param_1,0x23,param_3);
        if ((((((iVar1 != 0) && (iVar1 = FUN_003fcda0(param_1,0x2b,param_3), iVar1 != 0)) &&
              (iVar1 = FUN_003fcda0(param_1,0x11,param_3), iVar1 != 0)) &&
             ((iVar1 = FUN_003fcda0(param_1,0x12,param_3), iVar1 != 0 &&
              (iVar1 = FUN_003fcda0(param_1,0x13,param_3), iVar1 != 0)))) &&
            ((iVar1 = FUN_003fcda0(param_1,0x14,param_3), iVar1 != 0 &&
             ((iVar1 = FUN_003fcda0(param_1,0x18,param_3), iVar1 != 0 &&
              (iVar1 = FUN_003fcda0(param_1,0x19,param_3), iVar1 != 0)))))) &&
           (iVar1 = FUN_003fcda0(param_1,0x1a,param_3), iVar1 != 0)) {
          return 1;
        }
        FUN_00512fa0(*(undefined8 *)(param_1 + 0x88));
        goto LAB_003fcf60;
      }
    }
  }
  FUN_00512fa0(*(undefined8 *)(param_1 + 0x88));
  FUN_00512fa0(*(undefined8 *)(param_1 + 0x88));
LAB_003fcf60:
  FUN_00512fa0(*(undefined8 *)(param_1 + 0x88));
  return 0;
}

