// 功能：通过过程链接表转发对 QHash::insert 的调用。
// 名称：insert
// 地址：0xa95dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QHash<QByteArray,QWidget*(*)(QWidget*)>::insert
          (QHash<QByteArray,QWidget*(*)(QWidget*)> *this,QByteArray *param_1,
          _func_QWidget_ptr_QWidget_ptr *param_2)

{
  insert(this,param_1,param_2);
  return;
}
