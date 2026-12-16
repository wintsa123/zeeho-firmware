// 功能：构造 QHashIterator 对象。
// 名称：QHashIterator
// 地址：0x65794
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHashIterator<QString, QVariant>::QHashIterator(QHash<QString, QVariant> const&) */

QHashIterator<QString,QVariant> * __thiscall
QHashIterator<QString,QVariant>::QHashIterator(QHashIterator<QString,QVariant> *this,QHash *param_1)

{
  int iVar1;
  _func_void_Node_ptr_void_ptr *p_Var2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  QtPrivate::RefCount::ref((RefCount *)(iVar1 + 8));
  p_Var2 = *(_func_void_Node_ptr_void_ptr **)this;
  if ((-1 < (int)((uint)(byte)p_Var2[0x20] << 0x1f)) && (1 < *(uint *)(p_Var2 + 8))) {
    uVar3 = QHashData::detach_helper
                      (p_Var2,QHash<QString,QVariant>::duplicateNode,
                       (int)QHash<QString,QVariant>::deleteNode2,0x20);
    iVar1 = QtPrivate::RefCount::deref((RefCount *)(*(int *)this + 8));
    if (iVar1 == 0) {
      QHashData::free_helper(*(_func_void_Node_ptr **)this);
    }
    *(undefined4 *)this = uVar3;
  }
  iVar5 = *(int *)this;
  iVar1 = 0;
  do {
    if (*(int *)(iVar5 + 0x18) == iVar1) {
      iVar4 = iVar5;
      break;
    }
    iVar1 = iVar1 + 1;
    iVar4 = *(int *)(*(int *)(iVar5 + 4) + -4 + iVar1 * 4);
  } while (iVar5 == iVar4);
  *(int *)(this + 4) = iVar4;
  *(int *)(this + 8) = iVar5;
  return this;
}
