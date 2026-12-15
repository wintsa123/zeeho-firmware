// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420259d4、FUN_42019184，读写参数对象字段，返回处理结果。
// 名称：FUN_42025ee0
// 地址：0x42025ee0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42025ee0(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_420259d4();
  FUN_42019184(*(undefined4 *)(param_1 + 4));
  return uVar1;
}
