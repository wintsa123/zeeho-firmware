// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040384，操作全局量 DAT_0005724c，根据条件分支处理，返回处理结果。
// 名称：FUN_000406dc
// 地址：0x406dc
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000406dc(void)

{
  if (DAT_0005724c == -1) {
    FUN_00040384();
    return 0;
  }
  return 0;
}
