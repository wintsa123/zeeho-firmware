// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41c9ec94，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41c9ecfc
// 地址：0x41c9ecfc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41c9ecfc(int param_1)

{
  undefined4 uVar1;

  if (**(byte **)(param_1 + 0xc) - 0x49 < 2) {
    *(byte **)(param_1 + 0xc) = *(byte **)(param_1 + 0xc) + 1;
    uVar1 = FUN_41c9ec94();
    return uVar1;
  }
  return 0;
}
