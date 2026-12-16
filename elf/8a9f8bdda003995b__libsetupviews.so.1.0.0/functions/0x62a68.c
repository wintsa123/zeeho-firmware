// 功能：通过过程链接表转发对 QHash::insert 的调用。
// 名称：insert
// 地址：0x62a68
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QHash<QStandardItem*,ScaleSetSlider*>::insert
          (QHash<QStandardItem*,ScaleSetSlider*> *this,QStandardItem **param_1,
          ScaleSetSlider **param_2)

{
  insert(this,param_1,param_2);
  return;
}
