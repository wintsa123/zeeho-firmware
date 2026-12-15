// 功能：BlueToothServerToApplicationEventHandler：注册 BTCallback。
// 名称：registerBTCallback
// 地址：0x4728c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothServerToApplicationEventHandler::registerBTCallback(int, spbt::BTCallbackType) */

undefined4
spbt::BlueToothServerToApplicationEventHandler::registerBTCallback
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_20 = param_3;
  uStack_1c = param_4;
  iVar1 = std::
          _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
          ::find((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                  *)(param_1 + 0x20),(int *)&local_20);
  if (iVar1 != param_1 + 0x24) {
    std::
    _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
    ::erase_abi_cxx11_((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                        *)(param_1 + 0x20),iVar1);
  }
  std::
  _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
  ::_M_emplace_unique<std::pair<int,int>>((pair_conflict *)&local_20);
  return 0;
}
