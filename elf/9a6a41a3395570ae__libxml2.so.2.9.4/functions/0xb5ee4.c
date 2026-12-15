// 功能：实现 __xmlRandom：处理相关业务逻辑；调用 __xmlInitializeDict、xmlRMutexLock、rand_r、xmlRMutexUnlock，操作全局量 DAT_000f7c74、DAT_000f7c78，根据条件分支处理，返回处理结果。
// 名称：__xmlRandom
// 地址：0xb5ee4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int __xmlRandom(void)

{
  int iVar1;

  if (DAT_000f7c74 == 0) {
    __xmlInitializeDict();
  }
  xmlRMutexLock(DAT_000f7c78);
  iVar1 = rand_r(&DAT_000f7c7c);
  xmlRMutexUnlock(DAT_000f7c78);
  return iVar1;
}
