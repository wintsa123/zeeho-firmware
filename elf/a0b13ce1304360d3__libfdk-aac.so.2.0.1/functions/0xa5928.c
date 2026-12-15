// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_0009a184、FUN_00099f5c、FUN_0009a1c8，操作全局量 DAT_000d4b48、PTR_DAT_000e5bf8，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000a5928
// 地址：0xa5928
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a5928(uint *param_1,int param_2,int param_3,byte *param_4,int param_5,int param_6)

{
  short sVar1;
  uint uVar2;
  undefined4 *puVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined *puVar7;
  undefined *puVar8;
  uint *puVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;

  switch(param_2) {
  case 0:
    puVar7 = &DAT_000d4b48;
    puVar8 = (&PTR_DAT_000e5bf8)[param_3];
    break;
  case 1:
    puVar8 = (&PTR_DAT_000e5c1c)[param_3];
    puVar7 = &DAT_000d4bc0;
    break;
  case 2:
    puVar8 = &DAT_000d29e0 + param_3 * 0x1c;
    puVar7 = &DAT_000d4bdc;
    break;
  case 3:
    puVar8 = (&PTR_DAT_000e5bd4)[param_3];
    puVar7 = &DAT_000d4bf8;
    break;
  default:
    return 0xffffffff;
  }
  if (param_6 != 0) {
    uVar5 = param_1[1];
    iVar6 = 0;
    puVar3 = &DAT_000c5e24;
    do {
      uVar2 = 1 - uVar5;
      uVar11 = 0;
      if ((int)uVar2 < 1) {
        uVar2 = *param_1;
      }
      else {
        if (uVar2 != 0x20) {
          puVar3 = (undefined4 *)*param_1;
        }
        uVar11 = 0;
        if (uVar2 != 0x20) {
          uVar11 = (int)puVar3 << (uVar2 & 0xff);
        }
        uVar2 = FUN_00099df8(param_1 + 2);
        uVar5 = param_1[1] + 0x20;
        *param_1 = uVar2;
      }
      uVar5 = uVar5 - 1;
      param_1[1] = uVar5;
      puVar3 = (undefined4 *)(((uVar2 >> (uVar5 & 0xff) | uVar11) & 1) + iVar6 * 2);
      iVar6 = (int)*(short *)(puVar7 + (int)puVar3 * 2);
    } while (0 < iVar6);
    *param_4 = ~(byte)*(short *)(puVar7 + (int)puVar3 * 2);
  }
  if (param_6 < param_5) {
    puVar9 = param_1 + 2;
    pbVar10 = param_4 + param_6 + -1;
    do {
      if (param_1[9] == 0) {
        FUN_0009a184(puVar9,param_1[1]);
      }
      else if (param_1[1] != 0) {
        FUN_00099f5c(puVar9,*param_1);
      }
      param_1[1] = 0;
      *param_1 = 0;
      iVar6 = FUN_0009a1c8(puVar9);
      if (iVar6 < 1) {
        return 0xffffffff;
      }
      uVar2 = 0;
      uVar5 = param_1[1];
      puVar3 = &DAT_000c5e24;
      do {
        uVar11 = 1 - uVar5;
        uVar12 = 0;
        if ((int)uVar11 < 1) {
          uVar11 = *param_1;
        }
        else {
          if (uVar11 != 0x20) {
            puVar3 = (undefined4 *)*param_1;
          }
          uVar12 = 0;
          if (uVar11 != 0x20) {
            uVar12 = (int)puVar3 << (uVar11 & 0xff);
          }
          uVar11 = FUN_00099df8(puVar9);
          uVar5 = param_1[1] + 0x20;
          *param_1 = uVar11;
        }
        uVar5 = uVar5 - 1;
        param_1[1] = uVar5;
        puVar3 = (undefined4 *)((uVar11 >> (uVar5 & 0xff) | uVar12) & 1);
        sVar1 = *(short *)(puVar8 + ((int)puVar3 + uVar2 * 2) * 2);
        uVar2 = (uint)sVar1;
      } while (0 < (int)uVar2);
      if (param_2 == 2) {
LAB_000a5b08:
        bVar4 = (byte)~uVar2;
      }
      else {
        bVar4 = 0;
        if (~uVar2 != 0) {
          if (param_1[9] == 0) {
            FUN_0009a184(puVar9);
          }
          else if (uVar5 != 0) {
            FUN_00099f5c(puVar9,uVar11,uVar5);
          }
          param_1[1] = 0;
          *param_1 = 0;
          iVar6 = FUN_0009a1c8(puVar9);
          if (iVar6 < 1) {
            return 0xffffffff;
          }
          uVar11 = param_1[1];
          uVar5 = 1 - uVar11;
          if ((int)uVar5 < 1) {
            uVar5 = *param_1;
            uVar12 = 0;
          }
          else {
            if (uVar5 == 0x20) {
              uVar12 = 0;
            }
            else {
              uVar12 = *param_1 << (uVar5 & 0xff);
            }
            uVar5 = FUN_00099df8(puVar9);
            uVar11 = param_1[1] + 0x20;
            *param_1 = uVar5;
          }
          param_1[1] = uVar11 - 1;
          if (((uVar12 | uVar5 >> (uVar11 - 1 & 0xff)) & 1) == 0) goto LAB_000a5b08;
          bVar4 = (char)sVar1 + 1;
        }
      }
      pbVar10 = pbVar10 + 1;
      *pbVar10 = bVar4;
    } while (param_4 + param_5 + -1 != pbVar10);
  }
  return 0;
}
