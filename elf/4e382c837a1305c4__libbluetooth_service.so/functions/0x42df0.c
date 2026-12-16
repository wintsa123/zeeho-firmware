// 功能：BtDenyListEventHadnlder：设置 DenyConnection。
// 名称：setDenyConnection
// 地址：0x42df0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtDenyListEventHadnlder::setDenyConnection(spbt::_BTAddr*, unsigned int, bool) */

void __thiscall
spbt::BtDenyListEventHadnlder::setDenyConnection
          (BtDenyListEventHadnlder *this,_BTAddr *param_1,uint param_2,bool param_3)

{
  bool bVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  _Rb_tree_node_base *p_Var2;
  uint uVar3;
  uint in_stack_ffffffa8;
  pair_conflict apStack_50 [8];
  uchar *local_48;
  uchar *puStack_44;
  undefined4 local_40;
  uchar *local_3c [3];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_30 [12];
  uint local_24;

  if (param_1 == (_BTAddr *)0x0) {
    __android_log_print(6,"BtDenyListEventHadnlder",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/BtDenyListEventHadnlder.cpp",
                        "setDenyConnection",0x10a);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_48 = (uchar *)0x0;
  puStack_44 = (uchar *)0x0;
  local_40 = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<unsigned_char*>
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_48,0,param_1,
             param_1 + 6,in_stack_ffffffa8 & 0xffffff00);
  p_Var2 = *(_Rb_tree_node_base **)(this + 0x14);
  do {
    if (p_Var2 == (_Rb_tree_node_base *)(this + 0xc)) {
      this_00 = avStack_30;
      if (!param_3) {
        param_2 = 0;
      }
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(this_00,(vector *)&local_48);
      local_24 = param_2;
      std::
      _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
      ::
      _M_emplace_unique<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int>>
                ((pair_conflict *)local_3c);
LAB_00042e9e:
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this_00);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_48);
      return;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_3c,
               (vector *)(p_Var2 + 0x10));
    bVar1 = std::__equal<true>::equal<unsigned_char>(local_48,puStack_44,local_3c[0]);
    if (bVar1) {
      uVar3 = *(uint *)(p_Var2 + 0x1c);
      std::
      _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
      ::erase_abi_cxx11_((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                          *)(this + 8),p_Var2);
      if (param_3) {
        uVar3 = uVar3 | param_2;
      }
      else {
        uVar3 = uVar3 & ~param_2;
      }
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                (avStack_30,(vector *)local_3c);
      local_24 = uVar3;
      std::
      _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
      ::
      _M_emplace_unique<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int>>
                (apStack_50);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_30);
      this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)local_3c;
      goto LAB_00042e9e;
    }
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_3c);
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
  } while( true );
}
