// 功能：将调用转交给 plist_set_data_val。
// 名称：SetValue
// 地址：0x16b44
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Data::SetValue(std::vector<char, std::allocator<char> > const&) */

void __thiscall PList::Data::SetValue(Data *this,vector *param_1)

{
  plist_set_data_val(*(undefined4 *)(this + 4),*(int *)param_1,
                     *(int *)(param_1 + 4) - *(int *)param_1,0);
  return;
}
