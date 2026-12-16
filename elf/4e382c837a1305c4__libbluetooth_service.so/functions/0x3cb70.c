// 功能：BtDenyListEventHadnlder：读取 Instance。
// 名称：getInstance
// 地址：0x3cb70
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtDenyListEventHadnlder::getInstance() */

undefined1 * spbt::BtDenyListEventHadnlder::getInstance(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)(byte)getInstance()::Instance;
  DataMemoryBarrier(0x1b);
  if ((((byte)getInstance()::Instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&getInstance()::Instance), iVar1 != 0)) {
    getInstance()::Instance._0_4_ = &PTR_BTServiceCbk_0006851c;
    getInstance()::Instance._4_4_ = uVar2 & 1;
    std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(getInstance()::Instance + 0xc));
    std::
    _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
    ::clear((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
             *)(getInstance()::Instance + 8));
    __cxa_guard_release(&getInstance()::Instance);
    __aeabi_atexit(getInstance()::Instance,~BtDenyListEventHadnlder,&DAT_0006b7c0);
  }
  return getInstance()::Instance;
}
