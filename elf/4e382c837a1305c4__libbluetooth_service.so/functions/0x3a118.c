// 功能：实现 btPhoneMgr_BTPhone_dial：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btPhoneMgr_BTPhone_dial、__android_log_print、pstBtAddr、BTPhoneMgr_BTPhone_dial、abort，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。
// 名称：btPhoneMgr_BTPhone_dial
// 地址：0x3a118
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_BTPhone_dial(spbt::_BTAddr*, char*) */

undefined4 __thiscall
spbt::BlueTooth::btPhoneMgr_BTPhone_dial(BlueTooth *this,_BTAddr *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_14 [2];

  local_14[0] = 0x2002;
  iVar1 = (**(code **)(*(int *)this + 0x1b0))(this,param_1,local_14);
  if (iVar1 == 0) {
    if (local_14[0] == 0x2001) {
      __android_log_print(6,"BlueToothImpl",
                          "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) VR ON .So return.\n",
                          "btPhoneMgr_BTPhone_dial",0x516,*param_1,param_1[1],param_1[2],param_1[3],
                          param_1[4],param_1[5]);
      return 1;
    }
    if (param_1 == (_BTAddr *)0x0) {
      uVar3 = 0x51d;
      pcVar2 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
    }
    else {
      if (param_2 != (char *)0x0) {
        __android_log_print(4,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) \n",
                            "btPhoneMgr_BTPhone_dial",0x520,*param_1,param_1[1],param_1[2],
                            param_1[3],param_1[4],param_1[5]);
        uVar3 = BTPhoneMgr_BTPhone_dial(param_1,param_2);
        return uVar3;
      }
      uVar3 = 0x51e;
      pcVar2 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
    }
  }
  else {
    uVar3 = 0x512;
    pcVar2 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
  }
  __android_log_print(6,"BlueToothImpl",pcVar2,"BlueTooth.cpp","btPhoneMgr_BTPhone_dial",uVar3);
                    /* WARNING: Subroutine does not return */
  abort();
}
