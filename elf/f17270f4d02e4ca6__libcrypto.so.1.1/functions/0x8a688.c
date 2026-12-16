// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008a688
// 地址：0x8a688
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0008a688(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  uint *puVar2;
  uint *puVar3;
  longlong lVar4;
  uint uVar5;

  if ((int)param_3 < 1) {
    return 0;
  }
  if ((param_3 & 0xfffffffc) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    puVar2 = param_1;
    puVar3 = param_2;
    do {
      param_2 = puVar3 + 4;
      param_1 = puVar2 + 4;
      uVar1 = (ulonglong)param_4 * (ulonglong)*puVar3 +
              (ulonglong)CONCAT14(CARRY4(uVar5,*puVar2),uVar5 + *puVar2);
      param_3 = param_3 - 4;
      *puVar2 = (uint)uVar1;
      uVar1 = (ulonglong)param_4 * (ulonglong)puVar3[1] + (ulonglong)puVar2[1] + (uVar1 >> 0x20);
      puVar2[1] = (uint)uVar1;
      uVar1 = (ulonglong)param_4 * (ulonglong)puVar3[2] + (ulonglong)puVar2[2] + (uVar1 >> 0x20);
      puVar2[2] = (uint)uVar1;
      lVar4 = (ulonglong)param_4 * (ulonglong)puVar3[3] + (ulonglong)puVar2[3] + (uVar1 >> 0x20);
      puVar2[3] = (uint)lVar4;
      uVar5 = (uint)((ulonglong)lVar4 >> 0x20);
      puVar2 = param_1;
      puVar3 = param_2;
    } while ((param_3 & 0xfffffffc) != 0);
    if (param_3 == 0) {
      return uVar5;
    }
  }
  lVar4 = (ulonglong)*param_2 * (ulonglong)param_4 +
          (ulonglong)CONCAT14(CARRY4(uVar5,*param_1),uVar5 + *param_1);
  *param_1 = (uint)lVar4;
  uVar5 = (uint)((ulonglong)lVar4 >> 0x20);
  if (param_3 != 1) {
    lVar4 = (ulonglong)param_2[1] * (ulonglong)param_4 +
            (ulonglong)CONCAT14(CARRY4(uVar5,param_1[1]),uVar5 + param_1[1]);
    param_1[1] = (uint)lVar4;
    uVar5 = (uint)((ulonglong)lVar4 >> 0x20);
    if (param_3 != 2) {
      lVar4 = (ulonglong)param_2[2] * (ulonglong)param_4 +
              (ulonglong)CONCAT14(CARRY4(uVar5,param_1[2]),uVar5 + param_1[2]);
      param_1[2] = (uint)lVar4;
      uVar5 = (uint)((ulonglong)lVar4 >> 0x20);
    }
  }
  return uVar5;
}
