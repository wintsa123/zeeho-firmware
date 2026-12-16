// 功能：实现 BTRfcommCbkRecordProfileStatus：中止执行流程或报告断言失败；调用 spbt::ProfileConnectManager::BTRfcommCbkRecordProfileStatus、FUN_000442fc、FUN_00044704、__android_log_print、abort，使用字符串 "[%s][%s][line is %d] AssertEqual is not succe…"，并访问全局量 LAB_0004532c，根据条件分支处理。
// 名称：BTRfcommCbkRecordProfileStatus
// 地址：0x452dc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ProfileConnectManager::BTRfcommCbkRecordProfileStatus(spbt::_BTAddr*,
   spbt::BTRfcommEventType) */

void __thiscall
spbt::ProfileConnectManager::BTRfcommCbkRecordProfileStatus
          (undefined4 param_1_00,int param_1,int param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int local_50;
  undefined1 *local_4c;
  uchar *local_48;
  uchar *puStack_44;
  undefined4 local_40;
  uchar *local_3c [3];
  int local_30;
  undefined1 auStack_2c [8];
  undefined1 *local_24;

  if (param_3 == 2) {
    local_30 = 0;
    iVar2 = FUN_000442fc(param_1,&local_30);
    if (iVar2 == 0) {
      FUN_00044704(param_1);
      iVar2 = FUN_000442fc(param_1,&local_30);
      if (iVar2 == 0) {
        uVar5 = 0x270;
        pcVar3 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
LAB_0004532c:
        __android_log_print(6,"ProfileConnectManager",pcVar3,
                            "BluetoothCallBackEventHandler/ProfileConnectManager.cpp",
                            "BTRfcommCbkRecordProfileStatus",uVar5);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    *(undefined4 *)(DAT_0006ba88 + local_30 * 0x20 + 0x1c) = 2;
  }
  else if (param_3 == 3) {
    local_50 = 0;
    iVar2 = FUN_000442fc(param_1,&local_50);
    if (iVar2 != 0) {
      if (param_1 == 0) {
        uVar5 = 0x284;
        pcVar3 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
        goto LAB_0004532c;
      }
      local_48 = (uchar *)0x0;
      puStack_44 = (uchar *)0x0;
      local_40 = 0;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char*,void>
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_48,0,param_1,
                 param_1 + 6);
      std::
      _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
      ::_Rb_tree((_Rb_tree *)&local_30);
      local_4c = local_24;
      while (local_4c != auStack_2c) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_3c,
                   (vector *)(local_4c + 0x10));
        bVar1 = std::__equal<true>::equal<unsigned_char>(local_48,puStack_44,local_3c[0]);
        if (bVar1) {
          std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_3c);
          iVar2 = DAT_0006ba88 + local_50 * 0x20;
          uVar5 = 2;
          goto LAB_000453ce;
        }
        std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                  ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_3c);
        FUN_00044390(&local_4c);
      }
      iVar2 = DAT_0006ba88 + local_50 * 0x20;
      uVar5 = 0;
LAB_000453ce:
      *(undefined4 *)(iVar2 + 0x1c) = uVar5;
      uVar4 = FUN_000442a4(local_50);
      if ((int)uVar4 != 0) {
        FUN_000442cc((int)((ulonglong)uVar4 >> 0x20));
      }
      std::
      _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
      ::~_Rb_tree((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                   *)&local_30);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_48);
    }
  }
  return;
}
