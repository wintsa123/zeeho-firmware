// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、getpid，操作全局量 DAT_41e64198、LAB_41e235d2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e235b4
// 地址：0x41e235b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41e235b4(void)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  timeval local_18;

  do {
    ExclusiveAccess(0x41e64198);
    bVar3 = DAT_41e64198 == 0;
    if (!bVar3) goto LAB_41e235d2;
    bVar3 = (bool)hasExclusiveAccess(0x41e64198);
  } while (!bVar3);
  DAT_41e64198 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41e235d2:
  if (!bVar3) {
    FUN_41dc3328();
  }
  uVar2 = getpid();
  if (DAT_41e6419c != uVar2) {
    gettimeofday(&local_18,(__timezone_ptr_t)0x0);
    srand48_r(local_18.tv_sec ^ local_18.tv_usec ^ uVar2,(drand48_data *)&DAT_41e641a0);
    DAT_41e6419c = uVar2;
  }
  lrand48_r((drand48_data *)&DAT_41e641a0,&local_18.tv_sec);
  iVar1 = DAT_41e64198;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e64198);
    bVar3 = (bool)hasExclusiveAccess(0x41e64198);
  } while (!bVar3);
  DAT_41e64198 = 0;
  if (iVar1 < 2) {
    return local_18.tv_sec;
  }
  FUN_41d88d10(&DAT_41e64198,0x81,1);
  return local_18.tv_sec;
}
