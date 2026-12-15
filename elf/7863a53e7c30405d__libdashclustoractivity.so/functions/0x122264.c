// 功能：QHash：清除内容。
// 名称：clear
// 地址：0x122264
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QHash<int, int>::clear() */

void __thiscall QHash<int,int>::clear(QHash<int,int> *this)

{
  int iVar1;
  _func_void_Node_ptr *p_Var2;

  p_Var2 = *(_func_void_Node_ptr **)this;
  *(undefined4 **)this = &QHashData::shared_null;
  iVar1 = QtPrivate::RefCount::deref((RefCount *)(p_Var2 + 8));
  if (iVar1 == 0) {
    QHashData::free_helper(p_Var2);
  }
  return;
}
