// 功能：功能未能确认；检查条件 param_2[1] != 0。
// rea decompile_all
// name: FUN_00d258a4
// address: 0xd258a4
// body: available
// range: 0xd258a4-0xd25cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d258a4(long param_1,undefined8 *param_2,long param_3)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 *local_40;
  long local_38;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar8 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
  lVar9 = (param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[3];
  if (lVar8 == lVar9) {
    uVar5 = *param_2;
  }
  else {
    lVar7 = param_2[1];
    while( true ) {
      if (lVar7 == 0) {
        lVar8 = FUN_00cbadf8(lVar9,param_3,*(undefined8 *)(param_1 + 0x10),
                             *(undefined8 *)(param_1 + 0x18));
        if ((lVar8 == 0) ||
           (puVar6 = (undefined8 *)
                     FUN_00cbb7dc(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3]
                                  ,(param_2 +
                                   ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[3],
                                  lVar8,param_3,*(undefined8 *)(param_1 + 0x10),
                                  *(undefined8 *)(param_1 + 0x18)), puVar6 == (undefined8 *)0x0)) {
          return (undefined8 *)0x0;
        }
        if (param_2[1] != 0) {
          lVar8 = param_2[1];
          do {
            lVar9 = *(long *)(lVar8 + 8);
            lVar8 = FUN_00f0b6b8(lVar8);
            uVar1 = *(ushort *)(lVar8 + 0x12);
            uVar5 = FUN_00e98624(*puVar6);
            local_18[0] = "cmp";
            local_7 = 1;
            local_8 = 3;
            uVar5 = FUN_003c3ec0(param_3,uVar1 & 0x7fff,puVar6,uVar5,local_18);
            (**(code **)(param_1 + 0x30))(*(undefined8 *)(param_1 + 0x38),lVar8,uVar5);
            lVar8 = lVar9;
          } while (lVar9 != 0);
        }
        return param_2;
      }
      lVar4 = FUN_00f0b6b8(lVar7);
      if (((*(char *)(lVar4 + 0x10) != 'L') || (1 < (*(ushort *)(lVar4 + 0x12) & 0xffff7fff) - 0x20)
          ) || (lVar8 != *(long *)(lVar4 + -0x18))) break;
      lVar7 = *(long *)(lVar7 + 8);
    }
    local_50 = 0;
    local_48 = 0;
    local_40 = (undefined1 *)0x0;
    local_38 = 0;
    cVar2 = FUN_00e42e98(lVar8,&local_50,0,1);
    cVar3 = FUN_00e42e98(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3],
                         &local_40,0,1);
    if (cVar3 == '\0') {
      return (undefined8 *)0x0;
    }
    if (local_38 == 0) {
      local_8 = 1;
      local_7 = 1;
      puVar6 = (undefined8 *)
               FUN_003c55a0(param_3,0x30,
                            param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],
                            *param_2,local_18);
      return puVar6;
    }
    if (cVar2 == '\0') {
      if (local_38 != 1) {
        return (undefined8 *)0x0;
      }
      lVar8 = FUN_00cbb2dc(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],
                           *local_40,param_3,*(undefined8 *)(param_1 + 0x18));
      if (lVar8 == 0) {
        return (undefined8 *)0x0;
      }
      local_8 = 1;
      local_7 = 1;
      puVar6 = (undefined8 *)FUN_003c55a0(param_3,0x30,lVar8,*param_2,local_18);
      return puVar6;
    }
    lVar8 = FUN_01005e14(&local_50,local_40,local_38,0);
    if (lVar8 == -1) {
      puVar6 = (undefined8 *)FUN_00e98624(*param_2);
      return puVar6;
    }
    lVar9 = FUN_00cbac7c(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],param_3)
    ;
    local_30[0] = "strstr";
    local_1f = 1;
    local_20 = 3;
    uVar5 = FUN_00f04f48(*(undefined8 *)(param_3 + 0x18));
    local_58 = FUN_00e9566c(uVar5,lVar8,0);
    if (*(byte *)(lVar9 + 0x10) < 0x11) {
      local_18[0]._0_5_ = (uint5)(uint)local_18[0];
      lVar8 = FUN_00e9b3a8(0,lVar9,&local_58,1,1,local_18,0);
    }
    else {
      local_8 = 1;
      local_7 = 1;
      lVar8 = FUN_003b8180(0,lVar9,&local_58,1,local_18,0);
      FUN_00ed3554(lVar8,1);
      FUN_00d1e364(lVar8,local_30,*(undefined8 *)(param_3 + 8),*(undefined8 *)(param_3 + 0x10));
      FUN_003b8320(param_3,lVar8);
    }
    uVar5 = *param_2;
  }
  local_8 = 1;
  local_7 = 1;
  puVar6 = (undefined8 *)FUN_003c55a0(param_3,0x30,lVar8,uVar5,local_18);
  return puVar6;
}

