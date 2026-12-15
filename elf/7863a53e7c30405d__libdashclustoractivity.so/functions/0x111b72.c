// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x111b72
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QLabel*>::append(QLabel* const&) */

void __thiscall QList<QLabel*>::append(QList<QLabel*> *this,QLabel **param_1)

{
  undefined4 *puVar1;
  QLabel *pQVar2;

  if (**(uint **)this < 2) {
    pQVar2 = *param_1;
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = pQVar2;
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0x7fffffff,1);
    *puVar1 = *param_1;
  }
  return;
}
