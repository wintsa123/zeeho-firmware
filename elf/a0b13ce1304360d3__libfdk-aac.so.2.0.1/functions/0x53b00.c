// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_00099df8、FUN_0009a1a4，操作全局量 LAB_00053ea8、LAB_00053c86，根据条件分支处理，包含循环遍历。
// 名称：FUN_00053b00
// 地址：0x53b00
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00053b00(int *param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;

  if (param_3[9] == 0) {
    FUN_0009a184(param_3 + 2,param_3[1],0,param_4,param_4);
  }
  else if (param_3[1] != 0) {
    FUN_00099f5c(param_3 + 2,*param_3);
  }
  puVar6 = param_3 + 2;
  uVar8 = 0;
  *param_3 = 0;
  param_3[1] = 0;
  iVar1 = FUN_0009a1c8(puVar6);
  if (iVar1 < 0x3f) {
    return 0x101;
  }
  uVar5 = param_3[1];
  uVar3 = 8 - uVar5;
  if ((int)uVar3 < 1) {
    uVar3 = *param_3;
  }
  else {
    if (uVar3 != 0x20) {
      uVar8 = *param_3 << (uVar3 & 0xff);
    }
    uVar3 = FUN_00099df8(puVar6);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar3;
  }
  uVar5 = uVar5 - 8;
  param_3[1] = uVar5;
  if (((uVar3 >> (uVar5 & 0xff) | uVar8) & 0xff) != 0x41) {
    return 0x102;
  }
  uVar8 = 8 - uVar5;
  if ((int)uVar8 < 1) {
    uVar8 = 0;
  }
  else {
    if (uVar8 == 0x20) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar3 << (uVar8 & 0xff);
    }
    uVar3 = FUN_00099df8(puVar6);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar3;
  }
  uVar5 = uVar5 - 8;
  param_3[1] = uVar5;
  if (((uVar3 >> (uVar5 & 0xff) | uVar8) & 0xff) != 0x44) {
    return 0x102;
  }
  uVar8 = 8 - uVar5;
  if ((int)uVar8 < 1) {
    uVar8 = 0;
  }
  else {
    if (uVar8 == 0x20) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar3 << (uVar8 & 0xff);
    }
    uVar3 = FUN_00099df8(puVar6);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar3;
  }
  uVar5 = uVar5 - 8;
  param_3[1] = uVar5;
  if (((uVar3 >> (uVar5 & 0xff) | uVar8) & 0xff) != 0x49) {
    return 0x102;
  }
  uVar8 = 8 - uVar5;
  if ((int)uVar8 < 1) {
    uVar8 = 0;
  }
  else {
    if (uVar8 == 0x20) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar3 << (uVar8 & 0xff);
    }
    uVar3 = FUN_00099df8(puVar6);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar3;
  }
  uVar5 = uVar5 - 8;
  param_3[1] = uVar5;
  if (((uVar3 >> (uVar5 & 0xff) | uVar8) & 0xff) != 0x46) {
    return 0x102;
  }
  uVar8 = 1 - uVar5;
  if ((int)uVar8 < 1) {
    uVar8 = 0;
  }
  else {
    if (uVar8 == 0x20) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar3 << (uVar8 & 0xff);
    }
    uVar3 = FUN_00099df8(puVar6);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar3;
  }
  uVar2 = uVar5 - 1;
  param_3[1] = uVar2;
  uVar8 = (uVar3 >> (uVar2 & 0xff) | uVar8) & 1;
  *(char *)(param_1 + 2) = (char)uVar8;
  if (uVar8 != 0) {
    uVar8 = param_3[9];
    if (uVar2 < 0x49) {
      if (uVar8 == 0) {
        FUN_0009a184(puVar6);
        uVar8 = param_3[9];
      }
      else if (uVar2 != 0) goto LAB_00053ea8;
    }
    else {
      if (uVar8 == 0) {
        uVar2 = uVar5 - 0x49;
        param_3[1] = uVar2;
        goto LAB_00053c86;
      }
LAB_00053ea8:
      FUN_00099f5c(puVar6,uVar3,uVar2);
      uVar8 = param_3[9];
    }
    *param_3 = 0;
    param_3[1] = 0;
    FUN_0009a1a4(puVar6,0x48,uVar8 & 0xff);
    uVar2 = param_3[1];
  }
