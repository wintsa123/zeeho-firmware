// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022c14
// 地址：0x22c14
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00022c14(uint *param_1,undefined1 *param_2,int param_3,int param_4,short param_5)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;

  bVar5 = *(byte *)(param_4 + 0x10);
  *param_2 = 0;
  if (param_1[1] == 0) {
    uVar1 = FUN_00099df8(param_1 + 2);
    param_1[1] = 0x1f;
    *param_1 = uVar1;
    uVar1 = uVar1 >> 0x1f;
  }
  else {
    uVar1 = param_1[1] - 1;
    param_1[1] = uVar1;
    uVar1 = *param_1 >> (uVar1 & 0xff) & 1;
  }
  *param_2 = (char)uVar1;
  if (uVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_4 + 0xc) != 2) {
    uVar2 = param_1[1];
    uVar1 = 2 - uVar2;
    if ((int)uVar1 < 1) {
      uVar1 = *param_1;
      bVar6 = 0;
    }
    else {
      if (uVar1 == 0x20) {
        bVar6 = 0;
      }
      else {
        bVar6 = (byte)(*param_1 << (uVar1 & 0xff));
      }
      uVar1 = FUN_00099df8(param_1 + 2);
      uVar2 = param_1[1] + 0x20;
      *param_1 = uVar1;
    }
    param_1[1] = uVar2 - 2;
    param_2[1] = ((byte)(uVar1 >> (uVar2 - 2 & 0xff)) | bVar6) & 3;
    uVar1 = param_1[1];
    uVar2 = 6 - uVar1;
    if ((int)uVar2 < 1) {
      uVar2 = *param_1;
      uVar8 = 0;
    }
    else {
      if (uVar2 == 0x20) {
        uVar8 = 0;
      }
      else {
        uVar8 = *param_1 << (uVar2 & 0xff);
      }
      uVar2 = FUN_00099df8(param_1 + 2);
      uVar1 = param_1[1] + 0x20;
      *param_1 = uVar2;
    }
    param_1[1] = uVar1 - 6;
    uVar1 = (uVar2 >> (uVar1 - 6 & 0xff) | uVar8) & 0x3f;
    param_2[2] = (char)uVar1;
    if (uVar1 < bVar5) {
      iVar7 = (int)*(short *)(param_3 + uVar1 * 2);
      pbVar3 = param_2 + 3;
      do {
        uVar2 = param_1[1];
        uVar1 = 5 - uVar2;
        if ((int)uVar1 < 1) {
          uVar1 = *param_1;
          bVar5 = 0;
        }
        else {
          if (uVar1 == 0x20) {
            bVar5 = 0;
          }
          else {
            bVar5 = (byte)(*param_1 << (uVar1 & 0xff));
          }
          uVar1 = FUN_00099df8(param_1 + 2);
          uVar2 = param_1[1] + 0x20;
          *param_1 = uVar1;
        }
        param_1[1] = uVar2 - 5;
        *pbVar3 = (bVar5 | (byte)(uVar1 >> (uVar2 - 5 & 0xff))) & 0x1f;
        uVar2 = param_1[1];
        uVar1 = 4 - uVar2;
        if ((int)uVar1 < 1) {
          uVar1 = *param_1;
          bVar5 = 0;
        }
        else {
          if (uVar1 == 0x20) {
            bVar5 = 0;
          }
          else {
            bVar5 = (byte)(*param_1 << (uVar1 & 0xff));
          }
          uVar1 = FUN_00099df8(param_1 + 2);
          uVar2 = param_1[1] + 0x20;
          *param_1 = uVar1;
        }
        param_1[1] = uVar2 - 4;
        pbVar4 = pbVar3 + 1;
        pbVar3[4] = (bVar5 | (byte)(uVar1 >> (uVar2 - 4 & 0xff))) & 0xf;
        iVar7 = iVar7 + (uint)*pbVar3;
        pbVar3 = pbVar4;
      } while ((int)(pbVar4 + (-3 - (int)param_2)) <= (int)(uint)(byte)param_2[1]);
      if (iVar7 < param_5) {
        return 0;
      }
    }
  }
  return 0x4004;
}
