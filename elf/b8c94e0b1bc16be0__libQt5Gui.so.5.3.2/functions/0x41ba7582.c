// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bab334，读写参数对象字段。
// 名称：FUN_41ba7582
// 地址：0x41ba7582
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba7582(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_41bab334(*(undefined4 *)(param_1 + 0x14),0xc,param_2,4,1,param_2);
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  return;
}
