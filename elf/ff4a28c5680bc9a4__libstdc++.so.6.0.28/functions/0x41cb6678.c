// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41cb651c、FUN_41cb6398，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41cb6678
// 地址：0x41cb6678
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41cb6678(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint *puVar2;

  if ((param_4 << 0x1e < 0) && (iVar1 = FUN_41cb651c(param_2), iVar1 == 0)) {
    return 1;
  }
  puVar2 = (uint *)*param_1;
  if (puVar2 != (uint *)param_1[1]) {
    do {
      if (param_3 < *puVar2) {
        return 2;
      }
      iVar1 = FUN_41cb6398(param_2);
      if (iVar1 == 0) {
        return 1;
      }
      puVar2 = (uint *)(*param_1 + 4);
      *param_1 = (int)puVar2;
    } while ((uint *)param_1[1] != puVar2);
  }
  return 0;
}
