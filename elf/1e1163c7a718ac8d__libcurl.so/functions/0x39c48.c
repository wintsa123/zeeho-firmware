// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000391a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00039c48
// 地址：0x39c48
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00039c48(int param_1)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0xc4) == 0) || ((int)((uint)*(byte *)(param_1 + 0xe1) << 0x1b) < 0)) {
    return 0;
  }
  uVar1 = FUN_000391a8();
  return uVar1;
}
