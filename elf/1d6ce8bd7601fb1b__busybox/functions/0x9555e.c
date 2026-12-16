// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0009555e
// 地址：0x9555e
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009555e(byte *param_1)

{
  do {
    if (9 < *param_1 - 0x30) {
      return 0;
    }
    param_1 = param_1 + 1;
  } while (*param_1 != 0);
  return 1;
}
