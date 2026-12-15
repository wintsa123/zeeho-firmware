// 功能：BlueToothServerToApplicationEventHandler：注销 BTCallback。
// 名称：unregisterBTCallback
// 地址：0x472d6
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothServerToApplicationEventHandler::unregisterBTCallback(int, spbt::BTCallbackType)
    */

undefined4 __thiscall
spbt::BlueToothServerToApplicationEventHandler::unregisterBTCallback
          (BlueToothServerToApplicationEventHandler *this,undefined4 param_2,undefined4 param_3)

{
  BlueToothServerToApplicationEventHandler *pBVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_20 [3];

  local_20[0] = param_3;
  pBVar1 = (BlueToothServerToApplicationEventHandler *)
           std::
           _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
           ::find((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                   *)(this + 0x20),(int *)local_20);
  if (pBVar1 == this + 0x24) {
    uVar2 = 1;
  }
  else {
    iVar3 = *(int *)(pBVar1 + 0x14);
    std::
    _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
    ::erase_abi_cxx11_((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                        *)(this + 0x20),pBVar1);
    if (iVar3 != 1) {
      std::
      _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
      ::_M_emplace_unique<std::pair<int,int>>((pair_conflict *)local_20);
    }
    uVar2 = 0;
  }
  return uVar2;
}
