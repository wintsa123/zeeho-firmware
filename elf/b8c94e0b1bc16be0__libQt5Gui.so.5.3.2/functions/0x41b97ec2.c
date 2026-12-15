// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b93a22，读写参数对象字段。
// 名称：FUN_41b97ec2
// 地址：0x41b97ec2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b97ec2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int extraout_r2;

  FUN_41b93a22(param_1 + 8,param_2,param_1,param_4,param_4);
  *(uint *)(extraout_r2 + 4) = (uint)(*(int *)(extraout_r2 + 4) == 0);
  return;
}
