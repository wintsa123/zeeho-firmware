// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_009bd0f4
// address: 0x9bd0f4
// body: available
// range: 0x9bd0f4-0x9bd903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_009bd0f4(ulong *param_1,undefined8 param_2,long *param_3,int *param_4,long param_5,
                    long param_6,undefined8 param_7,ulong param_8)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  int iVar12;
  long lVar13;
  ulong **local_98;
  ulong *local_70;
  ulong *local_68;
  ulong *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  ulong *local_48;
  ulong local_40;
  ulong *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  puVar5 = (ulong *)FUN_009b5850();
  *param_4 = 0;
  if ((puVar5[1] == 0) || (*(long *)(puVar5[1] + 8) != 0)) {
    uVar9 = *puVar5;
    puVar11 = operator_new(0x18);
    puVar11[1] = (ulong)param_1;
    *puVar11 = (ulong)&PTR_LAB_01384fe0;
    local_30 = FUN_00f0e9b0(param_1);
    local_48 = (ulong *)0x0;
    local_40 = param_1[5];
    local_38 = param_1 + 3;
    local_60[0] = (ulong *)param_1[6];
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    if (local_60[0] != (ulong *)0x0) {
      FUN_00ef4498(local_60,local_60[0],2);
    }
    FUN_008c080c(&local_48,local_60);
    if (local_60[0] != (ulong *)0x0) {
      FUN_00ef1b74(local_60);
    }
    local_60[0] = (ulong *)0x1292718;
    local_4f = 1;
    local_50 = 3;
    uVar9 = FUN_003c55a0(&local_48,0x25,param_1,uVar9,local_60);
    puVar11[2] = uVar9;
    if (local_48 != (ulong *)0x0) {
      FUN_00ef1b74(&local_48);
    }
    puVar6 = (ulong *)puVar11[2];
    local_48 = puVar11;
    FUN_009b5a48(param_2,&local_48);
    if (local_48 != (ulong *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
    if ((0x17 < (byte)puVar6[2]) && (local_48 = puVar6, FUN_00ecdd58(puVar6,puVar5), param_6 != 0))
    {
      FUN_007579c0(param_6,&local_48);
    }
    FUN_009b5f04(param_2,puVar5,puVar6);
    FUN_009b6a68(param_2,param_1,0,puVar5);
  }
  uVar4 = *(uint *)(param_3 + 2);
  lVar10 = *param_3;
  local_68 = puVar5;
  if (uVar4 == 0) {
LAB_009bd528:
    uVar9 = (param_8 & 0xff) * 2;
  }
  else {
    uVar9 = (ulong)(((uint)((ulong)puVar5 >> 4) & 0xfffffff ^ (uint)puVar5 >> 9) & uVar4 - 1);
    lVar13 = uVar9 * 0x10;
    if (puVar5 != *(ulong **)(lVar10 + lVar13)) {
      if (*(ulong **)(lVar10 + lVar13) != (ulong *)&DAT_fffffffffffffff8) {
        iVar12 = 1;
        do {
          uVar1 = (int)uVar9 + iVar12;
          iVar12 = iVar12 + 1;
          uVar9 = (ulong)(uVar1 & uVar4 - 1);
          lVar13 = uVar9 * 0x10;
          if (puVar5 == *(ulong **)(lVar10 + lVar13)) goto LAB_009bd180;
        } while (*(ulong **)(lVar10 + lVar13) != (ulong *)&DAT_fffffffffffffff8);
      }
      goto LAB_009bd528;
    }
LAB_009bd180:
    if (lVar10 + lVar13 == lVar10 + (ulong)uVar4 * 0x10) goto LAB_009bd528;
    if (((uint)param_8 & 0xff) == ((uint)(*(ulong *)(lVar10 + lVar13 + 8) >> 1) & 3))
    goto LAB_009bd1d8;
    uVar9 = 4;
  }
  cVar3 = FUN_009b5334(param_3,&local_68,&local_48);
  if (cVar3 == '\0') {
    uVar4 = *(uint *)(param_3 + 2);
    iVar12 = (int)param_3[1] + 1;
    if ((uint)(iVar12 * 4) < uVar4 * 3) {
      if ((uVar4 - *(int *)((long)param_3 + 0xc)) - iVar12 <= uVar4 >> 3) goto LAB_009bd8a0;
    }
    else {
      uVar4 = uVar4 * 2;
LAB_009bd8a0:
      FUN_009b6044(param_3,uVar4);
      FUN_009b5334(param_3,&local_68,&local_48);
      iVar12 = (int)param_3[1] + 1;
    }
    *(int *)(param_3 + 1) = iVar12;
    if (*local_48 == 0xfffffffffffffff8) {
      *local_48 = (ulong)local_68;
      local_48[1] = 0;
    }
    else {
      *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + -1;
      *local_48 = (ulong)local_68;
      local_48[1] = 0;
    }
  }
  local_48[1] = uVar9 | *local_68 & 0xfffffffffffffff9;
LAB_009bd1d8:
  uVar9 = *param_1;
  local_48 = operator_new(0x18);
  local_48[1] = (ulong)puVar5;
  *local_48 = (ulong)&PTR_LAB_01385010;
  local_48[2] = *puVar5;
  *puVar5 = uVar9;
  FUN_009b5a48(param_2,&local_48);
  if (local_48 != (ulong *)0x0) {
    (**(code **)(*local_48 + 8))();
  }
  FUN_009b5f04(param_2,param_1,puVar5);
  uVar4 = *(uint *)((long)puVar5 + 0x14) & 0xfffffff;
  local_70 = param_1;
  if (uVar4 != 0) {
    lVar10 = 0;
    iVar12 = 0;
    lVar13 = ((ulong)(uVar4 - 1) + 1) * 0x18;
    do {
      while( true ) {
        if ((*(byte *)((long)puVar5 + 0x17) >> 6 & 1) == 0) {
          puVar11 = puVar5 + ((ulong)*(uint *)((long)puVar5 + 0x14) & 0xfffffff) * -3;
        }
        else {
          puVar11 = (ulong *)puVar5[-1];
        }
        puVar11 = *(ulong **)((long)puVar11 + lVar10);
        uVar9 = *param_1;
        if ((*puVar11 != uVar9) && ((iVar12 != 0 || ((char)puVar5[2] != 'P')))) break;
joined_r0x009bd824:
        iVar12 = iVar12 + 1;
        lVar10 = lVar10 + 0x18;
        if (lVar10 == lVar13) goto LAB_009bd3d8;
      }
      if ((char)puVar11[2] != '\r') {
        if ((char)puVar11[2] == '\t') {
          uVar8 = FUN_00e939c8(uVar9);
          FUN_009b6a68(param_2,puVar5,iVar12,uVar8);
        }
        else {
          puVar6 = local_70;
          if (local_70 == (ulong *)0x0) {
            if ((param_8 & 0xff) == 0) {
              puVar6 = (ulong *)FUN_009bcd8c(param_2,param_1,puVar11);
            }
            else {
              puVar7 = operator_new(0x18);
              *puVar7 = (ulong)&PTR_LAB_01385100;
              puVar7[1] = (ulong)param_1;
              local_30 = FUN_00f0e9b0(param_1);
              local_48 = (ulong *)0x0;
              local_40 = param_1[5];
              local_38 = param_1 + 3;
              local_60[0] = (ulong *)param_1[6];
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              local_10 = 0;
              if (local_60[0] == (ulong *)0x0) {
                local_48 = (ulong *)0x0;
              }
              else {
                FUN_00ef4498(local_60,local_60[0],2);
                if (local_48 != (ulong *)0x0) {
                  FUN_00ef1b74(&local_48);
                }
                local_48 = local_60[0];
                if (local_60[0] != (ulong *)0x0) {
                  FUN_00ef4ba0(local_60,local_60[0],&local_48);
                }
              }
              local_98 = local_60;
              local_60[0] = (ulong *)0x1292718;
              local_4f = 1;
              local_50 = 3;
              uVar9 = FUN_003c55a0(&local_48,0x27,puVar11,uVar9,local_98);
              puVar7[2] = uVar9;
              if (local_48 != (ulong *)0x0) {
                FUN_00ef1b74(&local_48);
              }
              puVar6 = (ulong *)puVar7[2];
              local_48 = puVar7;
              FUN_009b5a48(param_2,&local_48);
              if (local_48 != (ulong *)0x0) {
                (**(code **)(*local_48 + 8))();
              }
            }
            if ((byte)puVar6[2] < 0x18) {
              FUN_009b6a68(param_2,puVar5,iVar12);
              goto joined_r0x009bd824;
            }
          }
          local_70 = puVar6;
          if (param_5 != 0) {
            FUN_007579c0(param_5,&local_70);
          }
          FUN_009b6a68(param_2,local_70,0,puVar11);
          puVar11 = local_70;
          puVar6 = operator_new(0x20);
          puVar6[1] = (ulong)puVar11;
          *puVar6 = (ulong)&PTR_LAB_013850a0;
          bVar2 = *(ulong **)(puVar11[5] + 0x30) != puVar11 + 3;
          *(bool *)(puVar6 + 3) = bVar2;
          if (bVar2) {
            if (puVar11[3] == 0) {
              uVar9 = 0;
            }
            else {
              uVar9 = puVar11[3] - 0x18;
            }
          }
          else {
            uVar9 = puVar11[5];
          }
          puVar6[2] = uVar9;
          FUN_00ecdcbc(puVar11,puVar5);
          local_48 = puVar6;
          FUN_009b5a48(param_2,&local_48);
          if (local_48 != (ulong *)0x0) {
            (**(code **)(*local_48 + 8))();
          }
          FUN_009b6a68(param_2,puVar5,iVar12,local_70);
          uVar4 = FUN_009b78c8(param_7,local_70);
          local_70 = (ulong *)0x0;
          *param_4 = *param_4 + (uVar4 & 0xff ^ 1);
        }
        goto joined_r0x009bd824;
      }
      if ((param_8 & 0xff) == 0) {
        FUN_00fda5a0(&local_48,puVar11 + 3,*(uint *)(uVar9 + 8) >> 8);
      }
      else {
        FUN_00fda408(&local_48,puVar11 + 3);
      }
      uVar8 = FUN_00e9919c(*param_1,&local_48);
      FUN_009b6a68(param_2,puVar5,iVar12,uVar8);
      if (((uint)local_40 < 0x41) || (local_48 == (ulong *)0x0)) goto joined_r0x009bd824;
      operator_delete__(local_48);
      lVar10 = lVar10 + 0x18;
      iVar12 = iVar12 + 1;
    } while (lVar10 != lVar13);
LAB_009bd3d8:
    if (local_70 != param_1) {
      return puVar5;
    }
  }
  FUN_009b8494(param_2,param_1,0);
  return puVar5;
}

