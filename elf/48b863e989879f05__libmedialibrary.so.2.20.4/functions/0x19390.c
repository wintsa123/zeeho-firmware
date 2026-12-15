// 功能：MediaLibDBManagerImpl：设置 DBFileMaxNum。
// 名称：setDBFileMaxNum
// 地址：0x19390
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBManagerImpl::setDBFileMaxNum(int) */

void media_library::MediaLibDBManagerImpl::setDBFileMaxNum(int param_1)

{
  int in_r1;

  if (in_r1 < 1) {
    __android_log_print(6,"mediaLibraryDB","%s:%d max num of Database files <= 0 error",
                        "setDBFileMaxNum",0x3c8);
  }
  else {
    *(int *)(param_1 + 0x20) = in_r1;
  }
  return;
}
