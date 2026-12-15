// 功能：功能未能确认；可见将 2 写入 puVar8 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0035e680
// address: 0x35e680
// body: available
// range: 0x35e680-0x35ea73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0035e680(long param_1,long param_2,undefined8 *param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  uint local_38;
  uint local_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  *(int *)(param_3 + 8) = ((*(int **)(param_2 + 8))[1] + 1) - **(int **)(param_2 + 8);
  if (*(int *)(param_2 + 0x3c) == 0) {
    iVar3 = ((*(int **)(param_2 + 8))[(ulong)(*(int *)(param_2 + 0x28) - 1) * 2 + 1] + 1) -
            **(int **)(param_2 + 8);
  }
  else {
    iVar3 = ((uint)(*(byte *)(param_2 + 0x40) >> 5) * 2 + 1 <<
            (ulong)(*(byte *)(param_2 + 0x40) & 0x1f)) * *(int *)(param_2 + 0x3c);
  }
  puVar8 = (undefined8 *)param_3[1];
  *(int *)((long)param_3 + 0x44) = iVar3;
  param_3[9] = puVar8;
  puVar8[4] = 0;
  puVar8[5] = 0;
  puVar8[8] = 0;
  puVar8[9] = 0;
  puVar8[2] = 0;
  puVar8[3] = 0;
  *(uint *)(puVar8 + 5) = *(uint *)(puVar8 + 5) & 0x3ffffff | 0x14000000;
  *puVar8 = 0;
  puVar8[1] = 0;
  *(undefined1 *)(puVar8 + 8) = 2;
  puVar8[6] = 0;
  puVar8[7] = 0;
  puVar8[10] = 0;
  puVar8[0xb] = 0;
  puVar8[0xc] = 0;
  puVar8[0xd] = 0;
  puVar8[0xe] = 0;
  puVar8[0xf] = 0;
  puVar8[0x10] = 0;
  puVar8[0x11] = 0;
  puVar8[0x12] = 0;
  puVar8[0x13] = 0;
  puVar8[0x14] = 0;
  puVar8[0x15] = 0;
  puVar8[0x16] = 0;
  puVar8[0x17] = 0;
  *(undefined1 *)(puVar8 + 2) = 0xb;
  *(undefined4 *)((long)puVar8 + 0x44) = **(undefined4 **)(param_2 + 8);
  iVar3 = FUN_0035dda0(puVar8 + 4,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_2 + 0x3c));
  if (iVar3 == 0) {
    if (*(int *)(param_2 + 0x3c) != 0) {
      bVar2 = *(byte *)(param_2 + 0x40) & 0xe0;
      *(byte *)((long)puVar8 + 0x42) = bVar2 | *(byte *)((long)puVar8 + 0x42) & 0x1f;
      *(byte *)((long)puVar8 + 0x42) = bVar2 | *(byte *)(param_2 + 0x40) & 0x1f;
    }
    iVar3 = FUN_00360360(param_1,param_3[7],*(undefined8 *)(param_1 + 0x3668),1,puVar8 + 8);
    if (iVar3 == 0) {
      bVar2 = 0;
      local_34 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      local_48 = *(undefined4 *)((long)param_3 + 0x44);
      local_44 = *(undefined4 *)(param_2 + 0x3c);
      local_50 = 1;
      if ((*(byte *)(*(long *)(param_1 + 0x58) + 0x38) >> 5 & 1) != 0) {
        lVar5 = *(long *)(*(long *)(param_1 + 0x58) + 0x30);
        if (lVar5 == 0) {
          bVar2 = 0;
        }
        else {
          bVar2 = (byte)(*(uint *)(lVar5 + 0x4c) >> 4) & 1;
        }
      }
      local_40 = (ulong)CONCAT31(CONCAT12(bVar2,CONCAT11(*(undefined1 *)((long)param_3 + 0xc2),
                                                         *(undefined1 *)((long)param_3 + 0xc2))),
                                 *(undefined1 *)(param_2 + 0x41)) << 0x20;
      if (*(char *)(param_1 + 0x4028) == '\0') {
        uVar7 = (uint)*(byte *)(param_2 + 0x84);
      }
      else {
        uVar7 = 1;
        local_34 = (uint)*(byte *)(param_2 + 0x84);
      }
      uVar10 = 0;
      _local_38 = CONCAT44(local_34,uVar7);
      if ((*(uint *)(param_1 + 0x4020) >> 5 & 1) != 0) {
        local_20 = puVar8[0x10];
        uVar10 = 0x20;
        local_28 = puVar8[0x11];
        local_18 = (ulong)CONCAT14(1,**(undefined4 **)(param_2 + 8));
      }
      if ((param_4 - 2U & 0xfffffffd) == 0) {
        uVar7 = *(uint *)(param_2 + 0x48);
        local_10 = (ulong)uVar7;
        if (param_4 == 4) {
          local_40 = CONCAT17(bVar2,CONCAT16(1,(undefined6)local_40));
        }
        if (uVar7 != 0) {
          local_10 = CONCAT44((*(uint **)(param_2 + 0x10))[1],uVar7);
          local_8 = **(long **)(param_1 + 0x3668);
          uVar1 = **(uint **)(param_2 + 0x10);
          if (uVar1 != 0) {
            lVar5 = 0;
            if (uVar7 - 1 < 3) {
              lVar5 = (ulong)uVar1 * *(long *)(&DAT_0119e8c0 + (ulong)(uVar7 - 1) * 8);
            }
            local_8 = lVar5 + local_8;
          }
        }
      }
      local_4c = param_4;
      iVar3 = FUN_00363ca0(param_1,&local_50,param_3);
      if (iVar3 == 0) {
        puVar8[0x13] = param_3[0x11];
        puVar8[0x12] = param_3[0x10];
        plVar6 = (long *)FUN_003613a0(param_1,1,uVar10);
        if ((undefined8 *)plVar6[1] == (undefined8 *)0x0) {
          uVar10 = 0;
        }
        else {
          uVar10 = *(undefined8 *)plVar6[1];
        }
        lVar5 = *plVar6;
        if (lVar5 == 0) {
          uVar9 = 0;
          uVar4 = 0;
        }
        else {
          uVar9 = *(undefined4 *)(lVar5 + 0x18);
          uVar4 = *(undefined4 *)(lVar5 + 0x1c);
        }
        puVar8[0xf] = uVar10;
        iVar3 = FUN_0035f7a0(param_1,param_3[6],1,plVar6,0,puVar8 + 8);
        if (iVar3 == 0) {
          iVar3 = FUN_00362020(param_1,*param_3,param_3[5],param_3[9] + 0x40);
          if (iVar3 == 0) {
            uVar4 = FUN_003604e0(*param_3,param_1,1,puVar8,*(undefined1 *)((long)param_3 + 0xc2),
                                 uVar9,uVar4,0,param_3[5]);
            uVar9 = *(undefined4 *)(param_3[5] + 0xc);
            if (*(char *)(param_2 + 0x7d) == '\0') {
              FUN_00360680(*param_3,uVar4,uVar9);
            }
            *(undefined4 *)(param_3 + 10) = uVar4;
            if (1 < *(uint *)(param_2 + 0x28)) {
              iVar3 = FUN_0035f120(param_1,param_2,param_3,uVar9);
            }
          }
        }
      }
    }
  }
  return iVar3;
}

