// 功能：实现 btRfcommMgr_disconnect：清理、释放相关资源或注销对象；调用 spbt::RG440_BlueTooth::btRfcommMgr_disconnect、__android_log_print、pstBtAddr、BTRfcommMgr_disconnect，使用字符串 "RG440_BlueTooth"，根据条件分支处理，返回处理结果。
// 名称：btRfcommMgr_disconnect
// 地址：0x21928
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btRfcommMgr_disconnect(spbt::_BTAddr*, unsigned int) */

undefined4 __thiscall
spbt::RG440_BlueTooth::btRfcommMgr_disconnect(RG440_BlueTooth *this,_BTAddr *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  __android_log_print(4,"RG440_BlueTooth","[%s:%d] handle = %d\n","btRfcommMgr_disconnect",0x3ed,
                      param_2);
  iVar2 = (**(code **)(*(int *)this + 0x36c))(this,param_1,param_2);
  if (iVar2 == 0) {
    __android_log_print(3,"RG440_BlueTooth",
                        "[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) rfcomm profile is disconnected.So return.\n"
                        ,"btRfcommMgr_disconnect",0x3f1,*param_1,param_1[1],param_1[2],param_1[3],
                        param_1[4],param_1[5]);
    return 0;
  }
  uVar1 = BTRfcommMgr_disconnect(param_1,param_2);
  return uVar1;
}
