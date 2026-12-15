// 功能：LogService：读取 FileFreeSpace。
// 名称：getFileFreeSpace
// 地址：0x18574
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::getFileFreeSpace(char const*) */

int __thiscall splog::LogService::getFileFreeSpace(LogService *this,char *param_1)

{
  int iVar1;
  statvfs64 local_68;

  iVar1 = statvfs64(param_1,&local_68);
  if (iVar1 == 0) {
    local_68.f_bfree._0_4_ = (int)local_68.f_bfree * local_68.f_bsize;
  }
  else {
    __android_log_print(6,&DAT_0001bc28,"getFileFreeSpace statvfs error");
    local_68.f_bfree._0_4_ = 0;
  }
  return (int)local_68.f_bfree;
}
