// 功能：QList：插入元素。
// 名称：insert
// 地址：0x41f989c4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::insert(int, QString const&) */

void __thiscall QList<QString>::insert(QList<QString> *this,int param_1,QString *param_2)

{
  undefined4 *puVar1;
  RefCount *pRVar2;

  if (**(uint **)this < 2) {
    pRVar2 = *(RefCount **)param_2;
    QtPrivate::RefCount::ref(pRVar2);
    puVar1 = (undefined4 *)QListData::insert((int)this);
    *puVar1 = pRVar2;
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,param_1,1);
    pRVar2 = *(RefCount **)param_2;
    *puVar1 = pRVar2;
    QtPrivate::RefCount::ref(pRVar2);
  }
  return;
}
