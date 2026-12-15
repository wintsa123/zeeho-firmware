// 功能：QList：移除 One。
// 名称：removeOne
// 地址：0x41f99042
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::removeOne(QString const&) */

undefined4 __thiscall QList<QString>::removeOne(QList<QString> *this,QString *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = indexOf(this,param_1,0);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    if ((-1 < iVar1) && (iVar1 < *(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8))) {
      detach(this);
      QString::~QString((QString *)(*(int *)this + 0x10 + (*(int *)(*(int *)this + 8) + iVar1) * 4))
      ;
      QListData::remove((int)this);
    }
    uVar2 = 1;
  }
  return uVar2;
}
