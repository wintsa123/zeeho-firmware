// 功能：实现 lzo1c_999_compress_callback：转换、编码或序列化数据；调用 memset、memcpy、FUN_00018d5c、_lzo1c_store_run，操作全局量 LAB_000193d6、LAB_000192ea，根据条件分支处理，包含循环遍历。
// 名称：lzo1c_999_compress_callback
// 地址：0x191e8
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

int lzo1c_999_compress_callback
              (byte *param_1,uint param_2,byte *param_3,undefined4 *param_4,undefined4 *param_5,
              int param_6,int param_7)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar9;
  byte *pbVar8;
  uint uVar10;
  undefined4 uVar11;
  bool bVar12;
  bool bVar13;
  undefined4 local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  byte *local_70;
  byte *pbStack_6c;
  byte *local_68;
  int local_60;
  undefined4 local_5c;
  byte *local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  int local_44;
  uint local_40;
  byte *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_3c = param_3 + 1;
  param_5[7] = 0;
  local_2c = 0;
  local_30 = 0;
  local_34 = 0;
  pbVar6 = param_1 + param_2;
  local_38 = 0;
  local_40 = 0;
  local_7c = 0;
  uStack_78 = 0;
  local_58 = (byte *)0x0;
  uStack_54 = 0;
  local_5c = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_50 = 0;
  local_44 = 0;
  param_5[8] = 0;
  param_5[5] = 0;
  param_5[2] = 2;
  *param_5 = 0x3fff;
  param_5[1] = 0x800;
  param_5[0xb] = &local_8c;
  param_5[3] = 0x800;
  param_5[4] = 0x800;
  local_60 = param_6;
  param_5[6] = 0;
  param_5[0x15] = 0x3fff;
  param_5[0x13] = 0x47ff;
  param_5[0x14] = (int)param_5 + 0x485b;
  local_8c = 1;
  local_70 = param_1;
  pbStack_6c = param_1;
  local_68 = pbVar6;
  memset(param_5 + 0x7c16,0,0x8000);
  param_5[9] = param_2;
  param_5[0x10] = 0;
  param_5[0xd] = 0;
  param_5[0xe] = 0;
  param_5[0xf] = 0;
  param_5[0x11] = 0;
  param_5[0x16] = 0;
  if (param_2 == 0) {
    param_5[0x12] = 0x800;
LAB_000193d6:
    *(undefined1 *)((int)param_5 + param_2 + 0x5e) = 0;
    *(undefined1 *)((int)param_5 + param_2 + 0x5d) = 0;
    *(undefined1 *)((int)param_5 + param_2 + 0x5c) = 0;
  }
  else {
    if (0x800 < param_2) {
      param_5[9] = 0x800;
      memcpy(param_5 + 0x17,param_1,0x800);
      local_70 = param_1 + 0x800;
      param_5[0x10] = 0x800;
      param_5[0x12] = 0x800;
      param_5[5] = 0;
      goto joined_r0x000193ee;
    }
    memcpy(param_5 + 0x17,param_1,param_2);
    param_5[0x10] = param_2;
    param_5[0x12] = 0x800;
    local_70 = pbVar6;
    if (param_2 < 3) goto LAB_000193d6;
  }
  param_5[5] = 0;
