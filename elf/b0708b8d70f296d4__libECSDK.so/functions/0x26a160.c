// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00269c88、FUN_00268fa4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0026a160
// 地址：0x26a160
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0026a160(int *param_1,undefined4 *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;

  if (param_4 << 0x1d < 0) {
    FUN_00269c88();
  }
  if (*param_1 == param_1[1]) {
    return 0;
  }
  puVar4 = (uint *)*param_2;
  puVar3 = (uint *)param_2[1];
  if (puVar3 != puVar4) {
    do {
      uVar1 = FUN_00268fa4(param_1,param_3,puVar3,puVar4,param_4);
      if (uVar1 == 0xfffffffe) {
        return 1;
      }
      if (param_3 < uVar1) {
        return 2;
      }
      puVar3 = (uint *)*param_1;
      puVar5 = (uint *)param_1[1];
      puVar4 = (uint *)*param_2;
      puVar2 = puVar4 + 1;
      *param_2 = puVar2;
      *puVar4 = uVar1;
      if (puVar5 == puVar3) {
        return 0;
      }
      puVar4 = (uint *)param_2[1];
    } while (puVar4 != puVar2);
  }
  return 1;
}
