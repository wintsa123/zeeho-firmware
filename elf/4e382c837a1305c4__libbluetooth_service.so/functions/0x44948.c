// 功能：实现 debugRfcommList：输出日志或调试信息；调用 spbt::ProfileConnectManager::debugRfcommList、__android_log_print、_Rb_tree、vector、pstBtAddr，使用字符串 "ProfileConnectManager"，根据条件分支处理，包含循环遍历。
// 名称：debugRfcommList
// 地址：0x44948
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ProfileConnectManager::debugRfcommList() */

void spbt::ProfileConnectManager::debugRfcommList(void)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 *local_68;
  int local_64;
  int iStack_60;
  _Rb_tree a_Stack_58 [4];
  undefined1 auStack_54 [8];
  undefined1 *local_4c;
  undefined1 *local_40;
  undefined1 auStack_3c [8];
  undefined1 *local_34;

  __android_log_print(3,"ProfileConnectManager","%s [%s:%d] mRfcommConnectDevice list: \n",
                      "BluetoothCallBackEventHandler/ProfileConnectManager.cpp","debugRfcommList",
                      0x2e4);
  std::
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
  ::_Rb_tree(a_Stack_58);
  local_68 = local_4c;
  while( true ) {
    if (local_68 == auStack_54) break;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_40,
               (vector *)(local_68 + 0x10));
    __android_log_print(3,"ProfileConnectManager",
                        "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) recordHandle(0x%x).\n",
                        "debugRfcommList",0x2ee,*local_40,local_40[1],local_40[2],local_40[3],
                        local_40[4],local_40[5],*(undefined4 *)(local_68 + 0x1c));
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_40);
    FUN_00044390(&local_68);
  }
  uVar4 = 0x2f4;
  pcVar3 = "debugRfcommList";
  __android_log_print(3,"ProfileConnectManager","%s [%s:%d] mConnectedUUidAndHandle list: \n",
                      "BluetoothCallBackEventHandler/ProfileConnectManager.cpp","debugRfcommList",
                      0x2f4);
  std::
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
  ::_Rb_tree((_Rb_tree *)&local_40);
  local_68 = local_34;
  while( true ) {
    if (local_68 == auStack_3c) break;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_64,
               (vector *)(local_68 + 0x10));
    uVar2 = *(undefined4 *)(local_68 + 0x1c);
    pcVar3 = (char *)0x2fd;
    __android_log_print(3,"ProfileConnectManager","[%s:%d] recordUUid(","debugRfcommList",0x2fd,
                        uVar4);
    for (uVar1 = 0; uVar1 < (uint)(iStack_60 - local_64); uVar1 = uVar1 + 1) {
      __android_log_print(3,"ProfileConnectManager","0x%x ",*(undefined1 *)(local_64 + uVar1),pcVar3
                         );
    }
    __android_log_print(3,"ProfileConnectManager",") recordHandle(0x%x).\n",uVar2,pcVar3);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_64);
    FUN_00044390(&local_68);
  }
  __android_log_print(3,"ProfileConnectManager","\n",auStack_3c,pcVar3,uVar4);
  std::
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
  ::~_Rb_tree((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
               *)&local_40);
  std::
  _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
  ::~_Rb_tree((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
               *)a_Stack_58);
  return;
}
