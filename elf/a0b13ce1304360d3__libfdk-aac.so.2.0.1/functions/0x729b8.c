// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000729b8
// 地址：0x729b8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000729b8(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0x80;
  }
  *param_1 = 0;
  param_1[1] = 2;
  param_1[2] = 0;
  return 0;
}
