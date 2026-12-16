// 功能：实现 __gxx_personality_v0：中止执行流程或报告断言失败；调用 _Unwind_VRS_Get、_Unwind_VRS_Set、FUN_002357cc、FUN_00235794、abort，操作全局量 LAB_002359c4、LAB_00235a32，按多分支选择处理路径，包含循环遍历。
// 名称：__gxx_personality_v0
// 地址：0x235854
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 __gxx_personality_v0(uint param_1,undefined1 *param_2,undefined4 param_3)

{
  byte bVar1;
  bool bVar2;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int *piVar13;
  byte *extraout_r3;
  uint uVar14;
  byte *unaff_r6;
  uint uVar15;
  int *piVar16;
  uint *unaff_r9;
  byte **unaff_r10;
  undefined1 **unaff_r11;
  undefined1 *local_7c;
  uint local_78;
  int local_74;
  byte **local_70;
  undefined1 *local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  byte *local_4c;
  uint local_48;
  undefined1 *local_44;
  byte *local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  byte *local_30;
  byte local_2c;
  char local_2b;

  uVar14 = param_1 & 3;
  local_58 = (undefined1 *)0x0;
  if (uVar14 == 1) {
    if ((param_1 & 8) == 0) {
      pbVar6 = *(byte **)(param_2 + 0x20);
      _Unwind_VRS_Get(param_3,0,0xd,0,&local_40);
      if (pbVar6 == local_40) {
        local_54 = param_2;
        _Unwind_VRS_Set(param_3,0,0xc,0,&local_54);
        local_7c = *(undefined1 **)(param_2 + 0x30);
        uVar14 = 0;
        if (local_7c == (undefined1 *)0x0) goto LAB_002359c4;
        pbVar6 = *(byte **)(param_2 + 0x28);
        unaff_r10 = &local_4c;
        unaff_r9 = &local_48;
        local_74 = *(int *)(param_2 + 0x2c);
LAB_00235a32:
        local_70 = &local_40;
        if ((int)pbVar6 < 0) {
          FUN_002357cc(param_3,local_74,local_70);
          if (local_2c == 0xff) {
            local_38 = 0;
          }
          else {
            local_38 = FUN_00235794(local_2c,param_3);
          }
          piVar16 = (int *)(local_34 + (int)(pbVar6 + 1) * -4);
          iVar5 = 0;
          if (*(int *)(local_34 + (int)(pbVar6 + 1) * -4) != 0) {
            iVar5 = 0;
            piVar13 = piVar16;
            do {
              piVar13 = piVar13 + 1;
              iVar5 = iVar5 + 1;
            } while (*piVar13 != 0);
          }
          *(int *)(param_2 + 0x28) = iVar5;
          *(undefined4 *)(param_2 + 0x2c) = local_38;
          iVar5 = 3;
          *(undefined4 *)(param_2 + 0x30) = 4;
          *(int **)(param_2 + 0x34) = piVar16;
        }
        else {
LAB_00235a3a:
          iVar5 = 3;
        }
        goto LAB_00235a3c;
      }
      local_78 = 2;
      goto LAB_002358a4;
    }
    local_78 = param_1 & 8 | 2;
    local_54 = param_2;
    _Unwind_VRS_Set(param_3,0,0xc,0,&local_54);
  }
  else {
    if (uVar14 == 2) goto LAB_00235880;
    if (uVar14 != 0) {
switchD_00235c46_caseD_1:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((int)(param_1 << 0x1c) < 0) goto LAB_00235880;
    local_78 = 1;
LAB_002358a4:
    local_54 = param_2;
    _Unwind_VRS_Set(param_3,0,0xc,0,&local_54);
  }
  local_74 = _Unwind_GetLanguageSpecificData(param_3);
  if (local_74 != 0) {
    pbVar6 = (byte *)FUN_002357cc(param_3,local_74,&local_40);
    if (local_2c == 0xff) {
      local_38 = 0;
    }
    else {
      local_38 = FUN_00235794(local_2c,param_3);
    }
    unaff_r11 = &local_44;
    _Unwind_VRS_Get(param_3,0,0xf,0,unaff_r11);
    unaff_r6 = (byte *)(((uint)local_44 & 0xfffffffe) - 1);
    if (pbVar6 < local_30) {
      unaff_r10 = &local_4c;
      unaff_r9 = &local_48;
      goto LAB_00235918;
    }
    if ((int)(local_78 << 0x1f) < 0) {
      unaff_r9 = &local_48;
    }
    else {
      do {
        uVar14 = local_78 << 0x1c;
        if ((int)uVar14 < 0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
LAB_002359c4:
        __cxa_call_terminate(param_2);
        pbVar7 = extraout_r3;
        do {
          if (unaff_r6 < pbVar7 + local_48) {
            if (local_44 == (undefined1 *)0x0) goto LAB_00235880;
            local_7c = local_44 + local_3c;
            if (uVar14 == 0) {
              if ((local_7c == (undefined1 *)0x0) || ((int)(local_78 << 0x1f) < 0))
              goto LAB_00235880;
              goto LAB_00235ce8;
            }
            local_30 = local_30 + (uVar14 - 1);
            if (local_7c == (undefined1 *)0x0) goto LAB_00235880;
            if (local_30 == (byte *)0x0) goto LAB_00235cfc;
            uVar14 = local_78 & 8;
            if (uVar14 == 0) {
              if (param_2[7] == '\x01') {
                local_58 = *(undefined1 **)(param_2 + -0x20);
              }
              else {
                local_58 = param_2 + 0x58;
              }
            }
            else {
              *param_2 = 0x47;
              param_2[1] = 0x4e;
              param_2[2] = 0x55;
              param_2[3] = 0x43;
              param_2[4] = 0x46;
              param_2[5] = 0x4f;
              param_2[6] = 0x52;
              param_2[7] = 0;
            }
            bVar2 = false;
            goto LAB_00235b4a;
          }
          if (local_30 <= pbVar6) break;
LAB_00235918:
          cVar4 = local_2b;
          uVar10 = 0;
          if (local_2b != -1) {
            uVar10 = FUN_00235794(local_2b,0);
          }
          uVar10 = FUN_002356d0(cVar4,uVar10,pbVar6,unaff_r10);
          cVar4 = local_2b;
          uVar11 = 0;
          if (local_2b != -1) {
            uVar11 = FUN_00235794(local_2b,0);
          }
          uVar10 = FUN_002356d0(cVar4,uVar11,uVar10,unaff_r9);
          cVar4 = local_2b;
          uVar11 = 0;
          if (local_2b != -1) {
            uVar11 = FUN_00235794(local_2b,0);
          }
          uVar14 = 0;
          pbVar7 = (byte *)FUN_002356d0(cVar4,uVar11,uVar10,unaff_r11);
          uVar12 = 0;
          do {
            pbVar6 = pbVar7 + 1;
            bVar1 = *pbVar7;
            uVar15 = uVar12 & 0xff;
            uVar12 = uVar12 + 7;
            uVar14 = uVar14 | (bVar1 & 0x7f) << uVar15;
            pbVar7 = pbVar6;
          } while ((int)((uint)bVar1 << 0x18) < 0);
          pbVar7 = local_40 + (int)local_4c;
        } while (pbVar7 <= unaff_r6);
      } while (-1 < (int)(local_78 << 0x1f));
    }
    pbVar6 = (byte *)0x0;
    local_7c = (undefined1 *)0x0;
LAB_00235ab4:
    puVar3 = local_58;
    _Unwind_VRS_Get(param_3,0,0xd,0,unaff_r9);
    *(undefined1 **)(param_2 + 0x24) = puVar3;
    *(byte **)(param_2 + 0x28) = pbVar6;
    *(int *)(param_2 + 0x2c) = local_74;
    *(uint *)(param_2 + 0x20) = local_48;
    *(undefined1 **)(param_2 + 0x30) = local_7c;
    return 6;
  }
LAB_00235880:
  iVar5 = __gnu_unwind_frame(param_2,param_3);
  if (iVar5 == 0) {
    return 8;
  }
  return 9;
LAB_00235b4a:
  pbVar6 = (byte *)0x0;
  uVar12 = 0;
  while( true ) {
    pbVar7 = local_30 + 1;
    uVar8 = (uint)*local_30;
    uVar15 = uVar12 & 0xff;
    uVar12 = uVar12 + 7;
    pbVar6 = (byte *)((uint)pbVar6 | (uVar8 & 0x7f) << uVar15);
    if (-1 < (int)(uVar8 << 0x18)) break;
    local_30 = pbVar7;
  }
  if ((uVar12 < 0x20) && ((int)(uVar8 << 0x19) < 0)) {
    pbVar6 = (byte *)((uint)pbVar6 | -(1 << (uVar12 & 0xff)));
  }
  uVar15 = 0;
  uVar12 = 0;
  do {
    local_30 = local_30 + 1;
    uVar9 = (uint)*local_30;
    uVar8 = uVar12 & 0xff;
    uVar12 = uVar12 + 7;
    uVar15 = uVar15 | (uVar9 & 0x7f) << uVar8;
  } while ((int)(uVar9 << 0x18) < 0);
  if ((uVar12 < 0x20) && ((int)(uVar9 << 0x19) < 0)) {
    uVar15 = uVar15 | -(1 << (uVar12 & 0xff));
  }
  if (pbVar6 == (byte *)0x0) {
LAB_00235c26:
    bVar2 = true;
  }
  else {
    if ((int)pbVar6 < 1) {
      piVar16 = (int *)(local_34 + (int)(pbVar6 + 1) * -4);
      iVar5 = *(int *)(local_34 + (int)(pbVar6 + 1) * -4);
      if (uVar14 == 0 && param_2 != (undefined1 *)0x0) {
        local_44 = local_58;
        while (iVar5 != 0) {
          iVar5 = __cxa_type_match(param_2,*(undefined4 *)((int)piVar16 + iVar5),0,unaff_r11);
          if (iVar5 != 0) goto LAB_00235bd0;
          piVar16 = piVar16 + 1;
          iVar5 = *piVar16;
        }
      }
      else if (iVar5 != 0) goto LAB_00235bd0;
LAB_00235c02:
      if (-1 < (int)(local_78 << 0x1f)) {
        if (uVar14 != 0) {
          if ((int)pbVar6 < 0) {
            std::unexpected();
            pbVar7 = pbVar6;
            goto LAB_00235c26;
          }
          goto LAB_00235a3a;
        }
        goto LAB_00235a32;
      }
      goto LAB_00235ab4;
    }
    if (local_2c == 0xff) {
      iVar5 = 0;
    }
    else {
      switch(local_2c & 7) {
      case 0:
      case 3:
        iVar5 = (int)pbVar6 * -4;
        break;
      default:
        goto switchD_00235c46_caseD_1;
      case 2:
        iVar5 = (int)pbVar6 * -2;
        break;
      case 4:
        iVar5 = (int)pbVar6 * -8;
      }
    }
    FUN_002356d0(local_2c,local_38,local_34 + iVar5,unaff_r9);
    if ((local_48 == 0) ||
       ((param_2 != (undefined1 *)0x0 &&
        (iVar5 = __cxa_type_match(param_2,local_48,0,&local_58), iVar5 != 0)))) goto LAB_00235c02;
  }
LAB_00235bd0:
  if (uVar15 == 0) goto LAB_00235cec;
  local_30 = pbVar7 + uVar15;
  goto LAB_00235b4a;
LAB_00235cec:
  if (bVar2) {
LAB_00235cfc:
    if (-1 < (int)(local_78 << 0x1f)) {
LAB_00235ce8:
      pbVar6 = (byte *)0x0;
      iVar5 = 2;
LAB_00235a3c:
      local_50 = param_2;
      _Unwind_VRS_Set(param_3,0,0,0,&local_50);
      local_4c = pbVar6;
      _Unwind_VRS_Set(param_3,0,1,0,unaff_r10);
      _Unwind_VRS_Get(param_3,0,0xf,0,unaff_r9);
      local_48 = local_48 & 1 | (uint)local_7c;
      _Unwind_VRS_Set(param_3,0,0xf,0,unaff_r9);
      if (iVar5 == 2) {
        __cxa_begin_cleanup(param_2);
        return 7;
      }
      return 7;
    }
  }
  goto LAB_00235880;
}
