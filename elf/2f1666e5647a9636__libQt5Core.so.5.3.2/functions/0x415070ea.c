// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150aba0，读写参数对象字段。
// 名称：FUN_415070ea
// 地址：0x415070ea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415070ea(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_4150aba0(param_1,0,param_3,param_4,param_4);
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}
