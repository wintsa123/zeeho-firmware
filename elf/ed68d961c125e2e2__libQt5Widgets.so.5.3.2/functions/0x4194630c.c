// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFileInfo::lastModified、QDateTime::toString、QDateTime::~QDateTime，返回处理结果。
// 名称：FUN_4194630c
// 地址：0x4194630c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4194630c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_r3;
  undefined4 uVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uVar1 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  QFileInfo::lastModified();
  QDateTime::toString(param_1,(QDateTime *)&uStack_14,2,extraout_r3,uVar1);
  QDateTime::~QDateTime((QDateTime *)&uStack_14);
  return param_1;
}
