// 功能：ECAudioPlayBuffer：添加 CacheFrameCount。
// 名称：addCacheFrameCount
// 地址：0x405f8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioPlayBuffer::addCacheFrameCount(int) */

void ECSDKFrameWork::ECAudioPlayBuffer::addCacheFrameCount(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(char *)(param_1 + 0x15) == '\0') {
    return;
  }
  iVar2 = calculateFrameTimeSpan(param_1);
  DataMemoryBarrier(0x1b);
  piVar3 = (int *)(param_1 + 0x18);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + iVar2;
  DataMemoryBarrier(0x1b);
  return;
}
