// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x154、0x158，返回处理结果。
// 名称：FUN_00061074
// 地址：0x61074
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00061074(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x154) = param_2;
  *(undefined4 *)(param_1 + 0x158) = param_3;
  return 0;
}
