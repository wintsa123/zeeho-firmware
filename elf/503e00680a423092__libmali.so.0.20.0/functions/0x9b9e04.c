// 功能：功能未能确认；可见将 1 写入 plVar5 偏移 2 处的操作。
// rea decompile_all
// name: FUN_009b9e04
// address: 0x9b9e04
// body: available
// range: 0x9b9e04-0x9ba19f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009b9e04(long *param_1,long param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  char local_41;
  long local_40;
  long local_38;
  long lStack_30;
  long local_28;
  long lStack_20;
  long local_18;
  long lStack_10;
  long local_8;
  
  uVar1 = *(uint *)((long *)param_1[10] + 1);
  if (uVar1 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined8 *)(*(long *)param_1[10] + (ulong)uVar1 * 8 + -8);
  }
  bVar3 = *(byte *)(param_2 + 0x10);
  if (bVar3 == 0xd) {
    if (*(uint *)(param_2 + 0x20) < 0x41) {
      uVar7 = (ulong)(0x40 - *(uint *)(param_2 + 0x20));
      lVar6 = (*(long *)(param_2 + 0x18) << (uVar7 & 0x3f)) >> (uVar7 & 0x3f);
    }
    else {
      lVar6 = **(long **)(param_2 + 0x18);
    }
    *(long *)(param_1[7] + 8) = *(long *)(param_1[7] + 8) + lVar6;
    cVar4 = (**(code **)(*(long *)param_1[1] + 800))
                      ((long *)param_1[1],param_1[3],param_1[7],param_1[4],(int)param_1[5],0);
    if (cVar4 != '\0') {
      return 1;
    }
    if (*(uint *)(param_2 + 0x20) < 0x41) {
      uVar7 = (ulong)(0x40 - *(uint *)(param_2 + 0x20));
      lVar6 = (*(long *)(param_2 + 0x18) << (uVar7 & 0x3f)) >> (uVar7 & 0x3f);
    }
    else {
      lVar6 = **(long **)(param_2 + 0x18);
    }
    *(long *)(param_1[7] + 8) = *(long *)(param_1[7] + 8) - lVar6;
    plVar5 = (long *)param_1[7];
  }
  else if (bVar3 < 4) {
    plVar5 = (long *)param_1[7];
    if (*plVar5 == 0) {
      *plVar5 = param_2;
      cVar4 = (**(code **)(*(long *)param_1[1] + 800))
                        ((long *)param_1[1],param_1[3],param_1[7],param_1[4],(int)param_1[5],0);
      if (cVar4 != '\0') {
        return 1;
      }
      *(undefined8 *)param_1[7] = 0;
      plVar5 = (long *)param_1[7];
    }
  }
  else {
    if (bVar3 < 0x18) {
      local_40 = 0;
      if (bVar3 == 5) {
        if ((param_3 < 5) &&
           (cVar4 = FUN_009ba38c(param_1,param_2,*(undefined2 *)(param_2 + 0x12),param_3,0),
           cVar4 != '\0')) {
          return 1;
        }
        FUN_009b5654(param_1[10],uVar8);
        plVar5 = (long *)param_1[7];
        goto LAB_009b9f78;
      }
      if (bVar3 == 0xf) {
        return 1;
      }
    }
    else {
      plVar5 = (long *)param_1[7];
      local_38 = *plVar5;
      lStack_30 = plVar5[1];
      local_41 = '\0';
      local_28 = plVar5[2];
      lStack_20 = plVar5[3];
      local_18 = plVar5[4];
      lStack_10 = plVar5[5];
      local_8 = plVar5[6];
      uVar2 = *(undefined4 *)(*param_1 + 8);
      local_40 = param_2;
      if (4 < param_3) goto LAB_009b9f78;
      cVar4 = FUN_009ba38c(param_1,param_2,bVar3 - 0x18,param_3,&local_41);
      if (cVar4 != '\0') {
        if (local_41 != '\0') {
          return 1;
        }
        if (((*(long *)(local_40 + 8) != 0) && (*(long *)(*(long *)(local_40 + 8) + 8) == 0)) ||
           (cVar4 = FUN_009b99d0(param_1,local_40,&local_18,&lStack_10,param_1[7] + 0x20,
                                 param_1[7] + 0x28), cVar4 != '\0')) {
          FUN_007579c0(*param_1,&local_40);
          return 1;
        }
        plVar5 = (long *)param_1[7];
        *plVar5 = local_38;
        plVar5[1] = lStack_30;
        plVar5[2] = local_28;
        plVar5[3] = lStack_20;
        plVar5[4] = local_18;
        plVar5[5] = lStack_10;
        plVar5[6] = local_8;
        FUN_009b9314(*param_1,uVar2);
        FUN_009b5654(param_1[10],uVar8);
        plVar5 = (long *)param_1[7];
        goto LAB_009b9f78;
      }
    }
    plVar5 = (long *)param_1[7];
  }
LAB_009b9f78:
  if ((char)plVar5[2] == '\0') {
    *(undefined1 *)(plVar5 + 2) = 1;
    *(long *)(param_1[7] + 0x20) = param_2;
    cVar4 = (**(code **)(*(long *)param_1[1] + 800))
                      ((long *)param_1[1],param_1[3],param_1[7],param_1[4],(int)param_1[5],0);
    if (cVar4 != '\0') {
      return 1;
    }
    *(undefined1 *)(param_1[7] + 0x10) = 0;
    *(undefined8 *)(param_1[7] + 0x20) = 0;
    plVar5 = (long *)param_1[7];
  }
  if (plVar5[3] == 0) {
    plVar5[3] = 1;
    *(long *)(param_1[7] + 0x28) = param_2;
    cVar4 = (**(code **)(*(long *)param_1[1] + 800))
                      ((long *)param_1[1],param_1[3],param_1[7],param_1[4],(int)param_1[5],0);
    if (cVar4 != '\0') {
      return 1;
    }
    *(undefined8 *)(param_1[7] + 0x18) = 0;
    *(undefined8 *)(param_1[7] + 0x28) = 0;
  }
  FUN_009b5654(param_1[10],uVar8);
  return 0;
}

