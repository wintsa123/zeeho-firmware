// 功能：标记局部静态对象初始化完成。
// 名称：__cxa_guard_release
// 地址：0x41c9c8e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41c9c916) */

void __cxa_guard_release(int *param_1)

{
  bool bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  if (iVar2 << 0xf < 0) {
    syscall(0xf0,param_1,1,0x7fffffff);
    return;
  }
  return;
}
