// 功能：实现 btRfcommMgr_unbondCallBack：处理相关业务逻辑；调用 spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBack、push_back、_Vector_base、vector、std::__equal<true>::equal<unsigned_char>，操作全局量 LAB_000415ac，根据条件分支处理，包含循环遍历。
// 名称：btRfcommMgr_unbondCallBack
// 地址：0x4154c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBack(unsigned char*, int, int) */

void __thiscall
spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBack
          (RfcommFilterEventHandler *this,uchar *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  uchar *local_38;
  uchar *puStack_34;
  undefined4 local_30;
  uchar *local_2c [4];

  local_38 = (uchar *)0x0;
  puStack_34 = (uchar *)0x0;
  local_30 = 0;
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back((uchar *)&local_38);
  }
  p_Var3 = *(_Rb_tree_node_base **)(this + 0x14);
  do {
    if (p_Var3 == (_Rb_tree_node_base *)(this + 0xc)) {
LAB_000415ac:
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_38);
      return;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_2c,
               (vector *)(p_Var3 + 0x10));
    bVar1 = std::__equal<true>::equal<unsigned_char>(local_38,puStack_34,local_2c[0]);
    if ((bVar1) && (*(int *)(p_Var3 + 0x1c) == param_3)) {
      std::
      _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>
      ::erase_abi_cxx11_((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>
                          *)(this + 8),p_Var3);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_2c);
      goto LAB_000415ac;
    }
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_2c);
    p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
  } while( true );
}
