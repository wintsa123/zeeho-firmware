// 功能：实现 getDenyConnection：中止执行流程或报告断言失败；调用 spbt::BtDenyListEventHadnlder::getDenyConnection、_Rb_tree、std::allocator<unsigned_char>>::_M_range_insert<unsigned_char*>、_Vector_base、vector，使用字符串 "BtDenyListEventHadnlder"，并访问全局量 LAB_00042c06，根据条件分支处理。
// 名称：getDenyConnection
// 地址：0x42b64
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtDenyListEventHadnlder::getDenyConnection(spbt::_BTAddr*, unsigned int*) */

void __thiscall
spbt::BtDenyListEventHadnlder::getDenyConnection
          (BtDenyListEventHadnlder *this,_BTAddr *param_1,uint *param_2)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  uint in_stack_ffffffa8;
  undefined4 uVar3;
  uchar *local_50;
  uchar *puStack_4c;
  undefined4 local_48;
  uchar *local_44 [3];
  _Rb_tree a_Stack_38 [4];
  _Rb_tree_node_base a_Stack_34 [8];
  _Rb_tree_node_base *local_2c;

  if (param_1 == (_BTAddr *)0x0) {
    uVar3 = 0x156;
  }
  else {
    if (param_2 != (uint *)0x0) {
      local_50 = (uchar *)0x0;
      puStack_4c = (uchar *)0x0;
      local_48 = 0;
      std::
      _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
      ::_Rb_tree(a_Stack_38);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<unsigned_char*>
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_50,local_50,
                 param_1,param_1 + 6,in_stack_ffffffa8 & 0xffffff00);
      p_Var2 = local_2c;
      do {
        if (p_Var2 == a_Stack_34) {
LAB_00042c06:
          std::
          _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
          ::~_Rb_tree((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                       *)a_Stack_38);
          std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_50);
          return;
        }
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_44,
                   (vector *)(p_Var2 + 0x10));
        bVar1 = std::__equal<true>::equal<unsigned_char>(local_50,puStack_4c,local_44[0]);
        if (bVar1) {
          *param_2 = *(uint *)(p_Var2 + 0x1c);
          std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_44);
          goto LAB_00042c06;
        }
        std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                  ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_44);
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
      } while( true );
    }
    uVar3 = 0x157;
  }
  __android_log_print(6,"BtDenyListEventHadnlder",
                      "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                      "BluetoothCallBackEventHandler/BtDenyListEventHadnlder.cpp",
                      "getDenyConnection",uVar3);
                    /* WARNING: Subroutine does not return */
  abort();
}
