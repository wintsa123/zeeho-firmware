// 功能：ProfileConnectManager：读取 HandleByUUidAndAddress。
// 名称：getHandleByUUidAndAddress
// 地址：0x44c74
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ProfileConnectManager::getHandleByUUidAndAddress(spbt::_BTAddr*, unsigned char*, int,
   unsigned int*) */

undefined4 __thiscall
spbt::ProfileConnectManager::getHandleByUUidAndAddress
          (ProfileConnectManager *this,_BTAddr *param_1,uchar *param_2,int param_3,uint *param_4)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined1 *local_90;
  undefined1 *local_8c;
  int local_88;
  int iStack_84;
  undefined4 local_80;
  uint *local_7c;
  uint *local_78;
  undefined4 uStack_74;
  uchar *local_70;
  uchar *puStack_6c;
  undefined4 local_68;
  uchar *local_64;
  uchar *puStack_60;
  undefined4 local_5c;
  _Rb_tree a_Stack_58 [4];
  undefined1 auStack_54 [8];
  undefined1 *local_4c;
  uchar *local_40;
  undefined1 auStack_3c [8];
  undefined1 *local_34;

  if (param_1 == (_BTAddr *)0x0) {
    uVar8 = 0x10f;
  }
  else if (param_2 == (uchar *)0x0) {
    uVar8 = 0x110;
  }
  else {
    if (param_4 != (uint *)0x0) {
      local_88 = 0;
      iStack_84 = 0;
      local_80 = 0;
      local_7c = (uint *)0x0;
      local_78 = (uint *)0x0;
      uStack_74 = 0;
      std::
      _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
      ::_Rb_tree(a_Stack_58);
      local_90 = local_4c;
      while (local_90 != auStack_54) {
        local_64 = (uchar *)0x0;
        puStack_60 = (uchar *)0x0;
        local_5c = 0;
        std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char*,void>
                  ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_64,0,param_2,
                   param_2 + param_3);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_40,
                   (vector *)(local_90 + 0x10));
        bVar1 = std::__equal<true>::equal<unsigned_char>(local_64,puStack_60,local_40);
        if (bVar1) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_88,
                     (uint *)(local_90 + 0x1c));
        }
        std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                  ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_40);
        std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                  ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_64);
        FUN_00044390(&local_90);
      }
      local_70 = (uchar *)0x0;
      puStack_6c = (uchar *)0x0;
      local_68 = 0;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char*,void>
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_70,0,param_1,
                 param_1 + 6);
      std::
      _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
      ::_Rb_tree((_Rb_tree *)&local_40);
      local_8c = local_34;
      while (local_8c != auStack_3c) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_64,
                   (vector *)(local_8c + 0x10));
        bVar1 = std::__equal<true>::equal<unsigned_char>(local_70,puStack_6c,local_64);
        if (bVar1) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_7c,
                     (uint *)(local_8c + 0x1c));
        }
        std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                  ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_64);
        FUN_00044390(&local_8c);
      }
      uVar2 = 0;
      do {
        if ((uint)(iStack_84 - local_88 >> 2) <= uVar2) {
          uVar8 = 0;
LAB_00044e04:
          std::
          _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
          ::~_Rb_tree((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                       *)&local_40);
          std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_70);
          std::
          _Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
          ::~_Rb_tree((_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
                       *)a_Stack_58);
          std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base
                    ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)&local_7c);
          std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base
                    ((_Vector_base<unsigned_int,std::allocator<unsigned_int>> *)&local_88);
          return uVar8;
        }
        iVar6 = uVar2 * 4;
        puVar7 = (uint *)(local_88 + uVar2 * 4);
        puVar3 = local_7c;
        for (iVar4 = (int)local_78 - (int)local_7c >> 4; 0 < iVar4; iVar4 = iVar4 + -1) {
          uVar5 = *puVar7;
          if (*puVar3 == uVar5) goto LAB_00044df6;
          if (uVar5 == puVar3[1]) {
            puVar3 = puVar3 + 1;
            goto LAB_00044df6;
          }
          if (uVar5 == puVar3[2]) {
            puVar3 = puVar3 + 2;
            goto LAB_00044df6;
          }
          if (uVar5 == puVar3[3]) {
            puVar3 = puVar3 + 3;
            goto LAB_00044df6;
          }
          puVar3 = puVar3 + 4;
        }
        iVar4 = (int)local_78 - (int)puVar3;
        if (iVar4 == 8) {
LAB_00044e74:
          if (*puVar3 != *(uint *)(local_88 + iVar6)) {
            puVar3 = puVar3 + 1;
LAB_00044e58:
            if (*puVar3 != *(uint *)(local_88 + iVar6)) goto LAB_00044e62;
          }
LAB_00044df6:
          if (puVar3 != local_78) {
            uVar8 = 1;
            *param_4 = *puVar7;
            goto LAB_00044e04;
          }
        }
        else {
          if (iVar4 == 0xc) {
            if (*puVar3 != *(uint *)(local_88 + iVar6)) {
              puVar3 = puVar3 + 1;
              goto LAB_00044e74;
            }
            goto LAB_00044df6;
          }
          if (iVar4 == 4) goto LAB_00044e58;
        }
LAB_00044e62:
        uVar2 = uVar2 + 1;
      } while( true );
    }
    uVar8 = 0x111;
  }
  __android_log_print(6,"ProfileConnectManager",
                      "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                      "BluetoothCallBackEventHandler/ProfileConnectManager.cpp",
                      "getHandleByUUidAndAddress",uVar8);
                    /* WARNING: Subroutine does not return */
  abort();
}
