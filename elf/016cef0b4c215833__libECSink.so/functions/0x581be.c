// 功能：读取 TimeUs。
// 名称：getTimeUs
// 地址：0x581be
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getTimeUs() */

undefined8 getTimeUs(void)

{
  longlong lVar1;
  undefined8 uVar2;
  timespec local_10;

  clock_gettime(1,&local_10);
  lVar1 = (ulonglong)(uint)local_10.tv_sec * 1000000000 +
          CONCAT44((local_10.tv_sec >> 0x1f) * 1000000000,local_10.tv_nsec);
  uVar2 = __aeabi_uldivmod((int)lVar1,(local_10.tv_nsec >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20),
                           1000,0);
  return uVar2;
}
