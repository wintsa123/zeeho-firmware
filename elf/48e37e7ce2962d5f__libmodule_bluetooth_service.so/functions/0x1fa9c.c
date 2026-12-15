// 功能：实现 btSrv_userReset：清理、释放相关资源或注销对象；调用 spbt::RG440_BlueTooth::btSrv_userReset、__android_log_print、BTSrv_userReset，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btSrv_userReset
// 地址：0x1fa9c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_userReset() */

void spbt::RG440_BlueTooth::btSrv_userReset(void)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","btSrv_userReset",0xad);
  BTSrv_userReset();
  return;
}
