// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_41b0c7a4
// 地址：0x41b0c7a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0c7a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int iStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iStack_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_4;
  uStack_14 = param_4;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x30))(*(int **)(param_1 + 0x10),&iStack_20,param_5 & 2)
  ;
  return;
}
