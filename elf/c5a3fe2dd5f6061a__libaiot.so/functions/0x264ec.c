// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000264ec
// 地址：0x264ec
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000264ec(int param_1)

{
  undefined4 uVar1;

  if ((*(byte *)(param_1 + 0x78) & 2) == 0) {
    uVar1 = 5;
  }
  else {
    uVar1 = 0xd;
  }
  return uVar1;
}
