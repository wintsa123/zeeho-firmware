// 功能：检查局部静态对象是否需要初始化。
// 名称：__cxa_guard_acquire
// 地址：0x41c9c7b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41c9c80a) */
/* WARNING: Removing unreachable block (ram,0x41c9c810) */
/* WARNING: Removing unreachable block (ram,0x41c9c87e) */
/* WARNING: Removing unreachable block (ram,0x41c9c814) */

undefined4 __cxa_guard_acquire(byte *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  DataMemoryBarrier(0x1b);
  if (-1 < (int)((uint)*param_1 << 0x1f)) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *(int *)param_1;
      bVar3 = iVar2 == 0;
      if (!bVar3) goto LAB_41c9c7ee;
      bVar3 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar3);
    param_1[0] = 0;
    param_1[1] = 1;
    param_1[2] = 0;
    param_1[3] = 0;
    bVar3 = true;
LAB_41c9c7ee:
    DataMemoryBarrier(0x1b);
    while( true ) {
      if (bVar3) {
        return 1;
      }
      if (iVar2 == 1) break;
      if (iVar2 == 0x100) {
        iVar2 = 0x10100;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(param_1);
          iVar1 = *(int *)param_1;
          bVar3 = iVar1 == 0x100;
          if (!bVar3) goto LAB_41c9c844;
          bVar3 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar3);
        param_1[0] = 0;
        param_1[1] = 1;
        param_1[2] = 1;
        param_1[3] = 0;
        bVar3 = true;
LAB_41c9c844:
        DataMemoryBarrier(0x1b);
        if (bVar3) goto LAB_41c9c84a;
        if (iVar1 == 1) {
          return 0;
        }
        if (iVar1 != 0) goto LAB_41c9c84a;
      }
      else {
LAB_41c9c84a:
        syscall(0xf0,param_1,0,iVar2,0);
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(param_1);
        iVar2 = *(int *)param_1;
        bVar3 = iVar2 == 0;
        if (!bVar3) goto LAB_41c9c86a;
        bVar3 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar3);
      param_1[0] = 0;
      param_1[1] = 1;
      param_1[2] = 0;
      param_1[3] = 0;
      bVar3 = true;
LAB_41c9c86a:
      DataMemoryBarrier(0x1b);
    }
  }
  return 0;
}
