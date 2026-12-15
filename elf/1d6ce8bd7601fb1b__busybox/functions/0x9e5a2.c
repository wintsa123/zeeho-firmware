// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、software_interrupt，操作全局量 LAB_0009e5d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009e5a2
// 地址：0x9e5a2
// 组件：busybox
// 反编译器：Ghidra 12.2

longlong FUN_0009e5a2(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  do {
    uVar2 = *param_1;
    if (((uVar2 & 0x7fffffff) == 0x7fffffff) || ((uVar2 & 0x7fffffff) == 1)) {
      uVar3 = 0;
    }
    else {
      uVar3 = uVar2 - 1;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      uVar4 = *param_1;
      if (uVar2 != uVar4) goto LAB_0009e5d4;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = uVar3;
LAB_0009e5d4:
    DataMemoryBarrier(0x1b);
    if (uVar2 == uVar4) {
      if ((uVar3 == 0) && ((param_1[1] != 0 || ((int)uVar2 < 0)))) {
        uVar3 = 0;
        if (param_1[2] != 0x80) {
          uVar3 = 0x80;
        }
        uVar3 = uVar3 | 1;
        software_interrupt(0);
        if (param_1 == (uint *)0xffffffda) {
          uVar3 = 1;
          software_interrupt(0);
        }
      }
      return (ulonglong)uVar3 << 0x20;
    }
  } while( true );
}
