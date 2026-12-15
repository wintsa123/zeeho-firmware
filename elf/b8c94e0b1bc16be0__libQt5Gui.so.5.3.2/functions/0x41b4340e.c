// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextFormat::QTextFormat、FUN_41b41fd0、FUN_41b2e33e、QMetaObject::cast、FUN_41b2ff10，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b4340e
// 地址：0x41b4340e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QTextObject * FUN_41b4340e(int param_1,int param_2,int param_3,int param_4,QTextFormat *param_5)

{
  QTextObject *this;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  QTextFormat aQStack_40 [8];
  QTextCharFormat aQStack_38 [8];
  undefined4 local_30 [3];

  QTextFormat::QTextFormat(aQStack_40,param_5);
  FUN_41b41fd0(aQStack_40,param_4);
  FUN_41b2e33e(param_1,aQStack_40,0xffffffff);
  param_3 = param_3 * param_4;
  this = (QTextObject *)QMetaObject::cast((QObject *)&QTextTable::staticMetaObject);
  FUN_41b2ff10(param_1);
  QTextCharFormat::QTextCharFormat(aQStack_38);
  QTextObject::objectIndex(this);
  QTextFormat::setObjectIndex((int)aQStack_38);
  FUN_41b25e38(aQStack_38,3);
  uVar1 = QTextFormatCollection::indexForFormat((QTextFormat *)(param_1 + 0x7c));
  QTextBlockFormat::QTextBlockFormat((QTextBlockFormat *)local_30);
  uVar2 = QTextFormatCollection::indexForFormat((QTextFormat *)(param_1 + 0x7c));
  QTextFormat::~QTextFormat((QTextFormat *)local_30);
  iVar4 = *(int *)(this + 4);
  *(undefined1 *)(iVar4 + 0x71) = 1;
  local_30[0] = FUN_41b2f480(param_1,0xfdd0,param_2,uVar2,uVar1,1);
  *(undefined4 *)(iVar4 + 0x48) = local_30[0];
  FUN_41aeb29a(iVar4 + 0x5c,(QTextBlockFormat *)local_30);
  for (iVar3 = 1; iVar3 < param_3; iVar3 = iVar3 + 1) {
    local_30[0] = FUN_41b2f480(param_1,0xfdd0,param_2 + iVar3,uVar2,uVar1,1);
    FUN_41aeb29a(iVar4 + 0x5c,(QTextBlockFormat *)local_30);
  }
  iVar3 = param_3 + -1;
  if (param_3 < 1) {
    iVar3 = 0;
  }
  uVar1 = FUN_41b2f480(param_1,0xfdd1,iVar3 + param_2 + 1,uVar2,uVar1,1);
  *(undefined2 *)(iVar4 + 0x70) = 1;
  *(undefined4 *)(iVar4 + 0x4c) = uVar1;
  FUN_41b2eba8(param_1);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_38);
  QTextFormat::~QTextFormat(aQStack_40);
  return this;
}
