// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QRegExp::QRegExp、QTextBlock::text、QString::replace、QRegExp::indexIn、QRegExp::lastIndexIn，操作全局量 LAB_41b28e62、LAB_41b28ee4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b28dec
// 地址：0x41b28dec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b28dec(QTextBlock *param_1,QRegExp *param_2,int param_3,uint param_4,QTextCursor *param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  QTextDocumentPrivate *pQVar5;
  QRegExp aQStack_34 [4];
  int local_30;
  QTextCursor aQStack_2c [8];

  QRegExp::QRegExp(aQStack_34,param_2);
  QTextBlock::text();
  QString::replace(&local_30,0xa0,0x20,1);
  while ((-1 < param_3 && (param_3 <= *(int *)(local_30 + 4)))) {
    if ((param_4 & 1) == 0) {
      iVar2 = QRegExp::indexIn(aQStack_34,&local_30,param_3,0);
    }
    else {
      iVar2 = QRegExp::lastIndexIn(aQStack_34,&local_30,param_3,0);
    }
    if (iVar2 == -1) break;
    if ((param_4 & 4) == 0) {
LAB_41b28e62:
      pQVar5 = *(QTextDocumentPrivate **)param_1;
      iVar3 = QTextBlock::position(param_1);
      QTextCursor::QTextCursor(aQStack_2c,pQVar5,iVar3 + iVar2);
      QTextCursor::operator=(param_5,aQStack_2c);
      QTextCursor::~QTextCursor(aQStack_2c);
      iVar2 = QTextCursor::position(param_5);
      iVar3 = QRegExp::matchedLength();
      QTextCursor::setPosition(param_5,iVar2 + iVar3,1);
      uVar4 = 1;
      goto LAB_41b28ee4;
    }
    param_3 = QRegExp::matchedLength();
    param_3 = param_3 + iVar2;
    if (iVar2 == 0) {
LAB_41b28e5a:
      if (param_3 != *(int *)(local_30 + 4)) {
        uVar1 = FUN_41b27e08(local_30,param_3);
        iVar3 = FUN_41b2c624(uVar1);
        if (iVar3 != 0) goto LAB_41b28ec0;
      }
      goto LAB_41b28e62;
    }
    uVar1 = FUN_41b27e08(local_30,iVar2 + -1);
    iVar3 = FUN_41b2c624(uVar1);
    if (iVar3 == 0) goto LAB_41b28e5a;
LAB_41b28ec0:
    if ((param_4 & 1) == 0) {
      param_3 = param_3 + 1;
    }
    else {
      param_3 = iVar2 + -1;
    }
  }
  uVar4 = 0;
LAB_41b28ee4:
  FUN_41ad6ade(&local_30);
  QRegExp::~QRegExp(aQStack_34);
  return uVar4;
}