joined_r0x000193ee:
  if (param_7 != 0) {
    param_5[3] = param_7;
  }
  iVar4 = FUN_00018d5c(&local_8c,param_5,0);
  if (iVar4 == 0) {
    pbVar6 = param_3;
    if (local_88 != 0) {
      uVar7 = 0;
      do {
        uVar3 = local_80;
        uVar2 = local_84;
        if (uVar7 == 0) {
          param_1 = local_70 + -local_88;
        }
        if ((local_84 < 3) || (0x2000 < local_80 && local_84 < 4)) {
          uVar7 = uVar7 + 1;
          FUN_00018d5c(&local_8c,param_5,1,0);
LAB_000192ea:
          local_58 = (byte *)((int)pbVar6 - (int)param_3);
        }
        else {
          cVar1 = (char)local_84;
          if (uVar7 != 0) {
            if (uVar7 == 1) {
              if (local_40 != 3) {
LAB_00019332:
                uVar10 = (uint)(local_3c != pbVar6);
                goto joined_r0x00019340;
              }
              bVar13 = 0x1fff < local_80;
              bVar12 = local_80 == 0x2000;
              if (local_80 < 0x2001) {
                bVar13 = 7 < local_84;
                bVar12 = local_84 == 8;
              }
              bVar12 = !bVar13 || bVar12;
              uVar11 = 1;
LAB_000194f8:
              pbVar6[-2] = pbVar6[-2] & 0x1f;
              pbVar5 = pbVar6 + 1;
              *pbVar6 = *param_1;
              local_38 = local_38 + 1;
              param_1 = param_1 + 1;
            }
            else if (uVar7 == 3) {
              if (local_3c != pbVar6) goto LAB_000194ce;
              bVar13 = 7 < local_84;
              bVar12 = local_84 == 8;
              if (local_84 < 9) {
                bVar13 = 0x1fff < local_80;
                bVar12 = local_80 == 0x2000;
              }
              uVar11 = 1;
              if (!bVar13 || bVar12) {
                bVar12 = true;
              }
              else {
                bVar12 = false;
              }
LAB_00019558:
              pbVar5 = pbVar6 + -1;
              pbVar6[-2] = pbVar6[-2] | (byte)(uVar7 << 6);
              pbVar9 = param_1;
              do {
                pbVar8 = pbVar9 + 1;
                pbVar5 = pbVar5 + 1;
                *pbVar5 = *pbVar9;
                pbVar9 = pbVar8;
              } while (pbVar8 != param_1 + uVar7);
              pbVar5 = pbVar6 + uVar7;
              local_34 = local_34 + 1;
              param_1 = pbVar8;
            }
            else {
              if (uVar7 == 2) goto LAB_00019332;
LAB_000194ce:
              uVar10 = 1;
joined_r0x00019340:
              if (local_84 < local_88) goto LAB_00019344;
              bVar13 = 7 < local_84;
              bVar12 = local_84 == 8;
              if (local_84 < 9) {
                bVar13 = 0x1fff < local_80;
                bVar12 = local_80 == 0x2000;
              }
              uVar11 = 1;
              bVar12 = !bVar13 || bVar12;
              if (uVar7 != 1) goto LAB_00019384;
LAB_000194f0:
              if (local_40 == 3) goto LAB_000194f8;
LAB_0001938a:
              if (pbVar6 == local_3c) goto LAB_00019558;
              pbVar5 = (byte *)_lzo1c_store_run(pbVar6,param_1,uVar7);
            }
LAB_000193a0:
            local_40 = uVar2;
joined_r0x0001946e:
            if (bVar12) {
              pbVar6 = pbVar5 + 2;
              *pbVar5 = (byte)(uVar3 - 1) & 0x1f | (cVar1 + -1) * ' ';
              pbVar5[1] = (byte)(uVar3 - 1 >> 5);
              local_30 = local_30 + 1;
            }
            else {
              if (uVar2 < 0x23) {
                *pbVar5 = cVar1 - 3U | 0x20;
              }
              else {
                uVar7 = uVar2 - 0x22;
                *pbVar5 = 0x20;
                for (; pbVar5 = pbVar5 + 1, 0xff < uVar7; uVar7 = uVar7 - 0xff) {
                  *pbVar5 = 0;
                }
                *pbVar5 = (byte)uVar7;
              }
              pbVar6 = pbVar5 + 3;
              pbVar5[1] = (byte)uVar3 & 0x3f;
              pbVar5[2] = (byte)(uVar3 >> 6);
              local_2c = local_2c + 1;
              local_40 = 0;
              local_3c = pbVar6;
            }
            FUN_00018d5c(&local_8c,param_5,uVar2,uVar11);
            uVar7 = 0;
            goto LAB_000192ea;
          }
          if (((local_40 != 3) && (local_3c != pbVar6)) || (local_88 <= local_84)) {
            bVar13 = 0x1fff < local_80;
            bVar12 = local_80 == 0x2000;
            if (local_80 < 0x2001) {
              bVar13 = 7 < local_84;
              bVar12 = local_84 == 8;
            }
            uVar11 = 1;
            if (!bVar13 || bVar12) {
              bVar12 = true;
            }
            else {
              bVar12 = false;
            }
LAB_00019468:
            local_40 = 0;
            pbVar5 = pbVar6;
            goto joined_r0x0001946e;
          }
          uVar10 = 0;
LAB_00019344:
          FUN_00018d5c(&local_8c,param_5,1,0);
          bVar13 = 7 < uVar2;
          bVar12 = uVar2 == 8;
          if (uVar2 < 9) {
            bVar13 = 0x1fff < uVar3;
            bVar12 = uVar3 == 0x2000;
          }
          if (!bVar13 || bVar12) {
            bVar12 = true;
            if (0x2000 < local_80) {
              uVar10 = uVar10 + 1;
            }
          }
          else {
            bVar12 = false;
          }
          if (local_84 < uVar10 + uVar2) {
            uVar11 = 2;
            if (uVar7 != 0) {
              if (uVar7 == 1) goto LAB_000194f0;
LAB_00019384:
              if (uVar7 < 4) goto LAB_0001938a;
              pbVar5 = (byte *)_lzo1c_store_run(pbVar6,param_1,uVar7);
              pbVar6 = pbVar5;
              if (uVar7 < 0x118) goto LAB_000193a0;
            }
            goto LAB_00019468;
          }
          uVar7 = uVar7 + 1;
          local_44 = local_44 + 1;
        }
      } while (local_88 != 0);
      if (uVar7 != 0) {
        pbVar6 = (byte *)_lzo1c_store_run(pbVar6,param_1,uVar7);
      }
    }
    *pbVar6 = 0x21;
    pbVar6[1] = 0;
    pbVar6[2] = 0;
    local_58 = pbVar6 + (3 - (int)param_3);
    *param_4 = local_58;
    if ((local_60 != 0) && (*(code **)(local_60 + 8) != (code *)0x0)) {
      (**(code **)(local_60 + 8))(local_60,local_5c);
    }
  }
  return iVar4;
}
