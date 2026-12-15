// 功能：构造 MessageCenter 对象。
// 名称：MessageCenter
// 地址：0x1752f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MessageCenter::MessageCenter(QWidget*) */

MessageCenter * __thiscall MessageCenter::MessageCenter(MessageCenter *this,QWidget *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  QString *pQVar3;
  int iVar4;
  uint *local_7c;
  QString local_78 [92];

  FirstBaseWidget::FirstBaseWidget((FirstBaseWidget *)this,param_1);
  iVar4 = 0x16;
  *(undefined **)(this + 8) = &DAT_02130b68;
  *(undefined ***)this = &PTR_metaObject_02130a24;
  *(undefined4 **)(this + 0xac) = &QListData::shared_null;
  memcpy(local_78,&DAT_001a7ce8,0x58);
  local_7c = &QListData::shared_null;
  pQVar3 = local_78;
  do {
    if (*local_7c < 2) {
      uVar2 = *(undefined4 *)pQVar3;
      puVar1 = (undefined4 *)QListData::append();
      *puVar1 = uVar2;
    }
    else {
      puVar1 = (undefined4 *)QList<int>::detach_helper_grow((QList<int> *)&local_7c,0x7fffffff,1);
      *puVar1 = *(undefined4 *)pQVar3;
    }
    iVar4 = iVar4 + -1;
    pQVar3 = pQVar3 + 4;
  } while (iVar4 != 0);
  uVar2 = *(undefined4 *)(this + 0xac);
  *(uint **)(this + 0xac) = local_7c;
  local_7c = (uint *)uVar2;
  QList<int>::~QList((QList<int> *)&local_7c);
  QString::QString(local_78,"border: 0px white solid;background:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString(local_78);
  return this;
}
