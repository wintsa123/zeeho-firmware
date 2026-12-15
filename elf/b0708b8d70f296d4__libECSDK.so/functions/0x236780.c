// 功能：检查局部静态对象是否需要初始化。
// 名称：__cxa_guard_acquire
// 地址：0x236780
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002367cc) */
/* WARNING: Removing unreachable block (ram,0x002367d2) */
/* WARNING: Removing unreachable block (ram,0x00236810) */
/* WARNING: Removing unreachable block (ram,0x002367d6) */

undefined4 __cxa_guard_acquire(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  bVar1 = *param_1;
  DataMemoryBarrier(0x1b);
  if ((bVar1 & 1) != 0) {
    return 0;
  }
  do {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      iVar3 = *(int *)param_1;
      bVar4 = iVar3 == 0;
      if (!bVar4) goto LAB_002367ba;
      bVar4 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar4);
    param_1[0] = 0;
    param_1[1] = 1;
    param_1[2] = 0;
    param_1[3] = 0;
    bVar4 = true;
LAB_002367ba:
    DataMemoryBarrier(0x1b);
    if (bVar4) {
      return 1;
    }
    if (iVar3 == 1) {
      return 0;
    }
    if (iVar3 != 0x100) goto LAB_00236802;
    iVar3 = 0x10100;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *(int *)param_1;
      bVar4 = iVar2 == 0x100;
      if (!bVar4) goto LAB_002367fc;
      bVar4 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar4);
    param_1[0] = 0;
    param_1[1] = 1;
    param_1[2] = 1;
    param_1[3] = 0;
    bVar4 = true;
LAB_002367fc:
    DataMemoryBarrier(0x1b);
    if (bVar4) goto LAB_00236802;
    if (iVar2 == 1) {
      return 0;
    }
    if (iVar2 != 0) {
LAB_00236802:
      syscall(0xf0,param_1,0,iVar3,bVar1 & 1);
    }
  } while( true );
}
