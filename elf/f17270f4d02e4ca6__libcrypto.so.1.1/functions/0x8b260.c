// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008b260
// 地址：0x8b260
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0008b260(undefined4 *param_1,uint *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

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
  uVar6 = (uint)CARRY4(uVar6,uVar5);
  uVar1 = (ulonglong)param_2[3] * (ulonglong)*param_2 + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar5 = uVar4 + uVar7;
  if (CARRY4(uVar4,uVar7)) {
    uVar6 = uVar6 + 1;
  }
  uVar1 = (ulonglong)param_2[2] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar5 + uVar7;
  if (CARRY4(uVar5,uVar7)) {
    uVar6 = uVar6 + 1;
  }
  lVar2 = (ulonglong)param_2[2] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  param_1[3] = (int)lVar2;
  if (CARRY4(uVar4,uVar5)) {
    uVar6 = uVar6 + 1;
  }
  uVar1 = (ulonglong)param_2[2] * (ulonglong)param_2[2] + (ulonglong)(uVar4 + uVar5);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar6 + uVar5;
  uVar5 = (uint)CARRY4(uVar6,uVar5);
  uVar1 = (ulonglong)param_2[3] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar4 + uVar7;
  if (CARRY4(uVar4,uVar7)) {
    uVar5 = uVar5 + 1;
  }
  uVar1 = (ulonglong)param_2[3] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar6 + uVar7;
  if (CARRY4(uVar6,uVar7)) {
    uVar5 = uVar5 + 1;
  }
  uVar1 = (ulonglong)param_2[4] * (ulonglong)*param_2 + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar4 + uVar7;
  if (CARRY4(uVar4,uVar7)) {
    uVar5 = uVar5 + 1;
  }
  lVar2 = (ulonglong)param_2[4] * (ulonglong)*param_2 + (uVar1 & 0xffffffff);
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  param_1[4] = (int)lVar2;
  if (CARRY4(uVar6,uVar4)) {
    uVar5 = uVar5 + 1;
  }
  uVar1 = (ulonglong)param_2[5] * (ulonglong)*param_2 + (ulonglong)(uVar6 + uVar4);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar5 + uVar6;
  uVar6 = (uint)CARRY4(uVar5,uVar6);
  uVar1 = (ulonglong)param_2[5] * (ulonglong)*param_2 + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar5 = uVar4 + uVar7;
  if (CARRY4(uVar4,uVar7)) {
    uVar6 = uVar6 + 1;
  }
  uVar1 = (ulonglong)param_2[4] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar5 + uVar7;
  if (CARRY4(uVar5,uVar7)) {
    uVar6 = uVar6 + 1;
  }
  uVar1 = (ulonglong)param_2[4] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar5 = uVar4 + uVar7;
  if (CARRY4(uVar4,uVar7)) {
    uVar6 = uVar6 + 1;
  }
  uVar1 = (ulonglong)param_2[3] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar5 + uVar7;
  if (CARRY4(uVar5,uVar7)) {
    uVar6 = uVar6 + 1;
  }
  lVar2 = (ulonglong)param_2[3] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  param_1[5] = (int)lVar2;
  if (CARRY4(uVar4,uVar5)) {
    uVar6 = uVar6 + 1;
  }
  uVar1 = (ulonglong)param_2[3] * (ulonglong)param_2[3] + (ulonglong)(uVar4 + uVar5);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar6 + uVar5;
  uVar5 = (uint)CARRY4(uVar6,uVar5);
  uVar1 = (ulonglong)param_2[4] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar4 + uVar7;
  if (CARRY4(uVar4,uVar7)) {
    uVar5 = uVar5 + 1;
  }
  uVar1 = (ulonglong)param_2[4] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar6 + uVar7;
  if (CARRY4(uVar6,uVar7)) {
    uVar5 = uVar5 + 1;
  }
  uVar1 = (ulonglong)param_2[5] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar4 + uVar7;
  if (CARRY4(uVar4,uVar7)) {
    uVar5 = uVar5 + 1;
  }
  uVar1 = (ulonglong)param_2[5] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar6 + uVar7;
  if (CARRY4(uVar6,uVar7)) {
    uVar5 = uVar5 + 1;
  }
  uVar1 = (ulonglong)param_2[6] * (ulonglong)*param_2 + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar4 + uVar7;
  if (CARRY4(uVar4,uVar7)) {
    uVar5 = uVar5 + 1;
  }
  lVar2 = (ulonglong)param_2[6] * (ulonglong)*param_2 + (uVar1 & 0xffffffff);
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  param_1[6] = (int)lVar2;
  if (CARRY4(uVar6,uVar4)) {
    uVar5 = uVar5 + 1;
  }
  uVar1 = (ulonglong)param_2[7] * (ulonglong)*param_2 + (ulonglong)(uVar6 + uVar4);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar5 + uVar4;
  uVar5 = (uint)CARRY4(uVar5,uVar4);
  uVar1 = (ulonglong)param_2[7] * (ulonglong)*param_2 + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar6 + uVar7;
  if (CARRY4(uVar6,uVar7)) {
    uVar5 = uVar5 + 1;
  }
  uVar1 = (ulonglong)param_2[6] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar4 + uVar7;
  if (CARRY4(uVar4,uVar7)) {
    uVar5 = uVar5 + 1;
  }
  uVar1 = (ulonglong)param_2[6] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar6 + uVar7;
  if (CARRY4(uVar6,uVar7)) {
    uVar5 = uVar5 + 1;
  }
  uVar1 = (ulonglong)param_2[5] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar4 + uVar7;
  if (CARRY4(uVar4,uVar7)) {
    uVar5 = uVar5 + 1;
  }
  uVar1 = (ulonglong)param_2[5] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar6 + uVar7;
  if (CARRY4(uVar6,uVar7)) {
    uVar5 = uVar5 + 1;
  }
  uVar1 = (ulonglong)param_2[4] * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar4 + uVar7;
  if (CARRY4(uVar4,uVar7)) {
    uVar5 = uVar5 + 1;
  }
  lVar2 = (ulonglong)param_2[4] * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  param_1[7] = (int)lVar2;
  if (CARRY4(uVar6,uVar4)) {
    uVar5 = uVar5 + 1;
  }
  uVar1 = (ulonglong)param_2[4] * (ulonglong)param_2[4] + (ulonglong)(uVar6 + uVar4);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar7 = uVar5 + uVar6;
  uVar4 = (uint)CARRY4(uVar5,uVar6);
  uVar1 = (ulonglong)param_2[5] * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar7 + uVar5;
  if (CARRY4(uVar7,uVar5)) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = (ulonglong)param_2[5] * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar5 = uVar6 + uVar7;
  if (CARRY4(uVar6,uVar7)) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = (ulonglong)param_2[6] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar5 + uVar7;
  if (CARRY4(uVar5,uVar7)) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = (ulonglong)param_2[6] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar5 = uVar6 + uVar7;
  if (CARRY4(uVar6,uVar7)) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = (ulonglong)param_2[7] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar5 + uVar7;
  if (CARRY4(uVar5,uVar7)) {
    uVar4 = uVar4 + 1;
  }
  lVar2 = (ulonglong)param_2[7] * (ulonglong)param_2[1] + (uVar1 & 0xffffffff);
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  param_1[8] = (int)lVar2;
  if (CARRY4(uVar6,uVar5)) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = (ulonglong)param_2[7] * (ulonglong)param_2[2] + (ulonglong)(uVar6 + uVar5);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar4 + uVar5;
  uVar7 = (uint)CARRY4(uVar4,uVar5);
  uVar1 = (ulonglong)param_2[7] * (ulonglong)param_2[2] + (uVar1 & 0xffffffff);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar6 + uVar5;
  if (CARRY4(uVar6,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulonglong)param_2[6] * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar4 + uVar5;
  if (CARRY4(uVar4,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulonglong)param_2[6] * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar6 + uVar5;
  if (CARRY4(uVar6,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulonglong)param_2[5] * (ulonglong)param_2[4] + (uVar1 & 0xffffffff);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar4 + uVar5;
  if (CARRY4(uVar4,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  lVar2 = (ulonglong)param_2[5] * (ulonglong)param_2[4] + (uVar1 & 0xffffffff);
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  param_1[9] = (int)lVar2;
  if (CARRY4(uVar6,uVar4)) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulonglong)param_2[5] * (ulonglong)param_2[5] + (ulonglong)(uVar6 + uVar4);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar8 = uVar7 + uVar6;
  uVar4 = (uint)CARRY4(uVar7,uVar6);
  uVar1 = (ulonglong)param_2[6] * (ulonglong)param_2[4] + (uVar1 & 0xffffffff);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = (ulonglong)param_2[6] * (ulonglong)param_2[4] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar5 = uVar6 + uVar7;
  if (CARRY4(uVar6,uVar7)) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = (ulonglong)param_2[7] * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  uVar7 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar5 + uVar7;
  if (CARRY4(uVar5,uVar7)) {
    uVar4 = uVar4 + 1;
  }
  lVar2 = (ulonglong)param_2[7] * (ulonglong)param_2[3] + (uVar1 & 0xffffffff);
  param_1[10] = (int)lVar2;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar6,uVar5)) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = (ulonglong)param_2[7] * (ulonglong)param_2[4] + (ulonglong)(uVar6 + uVar5);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar4 + uVar5;
  uVar7 = (uint)CARRY4(uVar4,uVar5);
  uVar1 = (ulonglong)param_2[7] * (ulonglong)param_2[4] + (uVar1 & 0xffffffff);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar4 = uVar6 + uVar5;
  if (CARRY4(uVar6,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulonglong)param_2[6] * (ulonglong)param_2[5] + (uVar1 & 0xffffffff);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar4 + uVar5;
  if (CARRY4(uVar4,uVar5)) {
    uVar7 = uVar7 + 1;
  }
  lVar2 = (ulonglong)param_2[6] * (ulonglong)param_2[5] + (uVar1 & 0xffffffff);
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  param_1[0xb] = (int)lVar2;
  if (CARRY4(uVar6,uVar4)) {
    uVar7 = uVar7 + 1;
  }
  uVar1 = (ulonglong)param_2[6] * (ulonglong)param_2[6] + (ulonglong)(uVar6 + uVar4);
  uVar6 = (uint)(uVar1 >> 0x20);
  uVar8 = uVar7 + uVar6;
  uVar4 = (uint)CARRY4(uVar7,uVar6);
  uVar1 = (ulonglong)param_2[7] * (ulonglong)param_2[5] + (uVar1 & 0xffffffff);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar8 + uVar5;
  if (CARRY4(uVar8,uVar5)) {
    uVar4 = uVar4 + 1;
  }
  lVar2 = (ulonglong)param_2[7] * (ulonglong)param_2[5] + (uVar1 & 0xffffffff);
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  param_1[0xc] = (int)lVar2;
  if (CARRY4(uVar6,uVar5)) {
    uVar4 = uVar4 + 1;
  }
  uVar1 = (ulonglong)param_2[7] * (ulonglong)param_2[6] + (ulonglong)(uVar6 + uVar5);
  uVar5 = (uint)(uVar1 >> 0x20);
  uVar6 = uVar4 + uVar5;
  uVar5 = (uint)CARRY4(uVar4,uVar5);
  lVar2 = (ulonglong)param_2[7] * (ulonglong)param_2[6] + (uVar1 & 0xffffffff);
  param_1[0xd] = (int)lVar2;
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  if (CARRY4(uVar6,uVar4)) {
    uVar5 = uVar5 + 1;
  }
  lVar2 = (ulonglong)param_2[7] * (ulonglong)param_2[7] + (ulonglong)(uVar6 + uVar4);
  param_1[0xe] = (int)lVar2;
  param_1[0xf] = uVar5 + (int)((ulonglong)lVar2 >> 0x20);
  return;
}
