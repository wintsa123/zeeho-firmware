// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000614a8，根据条件分支处理，返回处理结果。
// 名称：FUN_0004bcf0
// 地址：0x4bcf0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0004bcf0(int param_1)

{
  if (param_1 - 5U < 4) {
    return *(undefined4 *)(&DAT_000614a8 + (param_1 - 5U) * 4);
  }
  return 3;
}
