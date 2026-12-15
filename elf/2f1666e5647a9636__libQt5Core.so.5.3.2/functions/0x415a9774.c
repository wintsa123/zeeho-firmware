// 功能：QMimeData：设置 Urls。
// 名称：setUrls
// 地址：0x415a9774
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::setUrls(QList<QUrl> const&) */

void __thiscall QMimeData::setUrls(QMimeData *this,QList *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *local_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  QVariant aQStack_28 [16];

  uVar3 = *(undefined4 *)(this + 4);
  iVar2 = 0;
  local_38 = QListData::shared_null;
  while( true ) {
    iVar1 = *(int *)param_1;
    if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar2) break;
    ::QVariant::QVariant(aQStack_28,(QUrl *)(iVar1 + 0x10 + (*(int *)(iVar1 + 8) + iVar2) * 4));
    FUN_4156fc5c(&local_38,aQStack_28);
    iVar2 = iVar2 + 1;
    ::QVariant::~QVariant(aQStack_28);
  }
  FUN_414dabe4(&local_30,"text/uri-list");
  FUN_414f8bc8(auStack_34,local_30,uStack_2c);
  ::QVariant::QVariant(aQStack_28,(QList *)&local_38);
  FUN_415a971a(uVar3,auStack_34,aQStack_28);
  ::QVariant::~QVariant(aQStack_28);
  FUN_414d7bdc(auStack_34);
  FUN_4156f1da(&local_38);
  return;
}
