// 功能：实现 _mcleanup：处理相关业务逻辑；调用 moncontrol、FUN_41e09ac8、free，操作全局量 DAT_41e617a0、DAT_41e617b4，根据条件分支处理。
// 名称：_mcleanup
// 地址：0x41e09f94
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _mcleanup(void)

{
  moncontrol(0);
  if (DAT_41e617a0 != 2) {
    FUN_41e09ac8();
  }
  free(DAT_41e617b4);
  return;
}
