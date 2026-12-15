// 功能：实现 btPhoneMgr_BTPhone_toggleHandsfree：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btPhoneMgr_BTPhone_toggleHandsfree、__android_log_print、abort、pstBtAddr、BTPhoneMgr_BTPhone_toggleHandsfree，使用字符串 "[%s][%s][line is %d] AssertEqual is not succe…"，并访问全局量 LAB_0003a56c，根据条件…
// 名称：btPhoneMgr_BTPhone_toggleHandsfree
// 地址：0x3a53c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_BTPhone_toggleHandsfree(spbt::_BTAddr*) */

undefined4 __thiscall
spbt::BlueTooth::btPhoneMgr_BTPhone_toggleHandsfree(BlueTooth *this,_BTAddr *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_c;

  local_c = 0x2002;
  iVar1 = (**(code **)(*(int *)this + 0x1b0))(this,param_1,&local_c);
  if (iVar1 != 0) {
    uVar3 = 0x5f8;
    pcVar2 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
LAB_0003a56c:
    __android_log_print(6,"BlueToothImpl",pcVar2,"BlueTooth.cpp",
                        "btPhoneMgr_BTPhone_toggleHandsfree",uVar3);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (local_c == 0x2001) {
    __android_log_print(6,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) VR ON .So return.\n"
                        ,"btPhoneMgr_BTPhone_toggleHandsfree",0x5fc,*param_1,param_1[1],param_1[2],
                        param_1[3],param_1[4],param_1[5]);
    uVar3 = 1;
  }
  else {
    if (param_1 == (_BTAddr *)0x0) {
      uVar3 = 0x603;
      pcVar2 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
      goto LAB_0003a56c;
    }
    __android_log_print(4,"BlueToothImpl","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                        "btPhoneMgr_BTPhone_toggleHandsfree",0x605,*param_1,param_1[1],param_1[2],
                        param_1[3],param_1[4],param_1[5]);
    uVar3 = BTPhoneMgr_BTPhone_toggleHandsfree(param_1);
  }
  return uVar3;
}
