// 功能：实现 xmlIsMainThread：检查条件或比较数据并返回判断结果；调用 xmlInitThreads、pthread_once、pthread_self、pthread_equal，操作全局量 DAT_000d66c0、DAT_000d7ac8，根据条件分支处理，返回处理结果。
// 名称：xmlIsMainThread
// 地址：0x6de68
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlIsMainThread(void)

{
  pthread_t __thread1;
  int iVar1;
  pthread_t __thread2;

  if (DAT_000d66c0 == -1) {
    xmlInitThreads();
  }
  if (DAT_000d66c0 == 0) {
    return 1;
  }
  pthread_once((pthread_once_t *)&DAT_000d7ac8,FUN_0006db28 + 1);
  __thread1 = DAT_000d7aac;
  __thread2 = pthread_self();
  iVar1 = pthread_equal(__thread1,__thread2);
  return iVar1;
}
