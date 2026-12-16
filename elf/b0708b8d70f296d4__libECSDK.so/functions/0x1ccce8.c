// 功能：实现 ENGINE_cleanup：清理、释放相关资源或注销对象；调用 sk_pop_free、RAND_set_rand_method，操作全局量 DAT_00372798，根据条件分支处理。
// 名称：ENGINE_cleanup
// 地址：0x1ccce8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ENGINE_cleanup(void)

{
  if (DAT_00372798 != (_STACK *)0x0) {
    sk_pop_free(DAT_00372798,FUN_001ccb38 + 1);
    DAT_00372798 = (_STACK *)0x0;
  }
  RAND_set_rand_method((RAND_METHOD *)0x0);
  return;
}
