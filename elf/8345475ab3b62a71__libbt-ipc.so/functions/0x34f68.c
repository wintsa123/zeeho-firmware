// 功能：读取本地蓝牙名称（NVM 数据库偏移 0x24 的字符串）并复制到调用方缓冲，按缓冲长度截断并补 NUL。
// 名称：BTSrv_getLocalBtName
// 地址：0x34f68
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_getLocalBtName(void *param_1,size_t param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  size_t sVar2;

  bw_debug("[IF]\t","%s","BTSrv_getLocalBtName",param_4,param_4);
  iVar1 = app_get_database();
  sVar2 = strlen((char *)(iVar1 + 0x24));
  if (sVar2 < param_2) {
    iVar1 = app_get_database();
    param_2 = strlen((char *)(iVar1 + 0x24));
  }
  iVar1 = app_get_database();
  memcpy(param_1,(void *)(iVar1 + 0x24),param_2);
  *(undefined1 *)((int)param_1 + param_2) = 0;
  return;
}
