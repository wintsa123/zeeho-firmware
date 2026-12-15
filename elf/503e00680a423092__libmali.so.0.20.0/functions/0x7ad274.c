// 功能：功能未能确认；通过 *param_2 + 0x138 处的函数指针间接调用。
// rea decompile_all
// name: FUN_007ad274
// address: 0x7ad274
// body: available
// range: 0x7ad274-0x7ad427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ad274(long param_1,long *param_2,long param_3,long param_4,uint *param_5,uint *param_6,
                 long param_7)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  bVar2 = *(byte *)(param_1 + 0x18);
  if (bVar2 == 0x7a) {
    lVar5 = *(long *)(param_1 + 8);
    if ((int)*(short *)(lVar5 + 0x18) == 0x30) {
      *param_5 = (uint)*(ushort *)
                        (*(long *)(*(ulong *)(*(long *)(*(long *)(param_7 + 0x28) + 0x18) +
                                             ((ulong)*(uint *)(*(long *)(*(long *)(lVar5 + 0x20) +
                                                                        0x28) + 0x4c) & 0x7fffffff)
                                             * 0x10) & 0xfffffffffffffff8) + 0x18);
      *param_6 = 1;
    }
    else {
      uVar3 = ~(int)*(short *)(lVar5 + 0x18);
      if (uVar3 == 0xe) {
        lVar5 = *(long *)(**(long **)(lVar5 + 0x20) + 0x50);
        if (*(uint *)(lVar5 + 0x20) < 0x41) {
          uVar6 = *(ulong *)(lVar5 + 0x18);
        }
        else {
          uVar6 = **(ulong **)(lVar5 + 0x18);
        }
        *param_5 = (uint)*(ushort *)
                          (**(long **)(*(long *)(param_4 + 0xf0) + (uVar6 & 0xffffffff) * 8) + 0x18)
        ;
        *param_6 = 1;
        return;
      }
      puVar1 = (undefined8 *)(*(long *)(param_3 + 8) + (ulong)uVar3 * 0x40);
      local_40 = *puVar1;
      uStack_38 = puVar1[1];
      local_30 = puVar1[2];
      uStack_28 = puVar1[3];
      local_20 = puVar1[4];
      uStack_18 = puVar1[5];
      local_10 = puVar1[6];
      uStack_8 = puVar1[7];
      plVar4 = (long *)FUN_00b257ec(param_3,&local_40,*(int *)(param_1 + 0x10) + -1,param_4,param_7)
      ;
      *param_5 = (uint)*(ushort *)(*plVar4 + 0x18);
      *param_6 = 1;
    }
  }
  else {
    uVar3 = (uint)bVar2;
    if (*(code **)(*param_2 + 0x138) == (code *)&LAB_0062afdc) {
      plVar4 = (long *)param_2[(long)(int)uVar3 + 0xa9];
    }
    else {
      plVar4 = (long *)(**(code **)(*param_2 + 0x138))(param_2,bVar2);
    }
    *param_5 = (uint)*(ushort *)(*plVar4 + 0x18);
    if (*(code **)(*param_2 + 0x140) == (code *)&LAB_0062afe8) {
      uVar3 = (uint)*(byte *)((long)param_2 + (long)(int)uVar3 + 0x928);
    }
    else {
      uVar3 = (**(code **)(*param_2 + 0x140))(param_2,uVar3);
      uVar3 = uVar3 & 0xff;
    }
    *param_6 = uVar3;
  }
  return;
}

