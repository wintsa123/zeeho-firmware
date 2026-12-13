// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_009ba1a0
// address: 0x9ba1a0
// body: available
// range: 0x9ba1a0-0x9ba38b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_009ba1a0(undefined8 *param_1,long param_2,long param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 local_38;
  long local_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  if (param_3 == 1) {
    cVar1 = FUN_009b9e04(param_1,param_2,param_4);
  }
  else {
    cVar1 = '\x01';
    if (param_3 != 0) {
      puVar5 = (undefined8 *)param_1[7];
      if ((puVar5[3] == 0) || (param_2 == puVar5[5])) {
        local_38 = *puVar5;
        local_30 = puVar5[1];
        local_28 = puVar5[2];
        local_18 = puVar5[4];
        local_20 = puVar5[3] + param_3;
        local_8 = puVar5[6];
        local_10 = param_2;
        cVar1 = (**(code **)(*(long *)param_1[1] + 800))
                          ((long *)param_1[1],param_1[3],&local_38,param_1[4],
                           *(undefined4 *)(param_1 + 5),0);
        if (cVar1 != '\0') {
          puVar5 = (undefined8 *)param_1[7];
          *puVar5 = local_38;
          puVar5[1] = local_30;
          puVar5[2] = local_28;
          puVar5[3] = local_20;
          puVar5[4] = local_18;
          puVar5[5] = local_10;
          puVar5[6] = local_8;
          if (*(byte *)(param_2 + 0x10) < 0x18) {
            return cVar1;
          }
          if (*(byte *)(param_2 + 0x10) != 0x24) {
            return cVar1;
          }
          local_10 = *(long *)(param_2 + -0x30);
          if (local_10 == 0) {
            return cVar1;
          }
          lVar3 = *(long *)(param_2 + -0x18);
          if (*(char *)(lVar3 + 0x10) != '\r') {
            return cVar1;
          }
          if (*(uint *)(lVar3 + 0x20) < 0x41) {
            uVar4 = (ulong)(0x40 - *(uint *)(lVar3 + 0x20));
            lVar3 = (*(long *)(lVar3 + 0x18) << (uVar4 & 0x3f)) >> (uVar4 & 0x3f);
          }
          else {
            lVar3 = **(long **)(lVar3 + 0x18);
          }
          local_30 = local_30 + lVar3 * local_20;
          cVar2 = (**(code **)(*(long *)param_1[1] + 800))
                            ((long *)param_1[1],param_1[3],&local_38,param_1[4],
                             *(undefined4 *)(param_1 + 5),0);
          if (cVar2 == '\0') {
            return cVar1;
          }
          FUN_007579c0(*param_1);
          puVar5 = (undefined8 *)param_1[7];
          *puVar5 = local_38;
          puVar5[1] = local_30;
          puVar5[2] = local_28;
          puVar5[3] = local_20;
          puVar5[4] = local_18;
          puVar5[5] = local_10;
          puVar5[6] = local_8;
          return cVar2;
        }
      }
      cVar1 = '\0';
    }
  }
  return cVar1;
}

