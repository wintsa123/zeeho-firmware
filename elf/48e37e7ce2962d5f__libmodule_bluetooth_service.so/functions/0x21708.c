// 功能：实现 bleStopAdv：清理、释放相关资源或注销对象；调用 spbt::RG440_BlueTooth::bleStopAdv、__android_log_print、BleStopAdv，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：bleStopAdv
// 地址：0x21708
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleStopAdv() */

bool spbt::RG440_BlueTooth::bleStopAdv(void)

{
  int iVar1;

  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleStopAdv",0x4ea);
  iVar1 = BleStopAdv();
  return iVar1 != 0;
}
