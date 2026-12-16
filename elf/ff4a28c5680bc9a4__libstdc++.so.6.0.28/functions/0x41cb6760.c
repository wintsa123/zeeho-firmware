// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41cb671c、FUN_41cb61b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41cb6760
// 地址：0x41cb6760
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41cb6760(int *param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  undefined4 local_1c [2];

  local_1c[0] = param_4;
  FUN_41cb671c(param_1,local_1c);
  if ((uint)(param_1[1] - *param_1) >> 1 != 0) {
    puVar5 = (uint *)*param_2;
    do {
      if (((uint *)param_2[1] == puVar5) ||
         (uVar1 = FUN_41cb61b8(param_1,param_3,local_1c[0]), uVar1 == 0xfffffffe)) {
        return 1;
      }
      if (param_3 < uVar1) {
        return 2;
      }
      iVar2 = *param_1;
      iVar4 = param_1[1];
      puVar3 = (uint *)*param_2;
      puVar5 = puVar3 + 1;
      *param_2 = puVar5;
      *puVar3 = uVar1;
    } while ((uint)(iVar4 - iVar2) >> 1 != 0);
  }
  return 0;
}
