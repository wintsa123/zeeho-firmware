// 功能：实现 btSrv_getDeviceState：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btSrv_getDeviceState、__android_log_print、pstBtAddr、memcmp、ProfileConnectManager::getInstance，使用字符串 "[%s %s:%d] AssertNotNull is not successfully.…"，并访问全局量 LAB_0003c70a，根据条件分支处理。
// 名称：btSrv_getDeviceState
// 地址：0x3c6e4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getDeviceState(spbt::_BTAddr*, spbt::BTDeviceState*) */

undefined4 __thiscall
spbt::BlueTooth::btSrv_getDeviceState(BlueTooth *this,_BTAddr *param_1,BTDeviceState *param_2)

{
  _BTAddr _Var1;
  _BTAddr _Var2;
  _BTAddr _Var3;
  _BTAddr _Var4;
  _BTAddr _Var5;
  _BTAddr _Var6;
  int iVar7;
  ProfileConnectManager *pPVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint local_5c;
  undefined4 local_58;
  undefined2 local_54;
  undefined4 local_50 [12];

  if (param_1 == (_BTAddr *)0x0) {
    uVar12 = 0x291;
    pcVar9 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
  }
  else {
    if (param_2 != (BTDeviceState *)0x0) {
      __android_log_print(3,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                          "btSrv_getDeviceState",0x294,*param_1,param_1[1],param_1[2],param_1[3],
                          param_1[4],param_1[5]);
      local_5c = 0;
      iVar7 = (**(code **)(*(int *)this + 0x6c))(this,&local_5c);
      if (iVar7 == 0) {
        pPVar8 = (ProfileConnectManager *)0x0;
        uVar10 = 0;
        while (uVar10 < local_5c) {
          iVar7 = (**(code **)(*(int *)this + 0x70))(this,uVar10 + 1,local_50);
          if (iVar7 != 0) {
            uVar12 = 0x2ab;
            pcVar9 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
            goto LAB_0003c70a;
          }
          local_58 = local_50[0];
          local_54 = (undefined2)local_50[1];
          pPVar8 = (ProfileConnectManager *)memcmp(&local_58,param_1,6);
          if (pPVar8 == (ProfileConnectManager *)0x0) break;
          uVar10 = uVar10 + 1;
        }
        if (local_5c == uVar10) {
          *(undefined4 *)param_2 = 0;
          uVar13 = 0;
          uVar12 = 4;
          _Var1 = param_1[5];
          _Var2 = param_1[4];
          _Var3 = param_1[3];
          _Var4 = param_1[2];
          _Var5 = param_1[1];
          _Var6 = *param_1;
          uVar11 = 0x2ba;
        }
        else {
          pPVar8 = (ProfileConnectManager *)ProfileConnectManager::getInstance(pPVar8);
          iVar7 = ProfileConnectManager::isNoneProfileConnected(pPVar8,param_1);
          uVar12 = 3;
          if (iVar7 == 0) {
            uVar13 = 2;
          }
          else {
            uVar13 = 1;
          }
          *(undefined4 *)param_2 = uVar13;
          _Var1 = param_1[5];
          _Var2 = param_1[4];
          _Var3 = param_1[3];
          _Var4 = param_1[2];
          _Var5 = param_1[1];
          _Var6 = *param_1;
          uVar11 = 0x2cd;
        }
        __android_log_print(uVar12,"BlueToothImpl",
                            "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x), pstDevState=%d\n",
                            "btSrv_getDeviceState",uVar11,_Var6,_Var5,_Var4,_Var3,_Var2,_Var1,uVar13
                           );
        uVar12 = 0;
      }
      else {
        *(undefined4 *)param_2 = 0;
        uVar12 = 1;
        __android_log_print(4,"BlueToothImpl",
                            "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x), pstDevState=%d\n",
                            "btSrv_getDeviceState",0x29f,*param_1,param_1[1],param_1[2],param_1[3],
                            param_1[4],param_1[5],0);
      }
      return uVar12;
    }
    uVar12 = 0x292;
    pcVar9 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
  }
LAB_0003c70a:
  __android_log_print(6,"BlueToothImpl",pcVar9,"BlueTooth.cpp","btSrv_getDeviceState",uVar12);
                    /* WARNING: Subroutine does not return */
  abort();
}
