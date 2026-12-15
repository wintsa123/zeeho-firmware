// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418c87e4、QMapDataBase::createNode、QTextFormat::QTextFormat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418c882e
// 地址：0x418c882e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418c882e(int *param_1,int *param_2,QTextFormat *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  FUN_418c87e4();
  iVar1 = *param_1;
  iVar4 = 0;
  iVar3 = iVar1 + 8;
  iVar5 = *(int *)(iVar1 + 0xc);
  while (iVar5 != 0) {
    if (*(int *)(iVar5 + 0xc) < *param_2) {
      iVar2 = *(int *)(iVar5 + 8);
    }
    else {
      iVar2 = *(int *)(iVar5 + 4);
      iVar4 = iVar5;
    }
    iVar3 = iVar5;
    iVar5 = iVar2;
  }
  if ((iVar4 == 0) || (*param_2 < *(int *)(iVar4 + 0xc))) {
    iVar4 = QMapDataBase::createNode(iVar1,0x18,(QMapNodeBase *)0x4,SUB41(iVar3,0));
    *(int *)(iVar4 + 0xc) = *param_2;
    QTextFormat::QTextFormat((QTextFormat *)(iVar4 + 0x10),param_3);
  }
  else {
    QTextFormat::operator=((QTextFormat *)(iVar4 + 0x10),param_3);
  }
  return iVar4;
}
