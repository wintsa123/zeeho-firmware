// 功能：实现 btPhoneMgr_BTPhone_PressDtmf：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btPhoneMgr_BTPhone_PressDtmf、__android_log_print、abort、pstBtAddr、BTPhoneMgr_BTPhone_PressDtmf，使用字符串 "BlueToothImpl"，根据条件分支处理，返回处理结果。
// 名称：btPhoneMgr_BTPhone_PressDtmf
// 地址：0x3a250
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_BTPhone_PressDtmf(spbt::_BTAddr*, char) */

undefined4 __thiscall
spbt::BlueTooth::btPhoneMgr_BTPhone_PressDtmf(BlueTooth *this,_BTAddr *param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  char local_21 [5];
  int local_1c [2];

  local_1c[0] = 0x2002;
  local_21[0] = param_2;
  iVar1 = (**(code **)(*(int *)this + 0x1b0))(this,param_1,local_1c);
  if (iVar1 != 0) {
    __android_log_print(6,"BlueToothImpl",
                        "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n",
                        "BlueTooth.cpp","btPhoneMgr_BTPhone_PressDtmf",0x532);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (local_1c[0] == 0x2001) {
    __android_log_print(6,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) VR ON .So return.\n"
                        ,"btPhoneMgr_BTPhone_PressDtmf",0x536,*param_1,param_1[1],param_1[2],
                        param_1[3],param_1[4],param_1[5]);
    uVar2 = 1;
  }
  else {
    __android_log_print(4,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) szKey=0x%x\n",
                        "btPhoneMgr_BTPhone_PressDtmf",0x53d,*param_1,param_1[1],param_1[2],
                        param_1[3],param_1[4],param_1[5],local_21[0]);
    uVar2 = BTPhoneMgr_BTPhone_PressDtmf(param_1,local_21);
  }
  return uVar2;
}
