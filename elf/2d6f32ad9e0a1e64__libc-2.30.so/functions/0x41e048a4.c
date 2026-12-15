// 功能：实现 endfsent：处理相关业务逻辑；调用 endmntent，操作全局量 DAT_41e63308，根据条件分支处理。
// 名称：endfsent
// 地址：0x41e048a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void endfsent(void)

{
  if (DAT_41e63308 != 0) {
    endmntent();
    DAT_41e63308 = 0;
  }
  return;
}
