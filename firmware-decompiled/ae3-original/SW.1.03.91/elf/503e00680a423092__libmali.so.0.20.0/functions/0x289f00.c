// 功能：功能未能确认；根据 local_84 分派处理分支。
// rea decompile_all
// name: FUN_00289f00
// address: 0x289f00
// body: available
// range: 0x289f00-0x28a873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00289f00(undefined8 param_1,long param_2,int param_3,int param_4,uint param_5,uint param_6,
                 int param_7,uint *param_8,byte param_9,uint *param_10)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong uVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  ulong local_90;
  int local_84;
  long local_80;
  uint *local_78;
  uint local_60;
  uint local_48 [2];
  ulong local_40 [8];
  
  uVar18 = *(undefined8 *)(param_2 + 0x30);
  if ((int)param_5 < 0) {
    FUN_002b8d80(param_1,2,0x11);
    return;
  }
  if (0x3ff < param_3) {
LAB_00289f70:
    FUN_002b8d80(param_1,3,0x10);
    return;
  }
  lVar22 = param_2 + 0x230;
  cVar7 = FUN_00299700(lVar22,param_3);
  if (cVar7 == '\0') goto LAB_00289f70;
  iVar9 = FUN_00299740(lVar22,param_3);
  if (iVar9 == 0) {
    if ((param_4 != 1) || (param_7 != 1)) {
      FUN_002b8d80(param_1,3,0x18);
      return;
    }
    if (param_5 == 1) {
      param_10[1] = 1;
      *(undefined8 *)(param_10 + 4) = param_1;
      *(undefined1 **)(param_10 + 0xc) = &LAB_00289e00;
    }
    else {
      param_10[1] = param_5;
      *(undefined8 *)(param_10 + 4) = param_1;
      *(code **)(param_10 + 0xc) = FUN_00289d60;
      if (param_5 == 0) {
        return;
      }
    }
    lVar22 = 0;
    iVar11 = 0;
    uVar10 = *param_8;
    iVar9 = param_3;
    if (0x5f < uVar10) goto LAB_0028a06c;
    do {
      puVar19 = *(undefined8 **)(param_2 + 0x58);
      puVar2 = puVar19 + (ulong)*(uint *)(param_2 + 0x60) * 10;
      for (; puVar19 != puVar2; puVar19 = puVar19 + 10) {
        if (*(int *)((long)puVar19 + 0xc) == iVar9) {
          if (lVar22 == 0) {
            *(undefined8 **)(param_10 + 6) = puVar19;
          }
          if (uVar10 != *(ushort *)*puVar19) {
            FUN_00289c40(param_1);
          }
          goto LAB_0028a040;
        }
      }
      param_10[0xc] = 0;
      param_10[0xd] = 0;
LAB_0028a040:
      while( true ) {
        if ((int)param_5 <= iVar11 + 1) {
          return;
        }
        lVar22 = lVar22 + 1;
        if (*(long *)(param_10 + 0xc) == 0) {
          return;
        }
        uVar10 = param_8[lVar22];
        iVar11 = (int)lVar22;
        iVar9 = param_3 + iVar11;
        if (uVar10 < 0x60) break;
LAB_0028a06c:
        FUN_002b8d80(param_1,2,0x3e);
        param_10[0xc] = 0;
        param_10[0xd] = 0;
      }
    } while( true );
  }
  if (iVar9 == 4) {
    return;
  }
  if (iVar9 == 1) {
    FUN_002b8d80(param_1,3,0x19);
    return;
  }
  lVar13 = FUN_00299760(lVar22,param_3);
  lVar14 = FUN_00373280();
  if (*(int *)(lVar14 + 0x7c) != -1) goto LAB_00289f70;
  if (1 < (int)param_5) {
    uVar10 = FUN_00373360(lVar13);
    if ((int)uVar10 < (int)param_5) {
      param_5 = uVar10;
    }
    if (uVar10 == 0) {
      FUN_002b8d80(param_1,3,0x14);
      return;
    }
  }
  local_84 = *(int *)(lVar14 + 0x3c);
  if (param_6 < 2) {
    iVar9 = *(int *)(lVar14 + 0x18);
    if ((local_84 == 7) || (param_7 != *(int *)(lVar14 + 0x1c))) goto LAB_0028a18c;
  }
  else {
    local_48[0] = 0;
    local_40[0] = local_40[0] & 0xffffffff00000000;
    if (local_84 != 7) {
      FUN_002b8d80(param_1,3,0x15);
      return;
    }
    FUN_00384460(lVar14,local_48,local_40);
    if ((param_6 != local_48[0]) || (param_7 != (int)local_40[0])) {
LAB_0028a18c:
      FUN_002b8d80(param_1,3,0x17);
      return;
    }
    local_84 = *(int *)(lVar14 + 0x18);
    iVar9 = *(int *)(lVar14 + 0x28);
  }
  bVar6 = param_4 == 0;
  if (((local_84 - 2U & 0xfffffffd) == 0) && (bVar6)) {
    FUN_002b8d80(param_1,3,0x1b);
    return;
  }
  if ((local_84 == 1) && (param_4 != 0)) {
    FUN_002b8d80(param_1,3,0x1a);
    return;
  }
  if ((local_84 == 4) && (param_4 == 1)) {
    FUN_002b8d80(param_1,3,0xa7);
    return;
  }
  if ((local_84 == 2) && (param_4 == 2)) {
    FUN_002b8d80(param_1,3,0xa8);
    return;
  }
  local_60 = 0;
  switch(local_84) {
  case 1:
    local_60 = (uint)(iVar9 == 1);
    break;
  case 2:
    local_60 = 0;
    if (iVar9 == 1) {
      local_60 = 2;
    }
    break;
  case 3:
    local_60 = 5;
    if (!bVar6) {
      local_60 = 4;
    }
    break;
  case 4:
    local_60 = 0;
    if (iVar9 == 1) {
      local_60 = 3;
    }
  }
  uVar10 = param_7 * param_6;
  param_10[2] = uVar10;
  *param_10 = local_60;
  param_10[1] = param_5;
  *(long *)(param_10 + 6) = lVar13;
  if (param_5 == 1) {
    iVar9 = FUN_00299740(lVar22,param_3);
    if (iVar9 != 3) {
      iVar9 = *(int *)(lVar13 + 0x40);
      *(code **)(param_10 + 0xc) = FUN_00289b00;
      bVar5 = iVar9 == 1;
      if (*param_10 == 0) {
        if (bVar5) {
          switch(uVar10 * 4) {
          case 4:
            *(undefined1 **)(param_10 + 0xc) = &LAB_0028ad80;
            break;
          case 8:
            *(undefined1 **)(param_10 + 0xc) = &LAB_0028ae00;
            break;
          case 0xc:
            *(undefined1 **)(param_10 + 0xc) = &LAB_0028af20;
            break;
          case 0x10:
            *(undefined1 **)(param_10 + 0xc) = &LAB_0028ae80;
            break;
          default:
            *(code **)(param_10 + 0xc) = FUN_00289e40;
          }
        }
      }
      else if ((bVar5) && (*param_10 == 1)) {
        switch(uVar10 * 4) {
        case 4:
          *(code **)(param_10 + 0xc) = FUN_0028aa80;
          break;
        case 8:
          *(code **)(param_10 + 0xc) = FUN_0028ab40;
          break;
        case 0xc:
          *(code **)(param_10 + 0xc) = FUN_0028ac00;
          break;
        case 0x10:
          *(code **)(param_10 + 0xc) = FUN_0028ace0;
          break;
        default:
          *(code **)(param_10 + 0xc) = FUN_0028a940;
        }
      }
      goto LAB_0028a3ec;
    }
    uVar3 = uVar10 * 4;
    FUN_0037bec0(uVar18,lVar13,param_10 + 8);
    if (uVar3 == 0xc) {
      *(undefined1 **)(param_10 + 0xc) = &LAB_00289bc0;
      goto LAB_0028a3ec;
    }
    if (uVar3 < 0xd) {
      if (uVar3 == 4) {
        *(undefined1 **)(param_10 + 0xc) = &LAB_00289c20;
        goto LAB_0028a3ec;
      }
      if (uVar3 == 8) {
        *(undefined1 **)(param_10 + 0xc) = &LAB_00289c00;
        goto LAB_0028a3ec;
      }
    }
    else {
      if (uVar3 == 0x10) {
        *(undefined1 **)(param_10 + 0xc) = &LAB_00289ba0;
        goto LAB_0028a3ec;
      }
      if (uVar3 == 0x40) {
        *(undefined1 **)(param_10 + 0xc) = &LAB_00289b60;
        goto LAB_0028a3ec;
      }
    }
  }
  else {
    *(code **)(param_10 + 0xc) = FUN_00289a00;
    if ((int)param_5 < 1) {
      uVar18 = FUN_00299760(lVar22,param_3);
      FUN_0037bec0(*(undefined8 *)(param_2 + 0x30),uVar18,param_10 + 8);
      *(undefined1 **)(param_10 + 0xc) = &LAB_00289ac0;
      return;
    }
    iVar9 = 0;
    uVar15 = FUN_00299760(lVar22,param_3);
    bVar8 = FUN_0037bec0(*(undefined8 *)(param_2 + 0x30),uVar15,local_40);
    uVar16 = local_40[0];
    while( true ) {
      uVar21 = local_40[0];
      iVar11 = FUN_00373460(uVar15);
      uVar3 = iVar9 * iVar11;
      iVar9 = iVar9 + 1;
      iVar11 = FUN_00373460(uVar15);
      iVar12 = FUN_003734c0(uVar15);
      bVar5 = bVar8 <= (uVar21 != uVar16 + uVar3);
      if ((iVar9 < (int)param_5) <= (bVar5 || iVar11 != iVar12)) break;
      uVar15 = FUN_00299760(lVar22,param_3 + iVar9);
      bVar8 = FUN_0037bec0(*(undefined8 *)(param_2 + 0x30),uVar15,local_40);
    }
    if (bVar5 || iVar11 != iVar12) goto LAB_0028a3ec;
    uVar15 = FUN_00299760(lVar22,param_3);
    FUN_0037bec0(*(undefined8 *)(param_2 + 0x30),uVar15,param_10 + 8);
  }
  *(undefined1 **)(param_10 + 0xc) = &LAB_00289ac0;
