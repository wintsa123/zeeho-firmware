// 功能：_Rb_tree：清除内容。
// 名称：clear
// 地址：0x4643c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, android::sp<spbt::IBlueToothCallback> >,
   std::_Select1st<std::pair<int const, android::sp<spbt::IBlueToothCallback> > >, std::less<int>,
   std::allocator<std::pair<int const, android::sp<spbt::IBlueToothCallback> > > >::clear() */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
::clear(_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
        *this)

{
  _M_erase(this,*(_Rb_tree_node **)(this + 8));
  *(undefined4 *)(this + 8) = 0;
  *(_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
    **)(this + 0xc) = this + 4;
  *(_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
    **)(this + 0x10) = this + 4;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}
