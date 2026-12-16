// 功能：内部函数：作为内部辅助例程执行数据处理；调用 log，根据条件分支处理，返回处理结果。
// 名称：FUN_0006afa0
// 地址：0x6afa0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0006afa0(void)

{
  double in_d0;
  double dVar1;

  if (in_d0 == 0.0) {
    return 0;
  }
  dVar1 = log(in_d0);
  return SUB84(dVar1 * 5.8195460575138,0);
}
