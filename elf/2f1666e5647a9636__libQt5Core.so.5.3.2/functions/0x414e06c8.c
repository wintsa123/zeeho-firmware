// 功能：实现 tryToStartMoreThreads：初始化、分配或创建对象并建立所需关联；调用 QThreadPoolPrivate::tryToStartMoreThreads、FUN_414e0db4、tryStart、FUN_414e0e16，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：tryToStartMoreThreads
// 地址：0x414e06c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPoolPrivate::tryToStartMoreThreads() */

void QThreadPoolPrivate::tryToStartMoreThreads(void)

{
  QRunnable *in_r0;
  int iVar1;
  undefined1 local_14 [4];

  while( true ) {
    if (*(int *)(*(int *)(in_r0 + 0x50) + 0xc) == *(int *)(*(int *)(in_r0 + 0x50) + 8)) {
      return;
    }
    FUN_414e0db4(local_14,in_r0 + 0x50);
    iVar1 = tryStart(in_r0);
    if (iVar1 == 0) break;
    FUN_414e0e16(in_r0 + 0x50);
  }
  return;
}
