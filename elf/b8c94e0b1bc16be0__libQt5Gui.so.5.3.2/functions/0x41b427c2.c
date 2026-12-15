// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4162a、QTextFormatCollection::format，读写参数对象字段，返回处理结果。
// 名称：FUN_41b427c2
// 地址：0x41b427c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b427c2(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_41b4162a(param_2,param_3,0xffffffff,*(undefined4 *)(param_2 + 0x10),param_4);
  QTextFormatCollection::format(param_1);
  return param_1;
}