LAB_0028a3ec:
  local_90 = 0;
  param_9 = param_9 & 1 < param_6;
  local_80 = 0;
  do {
    local_40[0] = 0;
    local_40[1] = 0;
    iVar9 = param_3 + (int)local_80;
    local_40[2] = 0;
    local_40[3] = 0;
    local_40[4] = 0;
    local_40[5] = 0;
    local_40[6] = 0;
    local_40[7] = 0;
    uVar15 = FUN_00299760(lVar22,iVar9);
    if (local_84 == 3) {
      if (bVar6) {
        FUN_002b5ce0(local_48,5,param_8 + local_90,0,uVar10);
      }
      else {
        FUN_002b5ce0(local_48,5,param_8 + local_90,1,uVar10);
      }
      FUN_002997e0(lVar22,iVar9,uVar10,local_48);
      param_10[0xc] = 0;
      param_10[0xd] = 0;
      if (param_9 == 0) goto LAB_0028a550;
LAB_0028a4c0:
      FUN_0037bb40(uVar18,uVar15,local_60,uVar10 * 4,local_40);
      param_10[0xc] = 0;
      param_10[0xd] = 0;
    }
    else {
      if (param_9 != 0) {
        uVar21 = 0;
        uVar16 = 0;
        do {
          uVar4 = uVar16;
          if (param_7 != 0) {
            uVar3 = (int)uVar16 + param_7;
            uVar20 = uVar21;
            do {
              lVar13 = uVar16 * 4;
              uVar1 = (int)uVar16 + 1;
              uVar16 = (ulong)uVar1;
              *(uint *)((long)local_40 + lVar13) = param_8[uVar20 + local_90];
              uVar20 = (ulong)((int)uVar20 + param_6);
              uVar4 = (ulong)uVar3;
            } while (uVar1 != uVar3);
          }
          uVar16 = uVar4;
          uVar3 = (int)uVar21 + 1;
          uVar21 = (ulong)uVar3;
        } while (uVar3 < param_6);
        FUN_002997e0(lVar22,iVar9,uVar10,local_40);
        goto LAB_0028a4c0;
      }
      uVar17 = FUN_002997e0(lVar22,iVar9,uVar10,param_8 + local_90);
      if (local_80 == 0) {
        *(undefined8 *)(param_10 + 4) = uVar17;
      }
LAB_0028a550:
      local_78 = param_8 + local_90;
      FUN_0037bb40(uVar18,uVar15,local_60,uVar10 * 4,local_78);
    }
    local_80 = local_80 + 1;
    local_90 = (ulong)((int)local_90 + uVar10);
    if ((int)param_5 <= (int)local_80) {
      return;
    }
  } while( true );
}

