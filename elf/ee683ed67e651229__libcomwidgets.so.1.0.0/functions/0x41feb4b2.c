// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x41feb4b2
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QPointF>::append(QPointF const&) */

void __thiscall QList<QPointF>::append(QList<QPointF> *this,QPointF *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  if (**(uint **)this < 2) {
    puVar1 = (undefined4 *)QListData::append();
    puVar2 = operator_new(8);
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0x7fffffff,1);
    puVar2 = operator_new(8);
  }
  uVar3 = *(undefined4 *)(param_1 + 4);
  *puVar2 = *(undefined4 *)param_1;
  puVar2[1] = uVar3;
  *puVar1 = puVar2;
  return;
}
