// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createNode、QVariant::QVariant，读写参数对象字段，返回处理结果。
// 名称：FUN_41b25098
// 地址：0x41b25098
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b25098(int param_1,undefined4 *param_2,QVariant *param_3,bool param_4)

{
  int iVar1;

  iVar1 = QMapDataBase::createNode(param_1,0x20,(QMapNodeBase *)0x8,param_4);
  *(undefined4 *)(iVar1 + 0xc) = *param_2;
  QVariant::QVariant((QVariant *)(iVar1 + 0x10),param_3);
  return iVar1;
}
