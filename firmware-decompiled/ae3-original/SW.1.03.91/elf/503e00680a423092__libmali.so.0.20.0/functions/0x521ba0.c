// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_00521ba0
// address: 0x521ba0
// body: available
// range: 0x521ba0-0x52382f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00521ba0(undefined8 param_1,int param_2,ulong *param_3,uint param_4,ulong *param_5,
                 ulong *param_6,undefined8 *param_7,ulong *param_8,long param_9)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  int iVar22;
  long lVar23;
  ulong uVar24;
  ulong *puVar25;
  ulong *puVar26;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  switch(param_2) {
  case 0xe:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0xb7:
  case 0xb8:
  case 0xb9:
  case 0xba:
    FUN_00519b00(param_1,param_2);
    break;
  case 0x27:
    lVar23 = 0;
    bVar2 = true;
    if (param_4 != 0) {
      do {
        bVar1 = true;
        if (bVar2) {
          bVar2 = param_5[lVar23] == param_6[lVar23];
          bVar1 = !bVar2;
        }
        lVar23 = lVar23 + 1;
      } while ((uint)lVar23 < param_4);
      goto LAB_00522464;
    }
    goto LAB_00523390;
  case 0x28:
  case 0x2c:
    if (param_4 != 0) {
      lVar23 = 0;
      bVar1 = true;
      do {
        if (bVar1 != false) {
          iVar12 = FUN_004b6740(*(undefined8 *)((long)param_5 + lVar23),
                                *(undefined8 *)((long)param_6 + lVar23));
          bVar1 = iVar12 != 0;
        }
        lVar23 = lVar23 + 8;
      } while (lVar23 != ((ulong)(param_4 - 1) + 1) * 8);
      bVar1 = (bool)(bVar1 ^ 1);
      goto LAB_00522464;
    }
    goto LAB_00523390;
  case 0x29:
  case 0x2b:
    if (param_4 != 0) {
      lVar23 = 0;
      bVar1 = true;
      do {
        if (bVar1 != false) {
          iVar12 = FUN_004b6740(*(undefined8 *)((long)param_5 + lVar23),
                                *(undefined8 *)((long)param_6 + lVar23));
          bVar1 = iVar12 != 0;
        }
        lVar23 = lVar23 + 8;
      } while (lVar23 != ((ulong)(param_4 - 1) + 1) * 8);
      goto LAB_00522464;
    }
    goto LAB_00523398;
  case 0x2a:
    lVar23 = 0;
    bVar2 = true;
    if (param_4 != 0) {
      do {
        bVar1 = false;
        if ((bVar2) && (bVar2 = false, param_5[lVar23] == param_6[lVar23])) {
          bVar2 = true;
          bVar1 = true;
        }
        lVar23 = lVar23 + 1;
      } while ((uint)lVar23 < param_4);
      goto LAB_00522464;
    }
    goto LAB_00523398;
  case 0x2f:
  case 0x30:
    iVar12 = thunk_FUN_003f9388(*(undefined8 *)(param_9 + 8));
    if (param_4 == 0) {
      bVar1 = true;
    }
    else if (iVar12 - 2U < 2) {
      uVar14 = 0;
      do {
        puVar25 = param_6 + uVar14;
        puVar26 = param_5 + uVar14;
        uVar10 = (int)uVar14 + 1;
        uVar14 = (ulong)uVar10;
        bVar1 = *puVar26 == *puVar25;
        if (param_4 <= uVar10) break;
      } while (bVar1);
    }
    else {
      uVar14 = 0;
      do {
        puVar25 = param_6 + uVar14;
        puVar26 = param_5 + uVar14;
        uVar10 = (int)uVar14 + 1;
        uVar14 = (ulong)uVar10;
        iVar12 = FUN_004b6740(*puVar26,*puVar25);
        bVar1 = iVar12 != 0;
        if (param_4 <= uVar10) break;
      } while (bVar1);
    }
    bVar2 = (bool)(bVar1 ^ 1);
    if (param_2 == 0x2f) {
      bVar2 = bVar1;
    }
    uVar14 = FUN_0041edc0(bVar2);
    *param_3 = uVar14;
    break;
  case 0x80:
    if (param_4 != 0) {
      bVar1 = false;
      puVar25 = param_5 + (ulong)(param_4 - 1) + 1;
      do {
        if (bVar1 == false) {
          iVar12 = FUN_0041ee20(param_9,*param_5);
          bVar1 = iVar12 != 0;
        }
        else {
          bVar1 = true;
        }
        param_5 = param_5 + 1;
      } while (param_5 != puVar25);
      goto LAB_00522464;
    }
LAB_00523390:
    bVar1 = false;
LAB_00522464:
    uVar14 = FUN_0041edc0(bVar1);
    *param_3 = uVar14;
    return;
  case 0x81:
    if (param_4 != 0) {
      bVar1 = true;
      puVar25 = param_5 + (ulong)(param_4 - 1) + 1;
      do {
        if (bVar1 != false) {
          iVar12 = FUN_0041ee20(param_9,*param_5);
          bVar1 = iVar12 != 0;
        }
        param_5 = param_5 + 1;
      } while (param_5 != puVar25);
      goto LAB_00522464;
    }
LAB_00523398:
    bVar1 = true;
    goto LAB_00522464;
  case 0xad:
  case 0xaf:
    uVar6 = 0x477fff00;
    if (param_2 == 0xad) {
      uVar6 = 0x46fffe00;
    }
    uVar7 = 0;
    if (param_2 == 0xad) {
      uVar7 = 0xbf800000;
    }
    uVar20 = FUN_004b6be0(0x3f800000);
    uVar19 = FUN_004b6be0(uVar7);
    uVar16 = FUN_004b6be0(uVar6);
    uVar14 = *param_5;
    if (((uVar14 & 0x7fffffffffffffff) < 0x7ff0000000000001) &&
       (iVar12 = FUN_004b6840(uVar14,uVar19), iVar12 == 0)) {
      iVar12 = FUN_004b6840(uVar20,uVar14);
      if (iVar12 != 0) {
        uVar14 = uVar20;
      }
    }
    else {
      uVar14 = uVar19;
    }
    uVar24 = param_5[1];
    if (((uVar24 & 0x7fffffffffffffff) < 0x7ff0000000000001) &&
       (iVar12 = FUN_004b6840(uVar24,uVar19), iVar12 == 0)) {
      iVar12 = FUN_004b6840(uVar20,uVar24);
      uVar19 = uVar24;
      if (iVar12 != 0) {
        uVar19 = uVar20;
      }
    }
    uVar17 = FUN_004b8760(uVar14,uVar16,3,0);
    uVar17 = FUN_004b7300(uVar17,4);
    uVar16 = FUN_004b8760(uVar19,uVar16,3,0);
    uVar16 = FUN_004b7300(uVar16,4);
    if (param_2 == 0xad) {
      uVar10 = FUN_004b7540(uVar17,3);
      iVar12 = FUN_004b7540(uVar16,3);
      uVar10 = uVar10 & 0xffff | iVar12 << 0x10;
    }
    else {
      uVar10 = FUN_004b7720();
      iVar12 = FUN_004b7720(uVar16,3);
      uVar10 = uVar10 & 0xffff | iVar12 << 0x10;
    }
    goto LAB_00521d70;
  case 0xae:
  case 0xb0:
    if (param_2 == 0xae) {
      uVar14 = *param_5;
      uVar6 = FUN_004b79a0((int)(short)uVar14,3);
      uVar7 = FUN_004b79a0((int)uVar14 >> 0x10,3);
      uVar16 = FUN_004b7c40(uVar6,0x38000100,0);
      uVar10 = FUN_004b6dc0(uVar16,3);
      uVar16 = FUN_004b7c40(uVar7,0x38000100,0);
      uVar4 = FUN_004b6dc0(uVar16,3);
      if (((uVar10 & 0x7fffffff) < 0x7f800001) &&
         (iVar12 = FUN_004b6780(uVar10,0xbf800000), iVar12 == 0)) {
        iVar12 = FUN_004b6780(0x3f800000,uVar10);
        if (iVar12 != 0) {
          uVar10 = 0x3f800000;
        }
      }
      else {
        uVar10 = 0xbf800000;
      }
      if (((uVar4 & 0x7fffffff) < 0x7f800001) &&
         (iVar12 = FUN_004b6780(uVar4,0xbf800000), iVar12 == 0)) {
        iVar12 = FUN_004b6780(0x3f800000,uVar4);
        if (iVar12 != 0) {
          uVar4 = 0x3f800000;
        }
      }
      else {
        uVar4 = 0xbf800000;
      }
    }
    else {
      uVar14 = *param_5;
      uVar6 = FUN_004b7840(uVar14 & 0xffff,3);
      uVar7 = FUN_004b7840(uVar14 >> 0x10 & 0xffff,3);
      uVar16 = FUN_004b7c40(uVar6,0x37800080,0);
      uVar10 = FUN_004b6dc0(uVar16,3);
      uVar16 = FUN_004b7c40(uVar7,0x37800080,0);
      uVar4 = FUN_004b6dc0(uVar16,3);
    }
    goto LAB_00522af0;
  case 0xb1:
    uVar16 = FUN_004b6dc0(*param_5,3);
    uVar10 = FUN_004b6c40(uVar16,3);
    uVar16 = FUN_004b6dc0(param_5[1],3);
    iVar12 = FUN_004b6c40(uVar16,3);
    uVar10 = uVar10 & 0xffff | iVar12 << 0x10;
    goto LAB_00521d70;
  case 0xb2:
    uVar14 = *param_5;
    uVar10 = FUN_004b69e0(uVar14 & 0xffffffff);
    uVar4 = FUN_004b69e0(uVar14 >> 0x10 & 0xffff);
LAB_00522af0:
    uVar14 = FUN_0041ede0(uVar10);
    *param_3 = uVar14;
    uVar14 = FUN_0041ede0(uVar4);
    param_3[1] = uVar14;
    uVar14 = *param_3;
    piVar15 = (int *)FUN_0041ed60(param_1);
    iVar12 = piVar15[6];
    iVar11 = *piVar15;
    if (iVar12 == 0) {
      if (iVar11 == 2) {
LAB_00523308:
        uVar14 = (ulong)(int)uVar14;
      }
      else if (iVar11 == 1) {
LAB_0052302c:
        FUN_004b6dc0(uVar14,3);
        uVar14 = FUN_004b6be0();
      }
    }
    else if (iVar11 == 2) {
      if (piVar15[7] == 0) {
        if (iVar12 != 2) goto LAB_00523308;
        uVar14 = (ulong)(short)uVar14;
      }
      else {
        uVar19 = uVar14 & 0xffff;
        uVar14 = uVar14 & 0xffffffff;
        if (iVar12 == 2) {
          uVar14 = uVar19;
        }
      }
    }
    else if (iVar11 == 1) {
      if (iVar12 == 2) {
        FUN_004b6f40(uVar14,3);
        FUN_004b69e0();
        uVar14 = FUN_004b6be0();
      }
      else if (iVar12 == 3) goto LAB_0052302c;
    }
    *param_3 = uVar14;
    uVar14 = param_3[1];
    piVar15 = (int *)FUN_0041ed60(param_1);
    iVar12 = piVar15[6];
    iVar11 = *piVar15;
    if (iVar12 == 0) {
      if (iVar11 == 2) goto LAB_00523324;
      if (iVar11 == 1) {
LAB_00522d34:
        FUN_004b6dc0(uVar14,3);
        uVar14 = FUN_004b6be0();
        param_3[1] = uVar14;
        return;
      }
    }
    else {
      if (iVar11 == 2) {
        if (piVar15[7] != 0) {
          uVar19 = uVar14 & 0xffffffff;
          if (iVar12 == 2) {
            uVar19 = uVar14 & 0xffff;
          }
          param_3[1] = uVar19;
          return;
        }
        if (iVar12 == 2) {
          param_3[1] = (long)(short)uVar14;
          return;
        }
LAB_00523324:
        param_3[1] = (long)(int)uVar14;
        return;
      }
      if (iVar11 == 1) {
        if (iVar12 == 2) {
          FUN_004b6f40(uVar14,3);
          FUN_004b69e0();
          uVar14 = FUN_004b6be0();
          param_3[1] = uVar14;
          return;
        }
        if (iVar12 == 3) goto LAB_00522d34;
      }
    }
    param_3[1] = uVar14;
    break;
  case 0xb3:
  case 0xb5:
    if (param_2 == 0xb3) {
      lVar23 = 0;
      uVar14 = FUN_004b6be0(0x3f800000);
      uVar19 = FUN_004b6be0(0xbf800000);
      uVar16 = FUN_004b6be0(0x42fe0000);
      do {
        uVar20 = param_5[lVar23];
        if (((uVar20 & 0x7fffffffffffffff) < 0x7ff0000000000001) &&
           (iVar12 = FUN_004b6840(uVar20,uVar19), iVar12 == 0)) {
          iVar12 = FUN_004b6840(uVar14,uVar20);
          if (iVar12 != 0) {
            uVar20 = uVar14;
          }
        }
        else {
          uVar20 = uVar19;
        }
        uVar17 = FUN_004b8760(uVar20,uVar16,3,0);
        uVar17 = FUN_004b7300(uVar17,4);
        uVar3 = FUN_004b7540(uVar17,3);
        *(undefined1 *)((long)&local_60 + lVar23) = uVar3;
        lVar23 = lVar23 + 1;
      } while (lVar23 != 4);
    }
    else {
      lVar23 = 0;
      uVar14 = FUN_004b6be0(0x3f800000);
      uVar19 = FUN_004b6be0(0);
      uVar16 = FUN_004b6be0(0x437f0000);
      do {
        uVar20 = param_5[lVar23];
        if (((uVar20 & 0x7fffffffffffffff) < 0x7ff0000000000001) &&
           (iVar12 = FUN_004b6840(uVar20,uVar19), iVar12 == 0)) {
          iVar12 = FUN_004b6840(uVar14,uVar20);
          if (iVar12 != 0) {
            uVar20 = uVar14;
          }
        }
        else {
          uVar20 = uVar19;
        }
        uVar17 = FUN_004b8760(uVar20,uVar16,3,0);
        uVar17 = FUN_004b7300(uVar17,4);
        uVar3 = FUN_004b7720(uVar17,3);
        *(undefined1 *)((long)&local_60 + lVar23) = uVar3;
        lVar23 = lVar23 + 1;
      } while (lVar23 != 4);
    }
    uVar10 = ((uint)local_60 >> 0x10 & 0xff) * 0x10000 + ((uint)local_60 & 0xff000000) +
             ((uint)local_60 >> 8 & 0xff) * 0x100 + ((uint)local_60 & 0xff);
    goto LAB_00521d70;
  case 0xb4:
  case 0xb6:
    uVar6 = 0x3c010204;
    if (param_2 != 0xb4) {
      uVar6 = 0x3b808081;
    }
    lVar23 = 0;
    local_60._0_4_ = (uint)*param_5;
    do {
      if (param_2 == 0xb4) {
        uVar16 = FUN_004b79a0((long)*(char *)((long)&local_60 + lVar23),3);
        uVar16 = FUN_004b7c40(uVar16,uVar6,0);
        uVar14 = FUN_004b6dc0(uVar16,3);
        uVar10 = (uint)uVar14;
        if (((uVar10 & 0x7fffffff) < 0x7f800001) &&
           (iVar12 = FUN_004b6780(uVar14,0xbf800000), iVar12 == 0)) {
          iVar12 = FUN_004b6780(0x3f800000,uVar14 & 0xffffffff);
          if (iVar12 != 0) {
            uVar10 = 0x3f800000;
          }
        }
        else {
          uVar10 = 0xbf800000;
        }
      }
      else {
        uVar16 = FUN_004b7840(*(undefined1 *)((long)&local_60 + lVar23),3);
        uVar16 = FUN_004b7c40(uVar16,uVar6,0);
        uVar10 = FUN_004b6dc0(uVar16,3);
      }
      uVar14 = FUN_0041ede0(uVar10);
      *param_3 = uVar14;
      piVar15 = (int *)FUN_0041ed60(param_1);
      iVar12 = piVar15[6];
      iVar11 = *piVar15;
      iVar22 = (int)uVar14;
      if (iVar12 == 0) {
        if (iVar11 == 2) {
LAB_00523134:
          uVar14 = (ulong)iVar22;
        }
        else if (iVar11 == 1) {
LAB_00522e50:
          FUN_004b6dc0(uVar14,3);
          uVar14 = FUN_004b6be0();
        }
      }
      else if (iVar11 == 2) {
        if (piVar15[7] == 0) {
          uVar14 = (ulong)(short)uVar14;
          if (iVar12 != 2) goto LAB_00523134;
        }
        else {
          uVar19 = uVar14 & 0xffff;
          uVar14 = uVar14 & 0xffffffff;
          if (iVar12 == 2) {
            uVar14 = uVar19;
          }
        }
      }
      else if (iVar11 == 1) {
        if (iVar12 == 2) {
          FUN_004b6f40(uVar14,3);
          FUN_004b69e0();
          uVar14 = FUN_004b6be0();
        }
        else if (iVar12 == 3) goto LAB_00522e50;
      }
      lVar23 = lVar23 + 1;
      *param_3 = uVar14;
      param_3 = param_3 + 1;
    } while (lVar23 != 4);
    break;
  case 0xc6:
  case 199:
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    FUN_003d5a40(&local_60,*param_6,param_2 == 0xc6,8);
    uVar6 = FUN_004b6dc0(*param_5,3);
    uVar7 = FUN_004b6dc0(param_5[1],3);
    uVar8 = FUN_004b6dc0(param_5[2],3);
    uVar9 = FUN_004b6dc0(local_60,3);
    uVar16 = FUN_004b7c40(uVar6,uVar9,0);
    FUN_004b6dc0(uVar16,3);
    uVar16 = FUN_004b6be0();
    uVar9 = FUN_004b6dc0(local_58,3);
    uVar17 = FUN_004b7c40(uVar7,uVar9,0);
    FUN_004b6dc0(uVar17,3);
    uVar17 = FUN_004b6be0();
    uVar9 = FUN_004b6dc0(local_50,3);
    uVar18 = FUN_004b7c40(uVar8,uVar9,0);
    FUN_004b6dc0(uVar18,3);
    uVar18 = FUN_004b6be0();
    uVar16 = FUN_004b8e80(uVar16,uVar17,3,0);
    uVar16 = FUN_004b8e80(uVar16,uVar18,3,0);
    uVar14 = FUN_004b8e80(uVar16,local_48,3,0);
    *param_3 = uVar14;
    uVar9 = FUN_004b6dc0(local_40,3);
    uVar16 = FUN_004b7c40(uVar6,uVar9,0);
    FUN_004b6dc0(uVar16,3);
    uVar16 = FUN_004b6be0();
    uVar9 = FUN_004b6dc0(local_38,3);
    uVar17 = FUN_004b7c40(uVar7,uVar9,0);
    FUN_004b6dc0(uVar17,3);
    uVar17 = FUN_004b6be0();
    uVar9 = FUN_004b6dc0(local_30,3);
    uVar18 = FUN_004b7c40(uVar8,uVar9,0);
    FUN_004b6dc0(uVar18,3);
    uVar18 = FUN_004b6be0();
    uVar16 = FUN_004b8e80(uVar16,uVar17,3,0);
    uVar16 = FUN_004b8e80(uVar16,uVar18,3,0);
    uVar14 = FUN_004b8e80(uVar16,local_28,3,0);
    param_3[1] = uVar14;
    uVar9 = FUN_004b6dc0(local_20,3);
    uVar16 = FUN_004b7c40(uVar6,uVar9,0);
    FUN_004b6dc0(uVar16,3);
    uVar16 = FUN_004b6be0();
    uVar6 = FUN_004b6dc0(local_18,3);
    uVar17 = FUN_004b7c40(uVar7,uVar6,0);
    FUN_004b6dc0(uVar17,3);
    uVar17 = FUN_004b6be0();
    uVar6 = FUN_004b6dc0(local_10,3);
    uVar18 = FUN_004b7c40(uVar8,uVar6,0);
    FUN_004b6dc0(uVar18,3);
    uVar18 = FUN_004b6be0();
    uVar16 = FUN_004b8e80(uVar16,uVar17,3,0);
    uVar16 = FUN_004b8e80(uVar16,uVar18,3,0);
    uVar14 = FUN_004b8e80(uVar16,local_8,3,0);
    param_3[2] = uVar14;
    uVar14 = *param_3;
    piVar15 = (int *)FUN_0041ed60(param_1);
    iVar12 = piVar15[6];
    iVar11 = *piVar15;
    if (iVar12 == 0) {
      if (iVar11 == 2) {
LAB_00523654:
        uVar14 = (ulong)(int)uVar14;
      }
      else if (iVar11 == 1) {
LAB_0052320c:
        FUN_004b6dc0(uVar14,3);
        uVar14 = FUN_004b6be0();
      }
    }
    else if (iVar11 == 2) {
      if (piVar15[7] == 0) {
        if (iVar12 != 2) goto LAB_00523654;
        uVar14 = (ulong)(short)uVar14;
      }
      else {
        uVar19 = uVar14 & 0xffff;
        uVar14 = uVar14 & 0xffffffff;
        if (iVar12 == 2) {
          uVar14 = uVar19;
        }
      }
    }
    else if (iVar11 == 1) {
      if (iVar12 == 2) {
        FUN_004b6f40(uVar14,3);
        FUN_004b69e0();
        uVar14 = FUN_004b6be0();
      }
      else if (iVar12 == 3) goto LAB_0052320c;
    }
    *param_3 = uVar14;
    uVar14 = param_3[1];
    piVar15 = (int *)FUN_0041ed60(param_1);
    iVar12 = piVar15[6];
    iVar11 = *piVar15;
    if (iVar12 == 0) {
      if (iVar11 == 2) {
LAB_00523488:
        uVar14 = (ulong)(int)uVar14;
      }
      else if (iVar11 == 1) {
LAB_005231d8:
        FUN_004b6dc0(uVar14,3);
        uVar14 = FUN_004b6be0();
      }
    }
    else if (iVar11 == 2) {
      if (piVar15[7] == 0) {
        if (iVar12 != 2) goto LAB_00523488;
        uVar14 = (ulong)(short)uVar14;
      }
      else {
        uVar19 = uVar14 & 0xffff;
        uVar14 = uVar14 & 0xffffffff;
        if (iVar12 == 2) {
          uVar14 = uVar19;
        }
      }
    }
    else if (iVar11 == 1) {
      if (iVar12 == 2) {
        FUN_004b6f40(uVar14,3);
        FUN_004b69e0();
        uVar14 = FUN_004b6be0();
      }
      else if (iVar12 == 3) goto LAB_005231d8;
    }
    param_3[1] = uVar14;
    uVar14 = param_3[2];
    piVar15 = (int *)FUN_0041ed60(param_1);
    iVar12 = piVar15[6];
    iVar11 = *piVar15;
    if (iVar12 == 0) {
      if (iVar11 == 2) {
LAB_00523670:
        param_3[2] = (long)(int)uVar14;
        return;
      }
      if (iVar11 == 1) goto LAB_00522294;
    }
    else if (iVar11 == 2) {
      if (piVar15[7] == 0) {
        if (iVar12 == 2) {
          param_3[2] = (long)(short)uVar14;
          return;
        }
        goto LAB_00523670;
      }
      uVar19 = uVar14 & 0xffff;
      uVar14 = uVar14 & 0xffffffff;
      if (iVar12 == 2) {
        uVar14 = uVar19;
      }
    }
    else if (iVar11 == 1) {
      if (iVar12 == 2) {
        FUN_004b6f40(uVar14,3);
        FUN_004b69e0();
        uVar14 = FUN_004b6be0();
        param_3[2] = uVar14;
        return;
      }
      if (iVar12 != 3) {
        param_3[2] = uVar14;
        return;
      }
LAB_00522294:
      FUN_004b6dc0(uVar14,3);
      uVar14 = FUN_004b6be0();
      param_3[2] = uVar14;
      return;
    }
    param_3[2] = uVar14;
    break;
  case 0xcb:
    iVar12 = *(int *)(param_9 + 0x1c);
    if (param_4 != 0) {
      lVar23 = 0;
      do {
        if ((int)*param_7 == 0) {
          *param_3 = 0;
          uVar14 = 0;
          piVar15 = (int *)FUN_0041ed60(param_1);
          iVar11 = piVar15[6];
          iVar22 = *piVar15;
          iVar5 = piVar15[7];
          bVar1 = iVar22 == 2;
          if (iVar11 != 0) goto LAB_00521f40;
LAB_00521ef0:
          if (bVar1) {
LAB_00522f08:
            uVar14 = (ulong)(int)uVar14;
          }
          else if (iVar22 == 1) {
LAB_00521f5c:
            FUN_004b6dc0(uVar14,3);
            uVar14 = FUN_004b6be0();
          }
        }
        else {
          uVar4 = 0x20 - ((int)*param_7 + (int)*param_6);
          uVar10 = uVar4 + (int)*param_6;
          uVar4 = (int)*(undefined8 *)((long)param_5 + lVar23) << (ulong)(uVar4 & 0x1f);
          if (iVar12 == 0) {
            uVar14 = (ulong)((int)uVar4 >> (uVar10 & 0x1f));
            *param_3 = uVar14;
          }
          else {
            uVar14 = (ulong)(uVar4 >> (ulong)(uVar10 & 0x1f));
            *param_3 = uVar14;
          }
          piVar15 = (int *)FUN_0041ed60(param_1);
          iVar11 = piVar15[6];
          iVar22 = *piVar15;
          iVar5 = piVar15[7];
          bVar1 = iVar22 == 2;
          if (iVar11 == 0) goto LAB_00521ef0;
LAB_00521f40:
          if (bVar1) {
            if (iVar5 != 0) {
              uVar19 = uVar14 & 0xffff;
              uVar14 = uVar14 & 0xffffffff;
              if (iVar11 == 2) {
                uVar14 = uVar19;
              }
              goto LAB_00521efc;
            }
            if (iVar11 == 2) {
              uVar14 = (ulong)(short)uVar14;
              goto LAB_00521efc;
            }
            goto LAB_00522f08;
          }
          if (iVar22 == 1) {
            if (iVar11 == 2) {
              FUN_004b6f40(uVar14,3);
              FUN_004b69e0();
              uVar14 = FUN_004b6be0();
              goto LAB_00521efc;
            }
            if (iVar11 != 3) goto LAB_00521efc;
            goto LAB_00521f5c;
          }
        }
LAB_00521efc:
        lVar23 = lVar23 + 8;
        *param_3 = uVar14;
        param_3 = param_3 + 1;
      } while (lVar23 != ((ulong)(param_4 - 1) + 1) * 8);
    }
    break;
  case 0xcc:
    if (param_4 != 0) {
      lVar23 = 0;
      do {
        uVar10 = (int)(1L << (*param_8 & 0x3f)) - 1;
        uVar10 = (uVar10 & (uint)*(undefined8 *)((long)param_6 + lVar23)) <<
                 (ulong)((uint)*param_7 & 0x1f) |
                 (uint)*(undefined8 *)((long)param_5 + lVar23) &
                 (uVar10 << (ulong)((uint)*param_7 & 0x1f) ^ 0xffffffff);
        uVar14 = (ulong)uVar10;
        *(ulong *)((long)param_3 + lVar23) = uVar14;
        piVar15 = (int *)FUN_0041ed60(param_1);
        iVar12 = piVar15[6];
        iVar11 = *piVar15;
        if (iVar12 == 0) {
          if (iVar11 == 2) {
LAB_00522f58:
            uVar14 = (long)(int)uVar10;
          }
          else if (iVar11 == 1) {
LAB_00522abc:
            FUN_004b6dc0(uVar14,3);
            uVar14 = FUN_004b6be0();
          }
        }
        else if (iVar11 == 2) {
          if (piVar15[7] == 0) {
            uVar14 = (long)(short)(ushort)uVar10;
            if (iVar12 != 2) goto LAB_00522f58;
          }
          else {
            uVar19 = (ulong)(ushort)uVar10;
            if (iVar12 != 2) {
              uVar19 = uVar14;
            }
            uVar14 = uVar19;
          }
        }
        else if (iVar11 == 1) {
          if (iVar12 == 2) {
            FUN_004b6f40(uVar14,3);
            FUN_004b69e0();
            uVar14 = FUN_004b6be0();
          }
          else if (iVar12 == 3) goto LAB_00522abc;
        }
        *(ulong *)((long)param_3 + lVar23) = uVar14;
        lVar23 = lVar23 + 8;
      } while (lVar23 != ((ulong)(param_4 - 1) + 1) * 8);
    }
    break;
  case 0xcd:
    if (param_4 != 0) {
      lVar23 = 0;
      do {
        *(undefined8 *)((long)param_3 + lVar23) = 0;
        uVar14 = 0;
        uVar19 = 0;
        do {
          if ((*(ulong *)((long)param_5 + lVar23) >> (uVar19 & 0x3f) & 1) != 0) {
            uVar14 = uVar14 | 1L << ((ulong)(0x1f - (int)uVar19) & 0x3f);
            *(ulong *)((long)param_3 + lVar23) = uVar14;
          }
          uVar10 = (int)uVar19 + 1;
          uVar19 = (ulong)uVar10;
        } while (uVar10 != 0x20);
        piVar15 = (int *)FUN_0041ed60(param_1);
        iVar12 = piVar15[6];
        iVar11 = *piVar15;
        iVar22 = (int)uVar14;
        if (iVar12 == 0) {
          if (iVar11 == 2) {
LAB_00522f40:
            uVar14 = (ulong)iVar22;
          }
          else if (iVar11 == 1) {
LAB_00522ddc:
            FUN_004b6dc0(uVar14,3);
            uVar14 = FUN_004b6be0();
          }
        }
        else if (iVar11 == 2) {
          if (piVar15[7] == 0) {
            uVar14 = (ulong)(short)uVar14;
            if (iVar12 != 2) goto LAB_00522f40;
          }
          else {
            uVar19 = uVar14 & 0xffff;
            uVar14 = uVar14 & 0xffffffff;
            if (iVar12 == 2) {
              uVar14 = uVar19;
            }
          }
        }
        else if (iVar11 == 1) {
          if (iVar12 == 2) {
            FUN_004b6f40(uVar14,3);
            FUN_004b69e0();
            uVar14 = FUN_004b6be0();
          }
          else if (iVar12 == 3) goto LAB_00522ddc;
        }
        *(ulong *)((long)param_3 + lVar23) = uVar14;
        lVar23 = lVar23 + 8;
      } while (lVar23 != ((ulong)(param_4 - 1) + 1) * 8);
    }
    break;
  case 0xce:
    if (param_4 != 0) {
      lVar23 = 0;
      do {
        uVar10 = 0;
        uVar4 = 0x1f;
        do {
          uVar21 = uVar4 & 0x1f;
          uVar4 = uVar4 - 1;
          uVar10 = (*(uint *)((long)param_5 + lVar23) >> (ulong)uVar21 & 1) + uVar10;
        } while (uVar4 != 0xffffffff);
        uVar19 = (ulong)(int)uVar10;
        *(ulong *)((long)param_3 + lVar23) = uVar19;
        piVar15 = (int *)FUN_0041ed60(param_1);
        iVar12 = piVar15[6];
        iVar11 = *piVar15;
        uVar14 = uVar19;
        if (iVar12 == 0) {
          if (iVar11 == 1) {
LAB_00522da8:
            FUN_004b6dc0(uVar19,3);
            uVar14 = FUN_004b6be0();
          }
        }
        else if (iVar11 == 2) {
          if (piVar15[7] == 0) {
            uVar14 = (long)(short)(ushort)uVar10;
            if (iVar12 != 2) {
              uVar14 = uVar19;
            }
          }
          else {
            uVar14 = (ulong)(ushort)uVar10;
            if (iVar12 != 2) {
              uVar14 = (ulong)uVar10;
            }
          }
        }
        else if (iVar11 == 1) {
          if (iVar12 == 2) {
            FUN_004b6f40(uVar19,3);
            FUN_004b69e0();
            uVar14 = FUN_004b6be0();
          }
          else if (iVar12 == 3) goto LAB_00522da8;
        }
        *(ulong *)((long)param_3 + lVar23) = uVar14;
        lVar23 = lVar23 + 8;
      } while (lVar23 != ((ulong)(param_4 - 1) + 1) * 8);
    }
    break;
  case 0xcf:
    if (param_4 != 0) {
      lVar23 = 0;
      do {
        iVar12 = 0;
        uVar10 = (uint)*(undefined8 *)((long)param_5 + lVar23);
        do {
          if (((-uVar10 & uVar10) >> (ulong)(0x1fU - iVar12 & 0x1f) & 1) != 0) break;
          iVar12 = iVar12 + 1;
        } while (iVar12 != 0x20);
        uVar10 = 0x1f - iVar12;
        uVar14 = (ulong)(int)uVar10;
        *(ulong *)((long)param_3 + lVar23) = uVar14;
        piVar15 = (int *)FUN_0041ed60(param_1);
        iVar12 = piVar15[6];
        iVar11 = *piVar15;
        if (iVar12 == 0) {
          if (iVar11 == 1) {
LAB_00522e14:
            FUN_004b6dc0(uVar14,3);
            uVar14 = FUN_004b6be0();
          }
        }
        else if (iVar11 == 2) {
          if (piVar15[7] != 0) {
            uVar14 = (ulong)(ushort)uVar10;
            if (iVar12 != 2) {
              uVar14 = (ulong)uVar10;
            }
          }
        }
        else if (iVar11 == 1) {
          if (iVar12 == 2) {
            FUN_004b6f40(uVar14,3);
            FUN_004b69e0();
            uVar14 = FUN_004b6be0();
          }
          else if (iVar12 == 3) goto LAB_00522e14;
        }
        *(ulong *)((long)param_3 + lVar23) = uVar14;
        lVar23 = lVar23 + 8;
      } while (lVar23 != ((ulong)(param_4 - 1) + 1) * 8);
    }
    break;
  case 0xd0:
    iVar12 = *(int *)(param_9 + 0x1c);
    if (param_4 != 0) {
      lVar23 = 0;
      if (iVar12 != 0) goto LAB_00522854;
      do {
        iVar11 = 0;
        do {
          iVar11 = iVar11 + 1;
          if (iVar11 == 0x20) break;
        } while (((uint)(*(ulong *)((long)param_5 + lVar23) >> 0x1f) & 1) ==
                 ((uint)*(ulong *)((long)param_5 + lVar23) & 1 << (ulong)(0x1fU - iVar11 & 0x1f)) >>
                 (ulong)(0x1fU - iVar11 & 0x1f));
LAB_00522814:
        uVar14 = (ulong)(int)(0x1fU - iVar11);
        *(ulong *)((long)param_3 + lVar23) = uVar14;
        piVar15 = (int *)FUN_0041ed60(param_1);
        iVar22 = piVar15[6];
        iVar5 = *piVar15;
        if (iVar22 == 0) {
          if (iVar5 == 1) {
LAB_00522d70:
            FUN_004b6dc0(uVar14,3);
            uVar14 = FUN_004b6be0();
          }
        }
        else if (iVar5 == 2) {
          if (piVar15[7] != 0) {
            uVar19 = uVar14 & 0xffff;
            uVar14 = (ulong)(0x1fU - iVar11);
            if (iVar22 == 2) {
              uVar14 = uVar19;
            }
          }
        }
        else if (iVar5 == 1) {
          if (iVar22 == 2) {
            FUN_004b6f40(uVar14,3);
            FUN_004b69e0();
            uVar14 = FUN_004b6be0();
          }
          else if (iVar22 == 3) goto LAB_00522d70;
        }
        *(ulong *)((long)param_3 + lVar23) = uVar14;
        lVar23 = lVar23 + 8;
        if (lVar23 == ((ulong)(param_4 - 1) + 1) * 8) {
          return;
        }
      } while (iVar12 == 0);
LAB_00522854:
      iVar11 = 0;
      do {
        if ((*(uint *)((long)param_5 + lVar23) >> (ulong)(0x1fU - iVar11 & 0x1f) & 1) != 0) break;
        iVar11 = iVar11 + 1;
      } while (iVar11 != 0x20);
      goto LAB_00522814;
    }
    break;
  case 0xd2:
    if (param_4 != 0) {
      lVar23 = 0;
      do {
        uVar10 = FUN_004b6dc0(*(undefined8 *)((long)param_5 + lVar23),3);
        if (((uVar10 & 0x7fffffff) == 0) || (uVar4 = uVar10 & 0x7f800000, uVar4 == 0x7f800000)) {
          uVar14 = *(ulong *)((long)param_5 + lVar23);
        }
        else {
          iVar12 = (int)*(undefined8 *)((long)param_6 + lVar23) + (uVar4 >> 0x17);
          if (iVar12 < 0xff) {
            uVar21 = uVar10 & 0x807fffff;
            if (iVar12 < 1) {
              uVar13 = -iVar12;
              if (uVar4 != 0) {
                uVar21 = uVar21 | 0x800000;
                uVar13 = 1 - iVar12;
              }
              if (((uVar13 & 0x7fffffff) < 0x7f800001) &&
                 (iVar12 = FUN_004b6780(uVar13,0), iVar12 == 0)) {
                iVar12 = FUN_004b6780(0x1f,uVar13);
                if (iVar12 != 0) {
                  uVar13 = 0x1f;
                }
              }
              else {
                uVar13 = 0;
              }
              uVar4 = 0;
              uVar21 = (uVar21 & 0x7fffffff) >> (ulong)(uVar13 & 0x1f) | uVar10 & 0x80000000;
            }
            else {
              uVar4 = iVar12 * 0x800000;
            }
          }
          else {
            uVar21 = uVar10 & 0x80000000;
            uVar4 = 0x7f800000;
          }
          uVar14 = FUN_004b6be0(uVar4 | uVar21);
        }
        *(ulong *)((long)param_3 + lVar23) = uVar14;
        piVar15 = (int *)FUN_0041ed60(param_1);
        iVar12 = piVar15[6];
        iVar11 = *piVar15;
        iVar22 = (int)uVar14;
        if (iVar12 == 0) {
          if (iVar11 == 2) {
LAB_00522fb4:
            uVar14 = (ulong)iVar22;
          }
          else if (iVar11 == 1) {
LAB_005227a0:
            FUN_004b6dc0(uVar14,3);
            uVar14 = FUN_004b6be0();
          }
        }
        else if (iVar11 == 2) {
          if (piVar15[7] == 0) {
            uVar14 = (ulong)(short)uVar14;
            if (iVar12 != 2) goto LAB_00522fb4;
          }
          else {
            uVar19 = uVar14 & 0xffff;
            uVar14 = uVar14 & 0xffffffff;
            if (iVar12 == 2) {
              uVar14 = uVar19;
            }
          }
        }
        else if (iVar11 == 1) {
          if (iVar12 == 2) {
            FUN_004b6f40(uVar14,3);
            FUN_004b69e0();
            uVar14 = FUN_004b6be0();
          }
          else if (iVar12 == 3) goto LAB_005227a0;
        }
        *(ulong *)((long)param_3 + lVar23) = uVar14;
        lVar23 = lVar23 + 8;
      } while (lVar23 != ((ulong)(param_4 - 1) + 1) * 8);
    }
    break;
  case 0xfb:
    uVar10 = (int)*param_7 + (int)*param_6 * (int)*param_5 & 0xffffU |
             (((uint)((ulong)*param_7 >> 0x10) & 0xffff) +
             ((uint)(*param_6 >> 0x10) & 0xffff) * ((uint)(*param_5 >> 0x10) & 0xffff)) * 0x10000;
    goto LAB_00521d70;
  case 0xfc:
    uVar4 = 0;
    uVar10 = 0;
    if (param_4 != 0) {
      do {
        uVar14 = FUN_0041eda0((uint)(ushort)param_5[uVar10] | (int)param_5[uVar10 + 1] << 0x10);
        param_3[uVar4] = uVar14;
        piVar15 = (int *)FUN_0041ed60(param_1);
        iVar12 = piVar15[6];
        iVar11 = *piVar15;
        iVar22 = (int)uVar14;
        if (iVar12 == 0) {
          if (iVar11 == 2) {
LAB_00522f9c:
            uVar14 = (ulong)iVar22;
          }
          else if (iVar11 == 1) {
LAB_005226a0:
            FUN_004b6dc0(uVar14,3);
            uVar14 = FUN_004b6be0();
          }
        }
        else if (iVar11 == 2) {
          if (piVar15[7] == 0) {
            uVar14 = (ulong)(short)uVar14;
            if (iVar12 != 2) goto LAB_00522f9c;
          }
          else {
            uVar19 = uVar14 & 0xffff;
            uVar14 = uVar14 & 0xffffffff;
            if (iVar12 == 2) {
              uVar14 = uVar19;
            }
          }
        }
        else if (iVar11 == 1) {
          if (iVar12 == 2) {
            FUN_004b6f40(uVar14,3);
            FUN_004b69e0();
            uVar14 = FUN_004b6be0();
          }
          else if (iVar12 == 3) goto LAB_005226a0;
        }
        uVar10 = uVar10 + 2;
        param_3[uVar4] = uVar14;
        uVar4 = uVar4 + 1;
      } while (uVar10 < param_4);
    }
    break;
  case 0xfd:
    uVar14 = FUN_0041eda0(CONCAT31(CONCAT21(CONCAT11((char)param_5[3],(char)param_5[2]),
                                            (char)param_5[1]),(char)*param_5));
    *param_3 = uVar14;
    piVar15 = (int *)FUN_0041ed60(param_1);
    iVar12 = piVar15[6];
    iVar11 = *piVar15;
    iVar22 = piVar15[7];
    if (iVar12 == 0) {
      bVar1 = iVar11 == 2;
      goto joined_r0x00521e4c;
    }
    bVar1 = iVar11 == 2;
    goto joined_r0x0052307c;
  case 0xfe:
    uVar10 = (uint)*param_5 - (uint)*param_6 & 0xffff |
             (((uint)*param_5 >> 0x10) - ((uint)*param_6 >> 0x10)) * 0x10000;
    goto LAB_00521d70;
  case 0xff:
    uVar4 = (uint)(*param_5 >> 0x10) & 0xffff;
    uVar21 = (uint)(ushort)*param_5;
    uVar10 = uVar4;
    if ((*param_6 & 0xf) == 0) {
      uVar10 = uVar21;
    }
    if ((*param_6 >> 4 & 0xf) == 0) {
      uVar4 = uVar21;
    }
    uVar10 = uVar10 | uVar4 << 0x10;
LAB_00521d70:
    uVar14 = FUN_0041eda0(uVar10);
    *param_3 = uVar14;
    piVar15 = (int *)FUN_0041ed60(param_1);
    iVar12 = piVar15[6];
    iVar11 = *piVar15;
    iVar22 = piVar15[7];
    bVar1 = iVar11 == 2;
    if (iVar12 == 0) {
joined_r0x00521e4c:
      if (bVar1) {
        iVar12 = (int)uVar14;
LAB_00521e54:
        *param_3 = (long)iVar12;
        return;
      }
      uVar19 = uVar14;
      if (iVar11 == 1) {
LAB_00521de8:
        FUN_004b6dc0(uVar14,3);
        uVar14 = FUN_004b6be0();
        *param_3 = uVar14;
        return;
      }
    }
    else {
joined_r0x0052307c:
      if (bVar1) {
        if (iVar22 != 0) {
          uVar19 = uVar14 & 0xffffffff;
          if (iVar12 == 2) {
            uVar19 = uVar14 & 0xffff;
          }
          *param_3 = uVar19;
          return;
        }
        uVar19 = (ulong)(short)uVar14;
        if (iVar12 != 2) {
          iVar12 = (int)uVar14;
          goto LAB_00521e54;
        }
      }
      else {
        uVar19 = uVar14;
        if (iVar11 == 1) {
          if (iVar12 == 2) {
            FUN_004b6f40(uVar14,3);
            FUN_004b69e0();
            uVar14 = FUN_004b6be0();
            *param_3 = uVar14;
            return;
          }
          if (iVar12 == 3) goto LAB_00521de8;
        }
      }
    }
    *param_3 = uVar19;
    return;
  case 0x100:
    if (param_4 != 0) {
      lVar23 = 0;
      do {
        uVar19 = *(ulong *)((long)param_5 + lVar23);
        *(uint *)((long)&local_60 + lVar23) = (uint)(ushort)uVar19;
        *(uint *)((long)&local_60 + lVar23 + 4) = (uint)uVar19 >> 0x10;
        uVar14 = FUN_0041eda0(uVar19 & 0xffff);
        *param_3 = uVar14;
        piVar15 = (int *)FUN_0041ed60(param_1);
        iVar12 = piVar15[6];
        iVar11 = *piVar15;
        iVar22 = (int)uVar14;
        if (iVar12 == 0) {
          if (iVar11 == 2) {
LAB_005232c8:
            uVar14 = (ulong)iVar22;
          }
          else if (iVar11 == 1) {
LAB_00523060:
            FUN_004b6dc0(uVar14,3);
            uVar14 = FUN_004b6be0();
          }
        }
        else if (iVar11 == 2) {
          if (piVar15[7] == 0) {
            uVar14 = (ulong)(short)uVar14;
            if (iVar12 != 2) goto LAB_005232c8;
          }
          else {
            uVar20 = uVar14 & 0xffff;
            uVar14 = uVar14 & 0xffffffff;
            if (iVar12 == 2) {
              uVar14 = uVar20;
            }
          }
        }
        else if (iVar11 == 1) {
          if (iVar12 == 2) {
            FUN_004b6f40(uVar14,3);
            FUN_004b69e0();
            uVar14 = FUN_004b6be0();
          }
          else if (iVar12 == 3) goto LAB_00523060;
        }
        *param_3 = uVar14;
        uVar14 = FUN_0041eda0(uVar19 >> 0x10 & 0xffff);
        param_3[1] = uVar14;
        piVar15 = (int *)FUN_0041ed60(param_1);
        iVar12 = piVar15[6];
        iVar11 = *piVar15;
        iVar22 = (int)uVar14;
        if (iVar12 == 0) {
          if (iVar11 == 2) {
LAB_005232f4:
            uVar14 = (ulong)iVar22;
          }
          else if (iVar11 == 1) {
LAB_00522ff8:
            FUN_004b6dc0(uVar14,3);
            uVar14 = FUN_004b6be0();
          }
        }
        else if (iVar11 == 2) {
          if (piVar15[7] == 0) {
            uVar14 = (ulong)(short)uVar14;
            if (iVar12 != 2) goto LAB_005232f4;
          }
          else {
            uVar19 = uVar14 & 0xffff;
            uVar14 = uVar14 & 0xffffffff;
            if (iVar12 == 2) {
              uVar14 = uVar19;
            }
          }
        }
        else if (iVar11 == 1) {
          if (iVar12 == 2) {
            FUN_004b6f40(uVar14,3);
            FUN_004b69e0();
            uVar14 = FUN_004b6be0();
          }
          else if (iVar12 == 3) goto LAB_00522ff8;
        }
        lVar23 = lVar23 + 8;
        param_3[1] = uVar14;
        param_3 = param_3 + 2;
      } while (lVar23 != ((ulong)(param_4 - 1) + 1) * 8);
    }
    break;
  case 0x101:
    puVar25 = param_3;
    uVar10 = (uint)*param_5;
    do {
      uVar14 = FUN_0041eda0((char)uVar10);
      *puVar25 = uVar14;
      piVar15 = (int *)FUN_0041ed60(param_1);
      iVar12 = piVar15[6];
      iVar11 = *piVar15;
      iVar22 = (int)uVar14;
      if (iVar12 == 0) {
        if (iVar11 == 2) {
LAB_0052311c:
          uVar14 = (ulong)iVar22;
        }
        else if (iVar11 == 1) {
LAB_00522e84:
          FUN_004b6dc0(uVar14,3);
          uVar14 = FUN_004b6be0();
        }
      }
      else if (iVar11 == 2) {
        if (piVar15[7] == 0) {
          uVar14 = (ulong)(short)uVar14;
          if (iVar12 != 2) goto LAB_0052311c;
        }
        else {
          uVar19 = uVar14 & 0xffff;
          uVar14 = uVar14 & 0xffffffff;
          if (iVar12 == 2) {
            uVar14 = uVar19;
          }
        }
      }
      else if (iVar11 == 1) {
        if (iVar12 == 2) {
          FUN_004b6f40(uVar14,3);
          FUN_004b69e0();
          uVar14 = FUN_004b6be0();
        }
        else if (iVar12 == 3) goto LAB_00522e84;
      }
      puVar26 = puVar25 + 1;
      *puVar25 = uVar14;
      puVar25 = puVar26;
      uVar10 = uVar10 >> 8;
    } while (puVar26 != param_3 + 4);
  }
  return;
}

