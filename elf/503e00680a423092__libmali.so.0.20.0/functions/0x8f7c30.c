// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_008f7c30
// address: 0x8f7c30
// body: available
// range: 0x8f7c30-0x8f7daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_008f7c30(undefined8 *param_1,long param_2,byte param_3,undefined8 param_4,char param_5)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong unaff_x21;
  undefined8 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined8 local_80 [16];
  
  plVar4 = (long *)*param_1;
  if (param_3 == 0) {
    return 0;
  }
  if ((*(ushort *)(param_2 + 0x18) < 0x113) &&
     (*(char *)((long)plVar4 + (ulong)*(ushort *)(param_2 + 0x18) + (ulong)param_3 * 0x113 + 0xa20)
      != '\x04')) {
    return 0;
  }
  local_90 = local_80;
  local_88 = 0;
  local_84 = 8;
  if (param_5 == '\0') {
    (**(code **)(*plVar4 + 0x588))(plVar4,param_2,&local_90,param_1[1]);
    if (local_88 != 0) {
LAB_008f7d1c:
      uVar3 = local_88;
      uVar6 = 0;
      do {
        unaff_x21 = unaff_x21 & 0xffffffff00000000 | uVar6;
        lVar2 = uVar6 * 2;
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar1;
        FUN_008f5d78(param_1,param_2,unaff_x21,local_90[lVar2],(local_90 + lVar2)[1]);
      } while (uVar3 != uVar1);
      goto LAB_008f7d50;
    }
  }
  else {
    (**(code **)(*plVar4 + 0x598))(plVar4,param_2,&local_90,param_1[1]);
    if (local_88 != 0) {
      if (local_88 != *(ushort *)(param_2 + 0x3a) + 1) goto LAB_008f7d1c;
      FUN_008f7824(param_1,param_2,0,*local_90,local_90[1],local_90[2],local_90[3]);
      if (1 < *(ushort *)(param_2 + 0x3a)) {
        uVar5 = 1;
        FUN_008f5d78(param_1,param_2,1,local_90[4],local_90[5]);
        goto LAB_008f7cb0;
      }
LAB_008f7d50:
      uVar5 = 1;
      goto LAB_008f7cb0;
    }
  }
  uVar5 = 0;
LAB_008f7cb0:
  if (local_90 != local_80) {
    free(local_90);
  }
  return uVar5;
}

