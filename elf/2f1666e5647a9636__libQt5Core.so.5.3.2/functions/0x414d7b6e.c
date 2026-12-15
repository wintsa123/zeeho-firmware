// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::toLocal8Bit_helper，返回处理结果。
// 名称：FUN_414d7b6e
// 地址：0x414d7b6e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_414d7b6e(QString *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  QString::toLocal8Bit_helper(param_1,(QChar *)(*(int *)(iVar1 + 0xc) + iVar1),*(int *)(iVar1 + 4));
  return param_1;
}
