// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_0009a1a4、FUN_00099f5c、FUN_00099df8，操作全局量 LAB_00054c38、LAB_00054c48，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00054c24
// 地址：0x54c24
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00054c24(uint *param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  if (param_2 == 0) {
    uVar1 = param_1[1];
    if (uVar1 < 7) {
      uVar2 = param_1[9];
      if (uVar2 == 0) {
        FUN_0009a184(param_1 + 2);
        uVar2 = param_1[9];
      }
      else {
        uVar5 = param_4;
        if (uVar1 != 0) goto LAB_00054c38;
      }
LAB_00054c48:
      param_1[1] = 0;
      iVar6 = 0x10;
      *param_1 = 0;
      FUN_0009a1a4(param_1 + 2,6,uVar2 & 0xff);
      uVar1 = param_1[1];
      if (8 < uVar1) goto LAB_00054cc0;
LAB_00054c60:
      uVar2 = param_1[9];
      if (uVar2 == 0) goto LAB_00054d56;
      if (uVar1 != 0) goto LAB_00054cc4;
    }
    else {
      uVar5 = param_1[9];
      if (param_1[9] != 0) {
LAB_00054c38:
        FUN_00099f5c(param_1 + 2,*param_1,uVar1,uVar5,param_4);
        uVar2 = param_1[9];
        goto LAB_00054c48;
      }
      uVar1 = uVar1 - 6;
      iVar6 = 0x10;
      param_1[1] = uVar1;
      if (8 < uVar1) goto LAB_00054ce0;
LAB_00054d56:
      FUN_0009a184(param_1 + 2,uVar1,0);
      uVar2 = param_1[9];
    }
LAB_00054c6c:
    *param_1 = 0;
    param_1[1] = 0;
    FUN_0009a1a4(param_1 + 2,8,uVar2 & 0xff);
    uVar1 = param_1[1];
    if (uVar1 != 0) goto LAB_00054ce2;
    uVar2 = FUN_00099df8(param_1 + 2);
    uVar1 = 0x1e;
    param_1[1] = 0x1e;
    *param_1 = uVar2;
    uVar5 = ((int)(uVar2 << 1) >> 0x1f) * -6 + ((int)uVar2 >> 0x1f) * -5;
    iVar6 = iVar6 + uVar5;
LAB_00054c9e:
    uVar4 = param_1[9];
    if (uVar4 == 0) {
      param_1[1] = uVar1 - uVar5;
      return iVar6;
    }
    uVar2 = *param_1;
  }
  else {
    uVar1 = param_1[1];
    iVar6 = 10;
    if (uVar1 < 9) goto LAB_00054c60;
LAB_00054cc0:
    if (param_1[9] != 0) {
LAB_00054cc4:
      FUN_00099f5c(param_1 + 2,*param_1,uVar1);
      uVar2 = param_1[9];
      goto LAB_00054c6c;
    }
LAB_00054ce0:
    uVar1 = uVar1 - 8;
LAB_00054ce2:
    uVar2 = *param_1;
    uVar5 = uVar1 - 1;
    param_1[1] = uVar5;
    uVar3 = uVar2 >> (uVar5 & 0xff) & 1;
    if (uVar5 == 0) {
      uVar1 = FUN_00099df8(param_1 + 2);
      param_1[1] = 0x1f;
      *param_1 = uVar1;
      uVar5 = ((int)uVar1 >> 0x1f) * -6 + uVar3 * 5;
      uVar1 = 0x1f;
      iVar6 = iVar6 + uVar5;
      goto LAB_00054c9e;
    }
    uVar1 = uVar1 - 2;
    uVar4 = 6;
    param_1[1] = uVar1;
    uVar5 = (uVar2 >> (uVar1 & 0xff) & 1) * 6 + uVar3 * 5;
    iVar6 = iVar6 + uVar5;
    if (uVar5 < uVar1) goto LAB_00054c9e;
    uVar3 = param_1[9];
    if (uVar3 == 0) {
      FUN_0009a184(param_1 + 2);
      uVar3 = param_1[9];
      goto LAB_00054d1c;
    }
    if (uVar1 == 0) goto LAB_00054d1c;
  }
  FUN_00099f5c(param_1 + 2,uVar2,uVar1,uVar4,param_4);
  uVar3 = param_1[9];
LAB_00054d1c:
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0009a1a4(param_1 + 2,uVar5,uVar3 & 0xff);
  return iVar6;
}
