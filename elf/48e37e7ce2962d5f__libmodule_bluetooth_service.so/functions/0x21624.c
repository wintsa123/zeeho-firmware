// 功能：实现 bleDeinit：清理、释放相关资源或注销对象；调用 spbt::RG440_BlueTooth::bleDeinit、__android_log_print、BleDeinit，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：bleDeinit
// 地址：0x21624
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleDeinit() */

bool spbt::RG440_BlueTooth::bleDeinit(void)

{
  int iVar1;

  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleDeinit",0x4a9);
  iVar1 = BleDeinit();
  return iVar1 != 0;
}
