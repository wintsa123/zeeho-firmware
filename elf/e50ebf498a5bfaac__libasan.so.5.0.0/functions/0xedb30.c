// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e39e4、FUN_000e3a54，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000edb30
// 地址：0xedb30
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000edb30(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  FUN_000e39e4(param_1 + 0x10);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x40);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x58);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x50);
  }
  FUN_000e3a54(param_1 + 0x10);
  return;
}
