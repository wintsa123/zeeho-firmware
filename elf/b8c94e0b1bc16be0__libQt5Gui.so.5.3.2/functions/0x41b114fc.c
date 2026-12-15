// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b114cc，读写参数对象字段，返回处理结果。
// 名称：FUN_41b114fc
// 地址：0x41b114fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b114fc(int *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStackY_90 [128];

  FUN_41b114cc(auStackY_90 + 0x86,*param_1,2,param_4,param_1,CONCAT22(param_2,param_2));
  *param_1 = *param_1 + 2;
  return param_1;
}
