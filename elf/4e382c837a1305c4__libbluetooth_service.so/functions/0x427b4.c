// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、spbt::BtDenyListEventHadnlder::getInstance、__cxa_guard_acquire、_M_erase、__cxa_guard_release，操作全局量 PTR_BTServiceCbk_0006851c、DAT_0006b7c0，根据条件分支处理。
// 名称：FUN_000427b4
// 地址：0x427b4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void FUN_000427b4(undefined4 param_1)

{
  int iVar1;
  _Rb_tree_node *p_Var2;

  DataMemoryBarrier(0x1b);
  p_Var2 = (_Rb_tree_node *)((byte)spbt::BtDenyListEventHadnlder::getInstance()::Instance & 1);
  if ((((byte)spbt::BtDenyListEventHadnlder::getInstance()::Instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&spbt::BtDenyListEventHadnlder::getInstance()::Instance),
     iVar1 != 0)) {
    spbt::BtDenyListEventHadnlder::getInstance()::Instance._20_4_ = 0x6b8e8;
    spbt::BtDenyListEventHadnlder::getInstance()::Instance._24_4_ = 0x6b8e8;
    spbt::BtDenyListEventHadnlder::getInstance()::Instance._0_4_ = &PTR_BTServiceCbk_0006851c;
    spbt::BtDenyListEventHadnlder::getInstance()::Instance._4_4_ = p_Var2;
    spbt::BtDenyListEventHadnlder::getInstance()::Instance._12_4_ = p_Var2;
    spbt::BtDenyListEventHadnlder::getInstance()::Instance._16_4_ = p_Var2;
    spbt::BtDenyListEventHadnlder::getInstance()::Instance._28_4_ = p_Var2;
    std::
    _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
    ::_M_erase((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                *)(spbt::BtDenyListEventHadnlder::getInstance()::Instance + 8),p_Var2);
    spbt::BtDenyListEventHadnlder::getInstance()::Instance._20_4_ = 0x6b8e8;
    spbt::BtDenyListEventHadnlder::getInstance()::Instance._24_4_ = 0x6b8e8;
    spbt::BtDenyListEventHadnlder::getInstance()::Instance._16_4_ = p_Var2;
    spbt::BtDenyListEventHadnlder::getInstance()::Instance._28_4_ = p_Var2;
    __cxa_guard_release(&spbt::BtDenyListEventHadnlder::getInstance()::Instance);
    __aeabi_atexit(spbt::BtDenyListEventHadnlder::getInstance()::Instance,
                   spbt::BtDenyListEventHadnlder::~BtDenyListEventHadnlder,&DAT_0006b7c0,
                   spbt::BtDenyListEventHadnlder::~BtDenyListEventHadnlder,param_1,
                   spbt::BtDenyListEventHadnlder::~BtDenyListEventHadnlder);
  }
  spbt::BtDenyListEventHadnlder::timerProcess
            ((BtDenyListEventHadnlder *)spbt::BtDenyListEventHadnlder::getInstance()::Instance);
  return;
}
