// 功能：实现 btSrv_deinitBTService：清理、释放相关资源或注销对象；调用 spbt::BlueTooth::btSrv_deinitBTService、__android_log_print、BTSrv_deinitBTService，使用字符串 "BlueToothImpl"，返回处理结果。
// 名称：btSrv_deinitBTService
// 地址：0x39cb8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_deinitBTService() */

void spbt::BlueTooth::btSrv_deinitBTService(void)

{
  __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_deinitBTService",0x1a5);
  BTSrv_deinitBTService();
  return;
}
