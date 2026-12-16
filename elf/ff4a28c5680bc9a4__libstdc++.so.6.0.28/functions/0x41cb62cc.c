// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffe、0xfeff，返回处理结果。
// 名称：FUN_41cb62cc
// 地址：0x41cb62cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41cb62cc(int *param_1,uint param_2)

{
  if (-1 < (int)(param_2 << 0x1e)) {
    return 1;
  }
  if ((param_2 & 1) == 0) {
    if (1 < (uint)(param_1[1] - *param_1)) {
      *(undefined2 *)*param_1 = 0xfffe;
      *param_1 = *param_1 + 2;
      return 1;
    }
  }
  else if (1 < (uint)(param_1[1] - *param_1)) {
    *(undefined2 *)*param_1 = 0xfeff;
    *param_1 = *param_1 + 2;
    return 1;
  }
  return 0;
}
