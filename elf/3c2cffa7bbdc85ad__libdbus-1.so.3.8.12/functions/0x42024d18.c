// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_42024d18
// 地址：0x42024d18
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42024d18(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 8);
  }
  return uVar1;
}
