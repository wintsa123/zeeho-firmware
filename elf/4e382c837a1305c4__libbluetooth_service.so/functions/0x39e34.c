// 功能：实现 btSrv_setLocalBtName：设置、写入或发送数据；调用 spbt::BlueTooth::btSrv_setLocalBtName、__android_log_print、BTSrv_setLocalBtName，使用字符串 "NULL"，根据条件分支处理，返回处理结果。
// 名称：btSrv_setLocalBtName
// 地址：0x39e34
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_setLocalBtName(char*) */

void __thiscall spbt::BlueTooth::btSrv_setLocalBtName(BlueTooth *this,char *param_1)

{
  char *pcVar1;

  if (param_1 == (char *)0x0) {
    pcVar1 = "NULL";
  }
  else {
    pcVar1 = param_1;
  }
  __android_log_print(3,"BlueToothImpl","[%s:%d] pszName=%s\n","btSrv_setLocalBtName",0x2df,pcVar1);
  BTSrv_setLocalBtName(param_1);
  return;
}
