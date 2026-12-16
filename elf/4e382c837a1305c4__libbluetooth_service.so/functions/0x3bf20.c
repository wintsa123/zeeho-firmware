// 功能：BlueToothServerToApplicationEventHandler：读取 Instance。
// 名称：getInstance
// 地址：0x3bf20
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothServerToApplicationEventHandler::getInstance() */

undefined1 * __thiscall
spbt::BlueToothServerToApplicationEventHandler::getInstance
          (BlueToothServerToApplicationEventHandler *this)

{
  int iVar1;
  uint uVar2;

  DataMemoryBarrier(0x1b);
  uVar2 = (byte)getInstance()::Instance & 1;
  if ((((byte)getInstance()::Instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&getInstance()::Instance), iVar1 != 0)) {
    getInstance()::Instance._0_4_ = &PTR_BTServiceCbk_00068754;
    getInstance()::Instance._4_4_ = uVar2;
    std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(getInstance()::Instance + 0xc));
    std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(getInstance()::Instance + 0x24));
    std::
    _Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>
                *)(getInstance()::Instance + 8),(_Rb_tree_node *)getInstance()::Instance._16_4_);
    getInstance()::Instance._20_4_ = 0x6b930;
    getInstance()::Instance._24_4_ = 0x6b930;
    getInstance()::Instance._16_4_ = uVar2;
    getInstance()::Instance._28_4_ = uVar2;
    std::
    _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                *)(getInstance()::Instance + 0x20),(_Rb_tree_node *)getInstance()::Instance._40_4_);
    getInstance()::Instance._44_4_ = 0x6b948;
    getInstance()::Instance._48_4_ = 0x6b948;
    getInstance()::Instance._40_4_ = uVar2;
    getInstance()::Instance._52_4_ = uVar2;
    __cxa_guard_release(&getInstance()::Instance);
    __aeabi_atexit(getInstance()::Instance,~BlueToothServerToApplicationEventHandler,&DAT_0006b7c0,
                   ~BlueToothServerToApplicationEventHandler,this,
                   ~BlueToothServerToApplicationEventHandler);
  }
  return getInstance()::Instance;
}
