// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156b390、QString::insert，读写参数对象字段，返回处理结果。
// 名称：FUN_4156b3fa
// 地址：0x4156b3fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_4156b3fa(QString *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_4156b390(param_1,param_3,param_3,param_4,param_4);
  iVar1 = *(int *)(param_2 + 0x58);
  QString::insert(param_1,0,(QChar *)(iVar1 + *(int *)(iVar1 + 0xc)),*(int *)(iVar1 + 4));
  return param_1;
}
