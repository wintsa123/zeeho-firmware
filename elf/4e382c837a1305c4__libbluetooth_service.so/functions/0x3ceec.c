// 功能：实现 btSrv_disconnect：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btSrv_disconnect、__android_log_print、pstBtAddr、abort、ProfileConnectManager::getInstance，使用字符串 "BlueToothImpl"，并访问全局量 DAT_00050c37，根据条件分支处理。
// 名称：btSrv_disconnect
// 地址：0x3ceec
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_disconnect(spbt::_BTAddr*, spbt::BTProfileType) */

int __thiscall spbt::BlueTooth::btSrv_disconnect(BlueTooth *this,_BTAddr *param_1,int param_3)

{
  int iVar1;
  ProfileConnectManager *this_00;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int local_34;
  uint local_30;
  void *local_2c;
  uint *local_28;
  uint *local_24;

  uVar2 = (uint)(byte)param_1[5];
  uVar3 = (uint)(byte)param_1[4];
  uVar4 = (uint)(byte)param_1[3];
  uVar5 = (uint)(byte)param_1[2];
  uVar6 = (uint)(byte)param_1[1];
  iVar1 = param_3;
  __android_log_print(3,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) eProfile=%d\n",
                      "btSrv_disconnect",0x3aa,*param_1,uVar6,uVar5,uVar4,uVar3,uVar2,param_3);
  if (param_3 == 6) {
    iVar7 = 0;
    do {
      iVar1 = (**(code **)(*(int *)this + 0xcc))(this,param_1,iVar7);
      if (iVar1 != 0) {
        __android_log_print(3,"BlueToothImpl",
                            "[%s:%d] disconnect pstBtAddr(%x:%x:%x:%x:%x:%x) eProfile=%d fail.\n",
                            "btSrv_disconnect",0x3ba,*param_1,param_1[1],param_1[2],param_1[3],
                            param_1[4],param_1[5],6);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 6);
  }
  else {
    local_34 = 2;
    iVar7 = (**(code **)(*(int *)this + 0xd0))(this,param_1,param_3,&local_34);
    if (iVar7 != 0) {
      __android_log_print(6,"BlueToothImpl",
                          "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n",
                          "BlueTooth.cpp","btSrv_disconnect",0x3c7,uVar6,uVar5,uVar4,uVar3,uVar2,
                          iVar1);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar1 = 0;
    if ((local_34 == 0) || (local_34 == 3)) {
      __android_log_print(6,"BlueToothImpl",&DAT_00050c37,"btSrv_disconnect",0x3cb,*param_1,
                          param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_3);
    }
    else if (param_3 == 5) {
      this_00 = (ProfileConnectManager *)
                ProfileConnectManager::getInstance((ProfileConnectManager *)0x0);
      local_30 = 0;
      local_2c = (void *)0x0;
      local_24 = (uint *)0x0;
      local_28 = (uint *)0x0;
      while( true ) {
        iVar7 = ProfileConnectManager::getHandleByAddressAndIndex
                          (this_00,param_1,(int)local_28 - (int)local_2c >> 2,&local_30);
        uVar2 = 0;
        if (iVar7 == 0) break;
        if (local_24 == local_28) {
          std::vector<unsigned_int,std::allocator<unsigned_int>>::
          _M_realloc_insert<unsigned_int_const&>
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)&local_2c,local_24,
                     &local_30);
        }
        else {
          *local_28 = local_30;
          local_28 = local_28 + 1;
        }
      }
      for (; uVar2 < (uint)((int)local_28 - (int)local_2c >> 2); uVar2 = uVar2 + 1) {
        iVar1 = (**(code **)(*(int *)this + 0x2ac))
                          (this,param_1,*(undefined4 *)((int)local_2c + uVar2 * 4));
      }
      if (local_2c != (void *)0x0) {
        operator_delete(local_2c);
      }
    }
    else {
      iVar1 = BTSrv_disconnect(param_1,param_3);
    }
  }
  return iVar1;
}
