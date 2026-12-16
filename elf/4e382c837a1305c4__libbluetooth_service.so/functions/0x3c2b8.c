// 功能：RfcommFilterEventHandler：读取 Instance。
// 名称：getInstance
// 地址：0x3c2b8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RfcommFilterEventHandler::getInstance() */

undefined1 * __thiscall spbt::RfcommFilterEventHandler::getInstance(RfcommFilterEventHandler *this)

{
  int iVar1;
  uint uVar2;

  DataMemoryBarrier(0x1b);
  uVar2 = (byte)getInstance()::Instance & 1;
  if ((((byte)getInstance()::Instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&getInstance()::Instance), iVar1 != 0)) {
    getInstance()::Instance._0_4_ = &PTR_BTServiceCbk_00068468;
    getInstance()::Instance._4_4_ = uVar2;
    std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(getInstance()::Instance + 0xc));
    std::
    _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>
    ::_M_erase((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>
                *)(getInstance()::Instance + 8),(_Rb_tree_node *)getInstance()::Instance._16_4_);
    getInstance()::Instance._20_4_ = 0x6b90c;
    getInstance()::Instance._24_4_ = 0x6b90c;
    getInstance()::Instance._16_4_ = uVar2;
    getInstance()::Instance._28_4_ = uVar2;
    __cxa_guard_release(&getInstance()::Instance);
    __aeabi_atexit(getInstance()::Instance,~RfcommFilterEventHandler,&DAT_0006b7c0,
                   ~RfcommFilterEventHandler,this,~RfcommFilterEventHandler);
  }
  return getInstance()::Instance;
}
