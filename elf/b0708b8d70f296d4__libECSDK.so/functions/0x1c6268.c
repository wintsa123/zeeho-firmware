// 功能：实现 bn_sqr_comba4：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：bn_sqr_comba4
// 地址：0x1c6268
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void bn_sqr_comba4(undefined4 *param_1,uint *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;

  uVar1 = (ulonglong)*param_2 * (ulonglong)*param_2;
  *param_1 = (int)uVar1;
  lVar2 = (ulonglong)param_2[1] * (ulonglong)*param_2;
  lVar3 = lVar2 + (uVar1 >> 0x20);
  param_1[1] = (int)(lVar3 + lVar2);
  uVar4 = (uint)((ulonglong)(lVar3 + lVar2) >> 0x20);
  uVar8 = param_2[1];
  if (CARRY4((uint)((ulonglong)lVar3 >> 0x20),
             (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar3,(uint)lVar2))) {
    lVar2 = (ulonglong)uVar8 * (ulonglong)uVar8 + (ulonglong)uVar4;
    uVar5 = (undefined4)lVar2;
    iVar6 = (int)((ulonglong)lVar2 >> 0x20);
    uVar4 = 0;
    iVar9 = iVar6 + 1;
    uVar1 = CONCAT44(iVar9,uVar5);
    if (iVar6 == -1) {
      uVar4 = 1;
      uVar1 = CONCAT44(iVar9,uVar5);
    }
  }
  else {
    uVar1 = (ulonglong)uVar8 * (ulonglong)uVar8 + (ulonglong)uVar4;
    uVar4 = 0;
  }
  uVar10 = (uint)(uVar1 >> 0x20);
  uVar1 = (ulonglong)param_2[2] * (ulonglong)*param_2 + (uVar1 & 0xffffffff);
  uVar8 = (uint)(uVar1 >> 0x20);
  uVar7 = uVar8 + uVar10;
  if (CARRY4(uVar8,uVar10)) {
    uVar4 = uVar4 + 1;
  }
  lVar2 = (ulonglong)param_2[2] * (ulonglong)*param_2 + (uVar1 & 0xffffffff);
  param_1[2] = (int)lVar2;
  uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar7,uVar8)) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = (ulonglong)param_2[3] * (ulonglong)*param_2 + (ulonglong)(uVar7 + uVar8);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar8 = uVar4 + uVar7;
  uVar10 = (uint)CARRY4(uVar4,uVar7);
  uVar1 = (ulonglong)param_2[3] * (ulonglong)*param_2 + (uVar1 & 0xffffffff);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar7 = uVar8 + uVar4;
  if (CARRY4(uVar8,uVar4)) {
    uVar10 = uVar10 + 1;
  }
  uVar1 = (ulonglong)param_2[2] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar8 = uVar7 + uVar4;
  if (CARRY4(uVar7,uVar4)) {
    uVar10 = uVar10 + 1;
  }
  lVar2 = (ulonglong)param_2[2] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  param_1[3] = (int)lVar2;
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar8,uVar4)) {
    uVar10 = uVar10 + 1;
  }
  uVar1 = (ulonglong)param_2[2] * (ulonglong)param_2[2] + (ulonglong)(uVar8 + uVar4);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar8 = uVar10 + uVar4;
  uVar4 = (uint)CARRY4(uVar10,uVar4);
  uVar1 = (ulonglong)param_2[3] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar10 = (uint)(uVar1 >> 0x20);
  uVar7 = uVar8 + uVar10;
  if (CARRY4(uVar8,uVar10)) {
    uVar4 = uVar4 + 1;
  }
  lVar2 = (ulonglong)param_2[3] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
  param_1[4] = (int)lVar2;
  if (CARRY4(uVar7,uVar8)) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = (ulonglong)param_2[3] * (ulonglong)param_2[2] + (ulonglong)(uVar7 + uVar8);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar8 = uVar4 + uVar7;
  uVar7 = (uint)CARRY4(uVar4,uVar7);
  lVar2 = (ulonglong)param_2[3] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  param_1[5] = (int)lVar2;
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar8,uVar4)) {
    uVar7 = uVar7 + 1;
  }
  lVar2 = (ulonglong)param_2[3] * (ulonglong)param_2[3] + (ulonglong)(uVar8 + uVar4);
  param_1[6] = (int)lVar2;
  param_1[7] = uVar7 + (int)((ulonglong)lVar2 >> 0x20);
  return;
}
