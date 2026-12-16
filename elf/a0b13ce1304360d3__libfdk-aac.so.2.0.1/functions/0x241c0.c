// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_00099df8、FUN_0009a1a4，操作全局量 LAB_000241fc、LAB_0002425c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000241c0
// 地址：0x241c0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_000241c0(uint *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;

  if (param_1[9] == 0) {
    FUN_0009a184(param_1 + 2,param_1[1],0);
  }
  else if (param_1[1] != 0) {
    FUN_00099f5c(param_1 + 2,*param_1);
  }
  puVar6 = param_1 + 2;
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = FUN_0009a1c8(puVar6);
  uVar4 = (iVar1 - param_2) + *param_3;
  if (uVar4 == 0) {
LAB_000241fc:
    uVar5 = param_1[1];
joined_r0x0002437a:
    if (param_4 != 0) {
      uVar7 = 1 - uVar5;
      if ((int)uVar7 < 1) {
        uVar4 = *param_1;
        uVar7 = 0;
      }
      else {
        if (uVar7 == 0x20) {
          uVar7 = 0;
        }
        else {
LAB_0002425c:
          uVar7 = *param_1 << (uVar7 & 0xff);
        }
        uVar4 = FUN_00099df8(puVar6);
        uVar5 = param_1[1] + 0x20;
        *param_1 = uVar4;
      }
      uVar2 = uVar5 - 1;
      param_1[1] = uVar2;
      uVar5 = uVar5 + 1;
      uVar3 = param_1[9];
      if (uVar5 < 0x20) {
        if (uVar3 == 0) {
          param_1[1] = uVar5;
          FUN_0009a184(puVar6,uVar5);
          *param_1 = 0;
          param_1[1] = 0;
          goto LAB_000242a8;
        }
LAB_00024294:
        if (uVar2 != 0) {
          FUN_00099f5c(puVar6,uVar4,uVar2);
          uVar3 = param_1[9];
        }
      }
      else {
        if (uVar3 != 0) goto LAB_00024294;
        FUN_0009a184(puVar6,uVar2);
        uVar3 = param_1[9];
      }
      *param_1 = 0;
      param_1[1] = 0;
      FUN_0009a184(puVar6,2,uVar3 & 0xff);
LAB_000242a8:
      *param_3 = *param_3 + -1;
      return (uVar4 >> (uVar2 & 0xff) | uVar7) & 1;
    }
    uVar7 = 1 - uVar5;
    uVar4 = 0;
    if ((int)uVar7 < 1) {
      uVar7 = *param_1;
      goto LAB_00024226;
    }
    if (uVar7 != 0x20) {
      uVar4 = *param_1 << (uVar7 & 0xff);
    }
  }
  else {
    uVar5 = param_1[1];
    if (-1 < (int)uVar4) {
      if (uVar4 < uVar5) {
        if (param_1[9] != 0) {
LAB_000242d2:
          FUN_00099f5c(puVar6,*param_1,uVar5);
          uVar7 = param_1[9];
          goto LAB_000242de;
        }
        uVar5 = uVar5 - uVar4;
        param_1[1] = uVar5;
      }
      else {
        uVar7 = param_1[9];
        if (uVar7 == 0) {
          FUN_0009a184(puVar6);
          uVar7 = param_1[9];
        }
        else if (uVar5 != 0) goto LAB_000242d2;
LAB_000242de:
        *param_1 = 0;
        param_1[1] = 0;
        FUN_0009a1a4(puVar6,uVar4,uVar7 & 0xff);
        uVar5 = param_1[1];
      }
      goto joined_r0x0002437a;
    }
    uVar2 = uVar5 - uVar4;
    uVar7 = param_1[9];
    if (0x1f < uVar2) {
      if (uVar7 != 0) goto LAB_00024324;
      FUN_0009a184(puVar6);
      uVar7 = param_1[9];
LAB_00024328:
      *param_1 = 0;
      param_1[1] = 0;
      FUN_0009a184(puVar6,-uVar4,uVar7 & 0xff);
      goto LAB_000241fc;
    }
    if (uVar7 != 0) {
LAB_00024324:
      if (uVar5 != 0) {
        FUN_00099f5c(puVar6,*param_1,uVar5);
        uVar7 = param_1[9];
      }
      goto LAB_00024328;
    }
    param_1[1] = uVar2;
    FUN_0009a184(puVar6,uVar2);
    uVar7 = 1;
    *param_1 = 0;
    param_1[1] = 0;
    uVar4 = 0;
    if (param_4 != 0) goto LAB_0002425c;
  }
  uVar7 = FUN_00099df8(puVar6);
  uVar5 = param_1[1] + 0x20;
  *param_1 = uVar7;
LAB_00024226:
  param_1[1] = uVar5 - 1;
  *param_3 = *param_3 + 1;
  return (uVar7 >> (uVar5 - 1 & 0xff) | uVar4) & 1;
}
