// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023f96。
// 名称：FUN_00023faa
// 地址：0x23faa
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_00023faa(undefined4 *param_1,int param_2)

{
  QTextStream::operator<<((QTextStream *)*param_1,param_2);
  FUN_00023f96(param_1);
  return;
}
