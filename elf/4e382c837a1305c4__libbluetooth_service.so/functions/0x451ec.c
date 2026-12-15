// 功能：ProfileConnectManager：判断是否为 RfcommDeviceHandleConnected。
// 名称：isRfcommDeviceHandleConnected
// 地址：0x451ec
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ProfileConnectManager::isRfcommDeviceHandleConnected(spbt::_BTAddr*) */

undefined1 __thiscall
spbt::ProfileConnectManager::isRfcommDeviceHandleConnected
          (ProfileConnectManager *this,_BTAddr *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  BlueToothSemWaitAndPost aBStack_58 [4];
  undefined1 *local_54;
  uchar *local_50;
  uchar *puStack_4c;
  undefined4 local_48;
  uchar *local_44 [3];
  _Rb_tree a_Stack_38 [4];
  undefined1 auStack_34 [8];
  undefined1 *local_2c;

  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_58,(sem_t *)(this + 0x3c),
             "BluetoothCallBackEventHandler/ProfileConnectManager.cpp",
             "isRfcommDeviceHandleConnected",0x1dd);
  if (param_1 == (_BTAddr *)0x0) {
    __android_log_print(6,"ProfileConnectManager",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/ProfileConnectManager.cpp",
                        "isRfcommDeviceHandleConnected",0x1df);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_50 = (uchar *)0x0;
  puStack_4c = (uchar *)0x0;
  local_48 = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char*,void>
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_50,0,param_1,
             param_1 + 6);
  std::
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
  ::_Rb_tree(a_Stack_38);
  local_54 = local_2c;
  do {
    if (local_54 == auStack_34) {
      uVar2 = 0;
LAB_00045286:
      std::
      _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
      ::~_Rb_tree((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                   *)a_Stack_38);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_50);
      BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_58);
      return uVar2;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_44,
               (vector *)(local_54 + 0x10));
    bVar1 = std::__equal<true>::equal<unsigned_char>(local_50,puStack_4c,local_44[0]);
    if (bVar1) {
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_44);
      uVar2 = 1;
      goto LAB_00045286;
    }
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_44);
    FUN_00044390(&local_54);
  } while( true );
}
