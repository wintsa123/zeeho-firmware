// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00e97890
// address: 0xe97890
// body: available
// range: 0xe97890-0xe97a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e97890(undefined8 *param_1,long *param_2,long param_3)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *local_40;
  undefined8 *local_38;
  long *local_30;
  long local_28;
  undefined4 local_20 [2];
  undefined8 *local_18;
  long *plStack_10;
  long local_8;
  
  if (param_3 == 0) {
LAB_00e978b4:
    uVar4 = FUN_00e92b1c(param_1);
  }
  else {
    bVar1 = *(char *)(*param_2 + 0x10) == '\t';
    cVar2 = FUN_00e8e9b0(*param_2);
    if ((cVar2 != '\0') || (bVar1)) {
      if ((int)param_3 != 0) {
        lVar5 = 0;
        do {
          lVar6 = *(long *)((long)param_2 + lVar5);
          lVar5 = lVar5 + 8;
          cVar3 = FUN_00e8e9b0(lVar6);
          if (cVar3 == '\0') {
            cVar2 = '\0';
          }
          if (*(char *)(lVar6 + 0x10) != '\t') {
            bVar1 = false;
          }
        } while (lVar5 != ((ulong)((int)param_3 - 1) + 1) * 8);
      }
      if (cVar2 != '\0') goto LAB_00e978b4;
      if (bVar1) {
        uVar4 = FUN_00e939c8(param_1);
        return uVar4;
      }
    }
    lVar5 = *(long *)*param_1;
    local_38 = param_1;
    local_30 = param_2;
    local_28 = param_3;
    local_20[0] = FUN_00e91874(&local_38);
    local_8 = local_28;
    local_18 = local_38;
    plStack_10 = local_30;
    cVar2 = FUN_00e926c0(lVar5 + 0x5a0,local_20,&local_40);
    if ((cVar2 != '\0') &&
       (local_40 != (undefined8 *)(*(long *)(lVar5 + 0x5a0) + (ulong)*(uint *)(lVar5 + 0x5b0) * 8)))
    {
      return *local_40;
    }
    uVar4 = FUN_00e97778(lVar5 + 0x5a0,param_1,param_2,param_3,local_20);
  }
  return uVar4;
}

