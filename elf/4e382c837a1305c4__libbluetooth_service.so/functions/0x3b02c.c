// 功能：实现 btSrv_isEnabled：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btSrv_isEnabled、BlueToothCallBackHandle::getInstance、BlueToothCallBackHandle::btSrv_getState、__android_log_print、abort，使用字符串 "BlueToothImpl"，根据条件分支处理，读写参数对象字段。
// 名称：btSrv_isEnabled
// 地址：0x3b02c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_isEnabled(bool*) */

undefined4 __thiscall spbt::BlueTooth::btSrv_isEnabled(BlueTooth *this,bool *param_1)

{
  BTState *pBVar1;
  int iVar2;
  int local_14;

  pBVar1 = (BTState *)BlueToothCallBackHandle::getInstance((BlueToothCallBackHandle *)this);
  iVar2 = BlueToothCallBackHandle::btSrv_getState(pBVar1);
  if (iVar2 != 0) {
    __android_log_print(6,"BlueToothImpl",
                        "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n",
                        "BlueTooth.cpp","btSrv_isEnabled",0x20b);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *param_1 = local_14 == 0;
  __android_log_print(3,"BlueToothImpl","[%s:%d] bt is enabled=%d\n","btSrv_isEnabled",0x216,
                      local_14 == 0);
  return 0;
}
