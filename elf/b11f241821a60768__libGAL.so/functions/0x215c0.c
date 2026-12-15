// 功能：实现 gcoSURF_MonoBlit：处理相关业务逻辑；调用 gcoHAL_Get2DEngine、FUN_00033918、FUN_00028d54、FUN_000301d0、FUN_0002a674，操作全局量 DAT_00055534、LAB_00021608，根据条件分支处理，包含循环遍历。
// 名称：gcoSURF_MonoBlit
// 地址：0x215c0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_MonoBlit(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    uint ****param_5,int *param_6,undefined4 param_7,undefined1 param_8,
                    undefined1 param_9,undefined4 param_10,undefined1 param_11,undefined4 param_12,
                    undefined4 param_13,undefined4 param_14)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 local_a4;
  uint local_a0;
  uint local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  int local_80;
  int local_7c;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  uint ****local_6c;
  uint ****ppppuStack_68;
  int local_64 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint ***local_34;
  int local_30;
  uint ***local_2c;

  bVar7 = false;
  DAT_00055534 = DAT_00055534 + 1;
  local_64[0] = 0;
  local_64[1] = 0;
  local_64[2] = 0;
  if ((param_1 == (int *)0x0) || (*param_1 != 0x46525553)) {
    iVar5 = -2;
    goto LAB_00021608;
  }
  iVar5 = gcoHAL_Get2DEngine(0,&local_90);
  if (-1 < iVar5) {
    iVar5 = FUN_00033918(0,param_1[4],1,auStack_78,auStack_74,auStack_70);
    if (iVar5 < 0) {
      iVar5 = FUN_00028d54(0,1);
      bVar7 = -1 < iVar5;
      if (!bVar7) goto LAB_0002162e;
    }
    iVar5 = FUN_000301d0(param_12,&local_8c,auStack_88,auStack_84);
    if (-1 < iVar5) {
      FUN_0002a674(param_8,param_9,local_8c,&local_7c,&local_80,0);
      if (local_7c == 0) {
        iVar5 = -1;
      }
      else {
        if (param_6 == (int *)0x0) {
          param_6 = param_1 + 6;
        }
        if (param_5 == (uint ****)0x0) {
          local_6c = param_5;
          ppppuStack_68 = param_5;
          param_5 = (uint ****)&local_6c;
        }
        iVar5 = gcoSURF_Lock(param_1,0,local_64);
        if (-1 < iVar5) {
          if (bVar7) {
            iVar5 = param_1[0x24];
          }
          else {
            iVar5 = param_1[0x21];
          }
          iVar5 = gco2D_SetTargetEx(local_90,iVar5,param_1[0x13],param_1[0xf],param_1[10],
                                    param_1[0xb]);
          if ((-1 < iVar5) &&
             ((local_80 == 0 || (iVar5 = gco2D_FlushBrush(local_90,param_7,param_1[4]), -1 < iVar5))
             )) {
            iVar1 = param_6[3];
            local_64[3] = (uint)*param_5 & 7;
            iVar5 = (param_6[2] - *param_6) + local_64[3];
            iVar3 = param_6[1];
            if ((iVar5 + 7U & 0xfffffff8) == 8) {
              local_a4 = 0;
              local_94 = 0xfffffffc;
              local_a0 = 8;
            }
            else if ((iVar5 + 0xfU & 0xfffffff0) == 0x10) {
              local_a4 = 1;
              local_94 = 0xfffffffe;
              local_a0 = 0x10;
            }
            else {
              local_a0 = iVar5 + 0x1fU & 0xffffffe0;
              local_a4 = 3;
              local_94 = 0xffffffff;
            }
            local_50 = 0;
            uStack_4c = 0;
            local_54 = 0;
            iVar5 = gco2D_SetSource(local_90,local_64 + 3);
            if ((-1 < iVar5) &&
               (iVar5 = gco2D_SetMonochromeSource
                                  (local_90,param_10,param_11,local_a4,0,param_12,param_13,param_14)
               , -1 < iVar5)) {
              iVar5 = gco2D_GetMaximumDataCount();
              uVar6 = iVar1 - iVar3;
              uVar2 = FUN_000378e0(iVar5 << 5,local_a0);
              local_2c = param_5[1];
              local_38 = (int)*param_5 - local_64[3];
              local_30 = local_38 + local_a0;
              local_48 = *param_6;
              local_3c = param_6[1];
              local_40 = param_6[2];
              do {
                uVar4 = local_94 & uVar2;
                if (uVar6 <= (local_94 & uVar2)) {
                  uVar4 = uVar6;
                }
                local_34 = local_2c;
                local_44 = local_3c;
                local_3c = local_3c + uVar4;
                local_2c = (uint ***)((int)local_2c + uVar4);
                iVar5 = gco2D_MonoBlit(local_90,param_2,param_4,&local_38,param_3,local_a4,&local_48
                                       ,param_8,param_9,param_1[4]);
              } while ((-1 < iVar5) && (uVar6 = uVar6 - uVar4, uVar6 != 0));
            }
          }
        }
      }
    }
  }
LAB_0002162e:
  if (local_64[0] != 0) {
    gcoSURF_Unlock(param_1);
  }
  if (bVar7) {
    FUN_00028d54(0);
  }
LAB_00021608:
  gcoOS_DebugStatus2Name(iVar5);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar5;
}
