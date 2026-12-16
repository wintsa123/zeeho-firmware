// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41cb6de0、FUN_41cb5d9c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41cb72a0
// 地址：0x41cb72a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41cb72a0(int *param_1,undefined4 *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;

  if (param_4 << 0x1d < 0) {
    FUN_41cb6de0();
  }
  if (*param_1 != param_1[1]) {
    puVar4 = (uint *)*param_2;
    do {
      if (((uint *)param_2[1] == puVar4) ||
         (uVar1 = FUN_41cb5d9c(param_1,param_3,(uint *)param_2[1],puVar4,param_4),
         uVar1 == 0xfffffffe)) {
        return 1;
      }
      if (param_3 < uVar1) {
        return 2;
      }
      iVar5 = *param_1;
      iVar3 = param_1[1];
      puVar2 = (uint *)*param_2;
      puVar4 = puVar2 + 1;
      *param_2 = puVar4;
      *puVar2 = uVar1;
    } while (iVar5 != iVar3);
  }
  return 0;
}