LAB_00053c86:
  uVar8 = 1 - uVar2;
  if ((int)uVar8 < 1) {
    uVar8 = *param_3;
    bVar9 = 0;
  }
  else {
    if (uVar8 == 0x20) {
      bVar9 = 0;
    }
    else {
      bVar9 = (byte)(*param_3 << (uVar8 & 0xff));
    }
    uVar8 = FUN_00099df8(puVar6);
    uVar2 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar2 = uVar2 - 1;
  param_3[1] = uVar2;
  uVar3 = 1 - uVar2;
  *(byte *)((int)param_1 + 9) = ((byte)(uVar8 >> (uVar2 & 0xff)) | bVar9) & 1;
  if ((int)uVar3 < 1) {
    bVar9 = 0;
  }
  else {
    if (uVar3 == 0x20) {
      bVar9 = 0;
    }
    else {
      bVar9 = (byte)(uVar8 << (uVar3 & 0xff));
    }
    uVar8 = FUN_00099df8(puVar6);
    uVar2 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar2 = uVar2 - 1;
  param_3[1] = uVar2;
  uVar3 = 1 - uVar2;
  *(byte *)((int)param_1 + 10) = ((byte)(uVar8 >> (uVar2 & 0xff)) | bVar9) & 1;
  if ((int)uVar3 < 1) {
    bVar9 = 0;
  }
  else {
    if (uVar3 == 0x20) {
      bVar9 = 0;
    }
    else {
      bVar9 = (byte)(uVar8 << (uVar3 & 0xff));
    }
    uVar8 = FUN_00099df8(puVar6);
    uVar2 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar2 = uVar2 - 1;
  param_3[1] = uVar2;
  uVar3 = 0x10 - uVar2;
  *(byte *)((int)param_1 + 0xb) = ((byte)(uVar8 >> (uVar2 & 0xff)) | bVar9) & 1;
  if ((int)uVar3 < 1) {
    uVar3 = 0;
  }
  else {
    if (uVar3 == 0x20) {
      uVar3 = 0;
    }
    else {
      uVar3 = uVar8 << (uVar3 & 0xff);
    }
    uVar8 = FUN_00099df8(puVar6);
    uVar2 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar2 = uVar2 - 0x10;
  param_3[1] = uVar2;
  uVar7 = 7 - uVar2;
  uVar5 = ((uVar8 >> (uVar2 & 0xff) | uVar3) & 0xffff) << 7;
  uVar3 = uVar7;
  if ((int)uVar7 < 1) {
    uVar3 = 0;
  }
  param_1[1] = uVar5;
  if (0 < (int)uVar7) {
    if (uVar3 == 0x20) {
      uVar3 = 0;
    }
    else {
      uVar3 = uVar8 << (uVar3 & 0xff);
    }
    uVar8 = FUN_00099df8(puVar6);
    uVar5 = param_1[1];
    uVar2 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar2 = uVar2 - 7;
  param_3[1] = uVar2;
  uVar7 = 4 - uVar2;
  param_1[1] = uVar5 | (uVar8 >> (uVar2 & 0xff) | uVar3) & 0x7f;
  if ((int)uVar7 < 1) {
    uVar3 = 0;
  }
  else {
    if (uVar7 == 0x20) {
      uVar3 = 0;
    }
    else {
      uVar3 = uVar8 << (uVar7 & 0xff);
    }
    uVar8 = FUN_00099df8(puVar6);
    uVar2 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar5 = uVar2 - 4;
  param_3[1] = uVar5;
  iVar4 = ((uVar8 >> (uVar5 & 0xff) | uVar3) & 0xf) + 1;
  *param_1 = iVar4;
  if (*(char *)((int)param_1 + 0xb) == '\0') {
    if (uVar5 < 0x15) {
      uVar3 = param_3[9];
      if (uVar3 == 0) {
        FUN_0009a184(puVar6,uVar5);
        uVar3 = param_3[9];
      }
      else if (uVar5 != 0) goto LAB_00053e7e;
LAB_00053e8a:
      *param_3 = 0;
      param_3[1] = 0;
      FUN_0009a1a4(puVar6,0x14,uVar3 & 0xff);
      iVar4 = *param_1;
      goto LAB_00053e0e;
    }
    if (param_3[9] != 0) {
LAB_00053e7e:
      FUN_00099f5c(puVar6,uVar8,uVar5);
      uVar3 = param_3[9];
      goto LAB_00053e8a;
    }
    param_3[1] = uVar2 - 0x18;
    if (iVar4 != 0) goto LAB_00053e12;
LAB_00053ed2:
    FUN_0009a184(puVar6,param_3[1],0);
    uVar8 = param_3[9];
  }
  else {
LAB_00053e0e:
    if (0 < iVar4) {
LAB_00053e12:
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        FUN_00055140(param_2,param_3,iVar1);
      } while (iVar4 < *param_1);
    }
    if (param_3[9] == 0) goto LAB_00053ed2;
    if (param_3[1] == 0) {
      *param_3 = 0;
      goto LAB_00053e38;
    }
    FUN_00099f5c(puVar6,*param_3);
    uVar8 = param_3[9];
  }
  *param_3 = 0;
  param_3[1] = 0;
  if (uVar8 == 0) {
    iVar4 = FUN_0009a1c8(puVar6);
    FUN_0009a1a4(puVar6,iVar4 - iVar1 & 7,(char)param_3[9]);
    return 0;
  }
LAB_00053e38:
  iVar4 = FUN_0009a1c8(puVar6);
  FUN_00099f5c(puVar6,0,iVar1 - iVar4 & 7);
  return 0;
}
