// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、CARRY4，返回处理结果。
// 名称：FUN_00296358
// 地址：0x296358
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00296358(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  timeval local_18;

  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  iVar3 = local_18.tv_sec >> 0x1f;
  uVar1 = iVar3 << 9 | (uint)local_18.tv_sec >> 0x17;
  iVar2 = (((uVar1 << 5 | (local_18.tv_sec & 0x7fffffU) >> 0x12) - uVar1) -
          (uint)((uint)(local_18.tv_sec * 0x4000) < (uint)(local_18.tv_sec * 0x200))) + iVar3 +
          (uint)CARRY4(local_18.tv_sec * 0x3e00,local_18.tv_sec);
  uVar1 = local_18.tv_sec * 1000000 + local_18.tv_usec;
  return CONCAT44(iVar3 + (((iVar2 * 0x40 | (uint)(local_18.tv_sec * 0x3e01) >> 0x1a) - iVar2) -
                          (uint)((uint)(local_18.tv_sec * 0xf8040) <
                                (uint)(local_18.tv_sec * 0x3e01))) +
                  (uint)CARRY4(local_18.tv_sec,local_18.tv_sec * 999999) +
                  (local_18.tv_usec >> 0x1f) +
                  (uint)CARRY4(local_18.tv_sec * 1000000,local_18.tv_usec) + 0xdcddb3 +
                  (uint)(0xf0d07fff < uVar1),uVar1 + 0xf2f8000);
}
