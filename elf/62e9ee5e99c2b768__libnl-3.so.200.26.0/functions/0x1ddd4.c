// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 getpid、pthread_rwlock_wrlock、time、pthread_rwlock_unlock，操作全局量 DAT_0003540c、DAT_0003542c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ddd4
// 地址：0x1ddd4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0001ddd4(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  uVar1 = getpid();
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_0003540c);
  if (DAT_0003542c == 0) {
    uVar4 = time((time_t *)0x0);
    uVar4 = uVar4 ^ uVar4 >> 0x10 ^ 0x3047;
    DAT_0003542c = (ushort)uVar4;
  }
  else {
    uVar4 = DAT_0003542c + 0x4e2b;
    DAT_0003542c = (ushort)uVar4;
  }
  uVar4 = uVar4 & 0xffff;
  uVar3 = uVar4 >> 5;
  iVar5 = 0;
  do {
    if (iVar5 == 0x1f) {
      if (DAT_00035430 == 0xffffffff) break;
      uVar3 = 0;
      uVar2 = DAT_00035430;
LAB_0001de50:
      iVar6 = 0x20;
      do {
        uVar4 = uVar4 + 0xd & 0x1f;
        if (-1 < (int)((uVar2 >> uVar4) << 0x1f)) {
          (&DAT_00035430)[uVar3] = uVar2 | 1 << uVar4;
          pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_0003540c);
          iVar5 = (uVar1 & 0x3fffff) + (uVar4 + uVar3 * 0x20) * 0x400000;
          if (iVar5 == 0) {
            iVar5 = 0x400;
          }
          return iVar5;
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    else {
      uVar3 = (int)(uVar3 + 6) % 0x1f + 1;
      uVar2 = (&DAT_00035430)[uVar3];
      if ((&DAT_00035430)[uVar3] != 0xffffffff) goto LAB_0001de50;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x20);
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_0003540c);
  return 0;
}
