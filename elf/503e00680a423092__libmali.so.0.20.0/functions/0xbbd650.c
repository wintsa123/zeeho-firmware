// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00bbd650
// address: 0xbbd650
// body: available
// range: 0xbbd650-0xbbd7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00bbd650(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_70 [32];
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  if ((*(int *)(param_2 + 1) == 1) &&
     (cVar2 = FUN_00eb6c30(*(undefined8 *)(param_3 + 8),*(undefined8 *)*param_2,param_1[5]),
     cVar2 != '\0')) {
    param_2 = (undefined8 *)*param_2;
    uVar5 = FUN_00e7d0bc(*param_2);
    uVar5 = FUN_00bbd544(param_2 + 1,param_1,uVar5,param_3);
  }
  else {
    local_50 = auStack_40;
    local_48 = 0;
    local_44 = 8;
    FUN_00cf9500(auStack_70,&local_50);
    uVar5 = *param_1;
    auVar7 = FUN_00f0c9c8(param_1);
    FUN_00cf95b0(auStack_70,uVar5,auVar7._0_8_,auVar7._8_8_);
    plVar4 = (long *)*param_2;
    plVar1 = plVar4 + (ulong)*(uint *)(param_2 + 1) * 3;
    for (; plVar4 != plVar1; plVar4 = plVar4 + 3) {
      lVar6 = *plVar4;
      cVar2 = FUN_00cf982c(auStack_70,lVar6);
      if (cVar2 == '\0') {
        if (lVar6 == param_1[5]) {
          uVar3 = (ulong)plVar4[1] >> 1 & 3;
          if (((uVar3 == 0) || (uVar3 == 1)) &&
             (param_1 == (undefined8 *)(plVar4[1] & 0xfffffffffffffff8U))) goto LAB_00bbd734;
        }
        uVar5 = FUN_00e7d0bc(*plVar4);
        uVar5 = FUN_00bbd544(plVar4 + 1,param_1,uVar5,param_3);
        FUN_00cfaa58(auStack_70,lVar6,uVar5);
      }
LAB_00bbd734:
    }
    uVar5 = FUN_00cff468(auStack_70,param_1[5]);
    FUN_00cf9520(auStack_70);
    if (local_50 != auStack_40) {
      free(local_50);
    }
  }
  return uVar5;
}

