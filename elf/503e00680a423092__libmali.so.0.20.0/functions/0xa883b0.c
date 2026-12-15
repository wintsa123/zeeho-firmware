// 功能：功能未能确认；通过 lVar3 + 0x88 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00a883b0
// address: 0xa883b0
// body: available
// range: 0xa883b0-0xa88533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a883b0(long *param_1,long param_2,undefined8 *param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  char local_18;
  char local_17;
  undefined2 local_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined4 local_e;
  int local_8;
  int iStack_4;
  
  puVar4 = *(undefined8 **)(param_2 + 0x28);
  puVar5 = *(undefined8 **)(param_2 + 0x30);
  if (puVar5 != puVar4) {
    do {
      local_30 = *param_3;
      local_28 = *(undefined4 *)(param_3 + 1);
      local_16 = 0;
      uStack_14 = 0;
      uStack_12 = 0;
      uStack_10 = 0;
      local_e = 0;
      local_8 = 0;
      iStack_4 = 0;
      local_20 = 0;
      local_18 = '\0';
      local_17 = '\0';
      FUN_00a882c0(param_1,&local_30,*puVar4,*(int *)(param_2 + 0x18) == 1,param_4,param_4);
      lVar3 = *param_1;
      lVar1 = param_2;
      if (*(char *)(param_5 + 0x19) != local_17) {
        lVar1 = 0;
      }
      if (*(code **)(lVar3 + 0x90) == (code *)&LAB_00a82928) {
LAB_00a883fc:
        (**(code **)(lVar3 + 0x88))(param_1,param_5,&local_30,lVar1);
      }
      else {
        cVar2 = (**(code **)(lVar3 + 0x90))(param_1,param_5,&local_30);
        if (cVar2 == '\0') {
          lVar3 = *param_1;
          goto LAB_00a883fc;
        }
      }
      if (local_18 != '\0') {
        if ((local_8 == 0) && (iStack_4 == 0)) {
          FUN_00a8767c(&local_30,param_1[0x10],param_1[2]);
        }
        *(undefined8 *)(param_5 + 0x10) = local_20;
        *(char *)(param_5 + 0x18) = local_18;
        *(char *)(param_5 + 0x19) = local_17;
        *(ulong *)(param_5 + 0x1a) =
             CONCAT26(uStack_10,CONCAT24(uStack_12,CONCAT22(uStack_14,local_16)));
        *(undefined4 *)(param_5 + 0x22) = local_e;
        *(ulong *)(param_5 + 0x28) = CONCAT44(iStack_4,local_8);
      }
      puVar4 = puVar4 + 1;
    } while (puVar5 != puVar4);
  }
  return;
}

