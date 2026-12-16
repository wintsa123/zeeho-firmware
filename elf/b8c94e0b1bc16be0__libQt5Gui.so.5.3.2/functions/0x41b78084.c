// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCoreApplication::translate、QString::arg、FUN_41ad6ade，使用字符串 "QPageSize"，返回处理结果。
// 名称：FUN_41b78084
// 地址：0x41b78084
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b78084(undefined4 param_1,int param_2,int param_3)

{
  char acStack_28 [4];
  undefined1 auStack_24 [4];

  QCoreApplication::translate(acStack_28,"QPageSize","%1 x %2 in",0);
  QString::arg(auStack_24,acStack_28,param_2,param_2 >> 0x1f,0,10,0x20);
  QString::arg(param_1,auStack_24,param_3,param_3 >> 0x1f,0,10,0x20);
  FUN_41ad6ade(auStack_24);
  FUN_41ad6ade(acStack_28);
  return param_1;
}
