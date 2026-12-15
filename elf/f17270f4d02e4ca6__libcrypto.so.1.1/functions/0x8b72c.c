// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008b72c
// 地址：0x8b72c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0008b72c(undefined4 *param_1,uint *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar1 = (ulonglong)*param_2 * (ulonglong)*param_2;
  *param_1 = (int)uVar1;
  lVar2 = (ulonglong)param_2[1] * (ulonglong)*param_2;
  lVar3 = lVar2 + (uVar1 >> 0x20);
  param_1[1] = (int)(lVar3 + lVar2);
  uVar1 = (ulonglong)param_2[1] * (ulonglong)param_2[1] + ((ulonglong)(lVar3 + lVar2) >> 0x20);
  uVar6 = (uint)(uVar1 >> 0x20);
  if (CARRY4((uint)((ulonglong)lVar3 >> 0x20),
             (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar3))) {
    uVar6 = uVar6 + 1;
  }
  uVar1 = (ulonglong)param_2[2] * (ulonglong)*param_2 + (uVar1 & 0xffffffff);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar5 + uVar6;
  uVar6 = (uint)CARRY4(uVar5,uVar6);
  lVar2 = (ulonglong)param_2[2] * (ulonglong)*param_2 + (uVar1 & 0xffffffff);
  param_1[2] = (int)lVar2;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar4,uVar5)) {
    uVar6 = uVar6 + 1;
  }
  uVar1 = (ulonglong)param_2[3] * (ulonglong)*param_2 + (ulonglong)(uVar4 + uVar5);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar6 + uVar5;
  uVar5 = (uint)CARRY4(uVar6,uVar5);
  uVar1 = (ulonglong)param_2[3] * (ulonglong)*param_2 + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar4 + uVar7;
  if (CARRY4(uVar4,uVar7)) {
    uVar5 = uVar5 + 1;
  }
  uVar1 = (ulonglong)param_2[2] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar6 + uVar7;
  if (CARRY4(uVar6,uVar7)) {
    uVar5 = uVar5 + 1;
  }
  lVar2 = (ulonglong)param_2[2] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
  param_1[3] = (int)lVar2;
  if (CARRY4(uVar4,uVar6)) {
    uVar5 = uVar5 + 1;
  }
  uVar1 = (ulonglong)param_2[2] * (ulonglong)param_2[2] + (ulonglong)(uVar4 + uVar6);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar5 + uVar6;
  uVar6 = (uint)CARRY4(uVar5,uVar6);
  uVar1 = (ulonglong)param_2[3] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar5 = uVar4 + uVar7;
  if (CARRY4(uVar4,uVar7)) {
    uVar6 = uVar6 + 1;
  }
  lVar2 = (ulonglong)param_2[3] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  param_1[4] = (int)lVar2;
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar5,uVar4)) {
    uVar6 = uVar6 + 1;
  }
  uVar1 = (ulonglong)param_2[3] * (ulonglong)param_2[2] + (ulonglong)(uVar5 + uVar4);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar6 + uVar5;
  uVar6 = (uint)CARRY4(uVar6,uVar5);
  lVar2 = (ulonglong)param_2[3] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  param_1[5] = (int)lVar2;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar4,uVar5)) {
    uVar6 = uVar6 + 1;
  }
  lVar2 = (ulonglong)param_2[3] * (ulonglong)param_2[3] + (ulonglong)(uVar4 + uVar5);
  param_1[6] = (int)lVar2;
  param_1[7] = uVar6 + (int)((ulonglong)lVar2 >> 0x20);
  return;
}
