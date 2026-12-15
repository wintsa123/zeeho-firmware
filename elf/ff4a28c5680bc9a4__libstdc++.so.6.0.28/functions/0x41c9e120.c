// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41c9dd78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41c9e120
// 地址：0x41c9e120
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41c9e120(int param_1,uint param_2)

{
  byte *pbVar1;

  if (param_2 == 0) {
    pbVar1 = *(byte **)(param_1 + 0xc);
    if (*pbVar1 == 0) {
      return 0;
    }
    *(byte **)(param_1 + 0xc) = pbVar1 + 1;
    param_2 = (uint)*pbVar1;
  }
  if (param_2 == 0x68) {
    FUN_41c9dd78(param_1 + 0xc);
  }
  else {
    if (param_2 != 0x76) {
      return 0;
    }
    FUN_41c9dd78(param_1 + 0xc);
    if (**(char **)(param_1 + 0xc) != '_') {
      return 0;
    }
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    FUN_41c9dd78(param_1 + 0xc);
  }
  if (**(char **)(param_1 + 0xc) == '_') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    return 1;
  }
  return 0;
}
