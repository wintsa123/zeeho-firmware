// 功能：实现 BTRfcommMgr_bondCallBack：中止执行流程或报告断言失败；调用 spbt::SPBlueToothImpl::BTRfcommMgr_bondCallBack、AutoCheckApiTime::AutoCheckApiTime、getpid、push_back、vector，使用字符串 "BTRfcommMgr_bondCallBack"，并访问全局量 DAT_0004558e，根据条件分支处理。
// 名称：BTRfcommMgr_bondCallBack
// 地址：0x38734
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTRfcommMgr_bondCallBack(unsigned char*, int, SPCallbackBase*) */

undefined4 __thiscall
spbt::SPBlueToothImpl::BTRfcommMgr_bondCallBack
          (SPBlueToothImpl *this,uchar *param_1,int param_2,SPCallbackBase *param_3)

{
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>>
  *this_00;
  __pid_t _Var1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_6c [12];
  SPCallbackBase *local_60;
  AutoCheckApiTime aAStack_5c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_5c,"BTRfcommMgr_bondCallBack",0xacd,0,20000000);
  piVar3 = *(int **)(this + 8);
  pcVar4 = *(code **)(*piVar3 + 0x28c);
  _Var1 = getpid();
  iVar2 = (*pcVar4)(piVar3,param_1,param_2,_Var1);
  if (iVar2 == 0) {
    local_78 = 0;
    uStack_74 = 0;
    local_70 = 0;
    for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_78,param_1 + iVar2);
    }
    if (param_1 != (uchar *)0x0) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                (avStack_6c,(vector *)&local_78);
      iVar2 = BTRfcommMgr_findUUidBondCallBACK(this,avStack_6c,param_3);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_6c);
      this_00 = mUUidBondCallbackMultiMap;
      if (iVar2 == 0) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  (avStack_6c,(vector *)&local_78);
        local_60 = param_3;
        std::
        _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,SPCallbackBase*>>>
        ::
        _M_emplace_equal<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,SPCallbackBase*>>
                  (this_00,(pair *)avStack_6c);
        std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                  ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_6c);
      }
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_78);
      AutoCheckApiTime::~AutoCheckApiTime(aAStack_5c);
      return 0;
    }
    __android_log_print(6,"SPBlueTooth","[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n",
                        "SPBlueTooth.cpp",&DAT_0004558e,0xad8);
  }
  else {
    __android_log_print(6,"SPBlueTooth",
                        "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n",
                        "SPBlueTooth.cpp",&DAT_0004558e,0xace);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
