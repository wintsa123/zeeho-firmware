// 功能：实现 RAND_cleanup：清理、释放相关资源或注销对象；调用 RAND_get_rand_method、RAND_set_rand_method，根据条件分支处理。
// 名称：RAND_cleanup
// 地址：0x1b6c74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RAND_cleanup(void)

{
  RAND_METHOD *pRVar1;

  pRVar1 = RAND_get_rand_method();
  if ((pRVar1 != (RAND_METHOD *)0x0) && (pRVar1->cleanup != (_func_3914 *)0x0)) {
    (*pRVar1->cleanup)();
  }
  RAND_set_rand_method((RAND_METHOD *)0x0);
  return;
}
