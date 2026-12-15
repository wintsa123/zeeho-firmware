// 功能：析构 BlueToothServerToApplicationEventHandler 对象。
// 名称：~BlueToothServerToApplicationEventHandler
// 地址：0x3bef0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothServerToApplicationEventHandler::~BlueToothServerToApplicationEventHandler() */

BlueToothServerToApplicationEventHandler * __thiscall
spbt::BlueToothServerToApplicationEventHandler::~BlueToothServerToApplicationEventHandler
          (BlueToothServerToApplicationEventHandler *this)

{
  *(undefined ***)this = &PTR_BTServiceCbk_00068754;
  std::
  _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
  ::_M_erase((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
              *)(this + 0x20),*(_Rb_tree_node **)(this + 0x28));
  std::
  _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
  ::_M_erase((_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
              *)(this + 8),*(_Rb_tree_node **)(this + 0x10));
  return this;
}
