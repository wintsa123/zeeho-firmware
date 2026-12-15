// 功能：LogService：读取 FileSize。
// 名称：getFileSize
// 地址：0x18558
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::getFileSize(char*) */

undefined4 __thiscall splog::LogService::getFileSize(LogService *this,char *param_1)

{
  int iVar1;
  undefined1 auStack_70 [48];
  undefined4 local_40;

  iVar1 = FUN_0001bbd4(param_1,auStack_70);
  if (iVar1 < 0) {
    local_40 = 0;
  }
  return local_40;
}
