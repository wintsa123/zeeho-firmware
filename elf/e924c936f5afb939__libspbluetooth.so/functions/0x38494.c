// 功能：实现 BTRfcommMgr_getCallbackObjectByUUid：查询、读取或获取所需数据；调用 spbt::SPBlueToothImpl::BTRfcommMgr_getCallbackObjectByUUid、AutoCheckApiTime::AutoCheckApiTime、AutoCheckApiTime::~AutoCheckApiTime、vector、std::__equal<true>::equal<unsigned_char>，使用字符串 "BTRfcommMgr_getCa…
// 名称：BTRfcommMgr_getCallbackObjectByUUid
// 地址：0x38494
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTRfcommMgr_getCallbackObjectByUUid(std::vector<unsigned char,
   std::allocator<unsigned char> >, int) */

undefined4
spbt::SPBlueToothImpl::BTRfcommMgr_getCallbackObjectByUUid(undefined4 *param_1,int param_2)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  undefined4 uVar3;
  int iVar4;
  uchar *local_60 [3];
  AutoCheckApiTime aAStack_54 [52];

  AutoCheckApiTime::AutoCheckApiTime
            (aAStack_54,"BTRfcommMgr_getCallbackObjectByUUid",0xab3,0,20000000);
  iVar4 = 0;
  p_Var2 = *(_Rb_tree_node_base **)(mUUidBondCallbackMultiMap + 0xc);
  do {
    if (p_Var2 == (_Rb_tree_node_base *)(mUUidBondCallbackMultiMap + 4)) {
      uVar3 = 0;
LAB_000384f6:
      AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
      return uVar3;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_60,
               (vector *)(p_Var2 + 0x10));
    bVar1 = std::__equal<true>::equal<unsigned_char>
                      ((uchar *)*param_1,(uchar *)param_1[1],local_60[0]);
    if (bVar1) {
      if (iVar4 == param_2) {
        uVar3 = *(undefined4 *)(p_Var2 + 0x1c);
        std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                  ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_60);
        goto LAB_000384f6;
      }
      iVar4 = iVar4 + 1;
    }
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_60);
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
  } while( true );
}
