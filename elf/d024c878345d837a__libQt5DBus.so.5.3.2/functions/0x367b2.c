// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003616c、FUN_0003677e，读写参数对象字段。
// 名称：FUN_000367b2
// 地址：0x367b2
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000367b2(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0003616c(param_1,0,*param_1 & ~((int)*param_1 >> 0x1f));
  FUN_0003677e(param_1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),param_4);
  return;
}
