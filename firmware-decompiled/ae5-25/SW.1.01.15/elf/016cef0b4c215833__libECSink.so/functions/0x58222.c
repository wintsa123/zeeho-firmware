// 功能：读取 TimeNs。
// 名称：getTimeNs
// 地址：0x58222
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* getTimeNs() */

undefined8 getTimeNs(void)

{
  uint uVar1;
  timespec local_10;

  clock_gettime(1,&local_10);
  uVar1 = (uint)((ulonglong)(uint)local_10.tv_sec * 1000000000);
  return CONCAT44((local_10.tv_sec >> 0x1f) * 1000000000 +
                  (int)((ulonglong)(uint)local_10.tv_sec * 1000000000 >> 0x20) +
                  (local_10.tv_nsec >> 0x1f) + (uint)CARRY4(uVar1,local_10.tv_nsec),
                  uVar1 + local_10.tv_nsec);
}
