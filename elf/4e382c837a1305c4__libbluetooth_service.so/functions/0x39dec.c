// 功能：实现 btSrv_getLocalBtName：查询、读取或获取所需数据；调用 spbt::BlueTooth::btSrv_getLocalBtName、BTSrv_getLocalBtName、__android_log_print，使用字符串 "BlueToothImpl"，并访问全局量 DAT_0004feed，根据条件分支处理。
// 名称：btSrv_getLocalBtName
// 地址：0x39dec
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getLocalBtName(char*, int) */

undefined4 spbt::BlueTooth::btSrv_getLocalBtName(char *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = BTSrv_getLocalBtName(param_2);
  if (param_2 == 0) {
    param_2 = (int)&DAT_0004feed;
  }
  __android_log_print(3,"BlueToothImpl","[%s:%d] pszName=%s, size=%d\n","btSrv_getLocalBtName",0x2d8
                      ,param_2);
  return uVar1;
}
