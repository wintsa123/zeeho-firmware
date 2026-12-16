// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00016fac、FUN_00016dbc、FUN_00016994、FUN_00016c6c、FUN_000161a0，使用字符串 "Initializing thread release TLS key failed."，并访问全局量 DAT_000301c0，根据条件分支处理。
// 名称：FUN_00015658
// 地址：0x15658
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void * FUN_00015658(void *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;

  *(undefined4 *)((int)param_1 + 0x9c) = 0;
  *(undefined4 *)((int)param_1 + 0x98) = 0x20;
  uVar2 = FUN_00016fac(0x80,1);
  *(undefined4 *)((int)param_1 + 0xa4) = 0x20;
  *(undefined4 *)((int)param_1 + 0xa8) = 0;
  *(undefined4 *)((int)param_1 + 0xa0) = uVar2;
  uVar2 = FUN_00016fac(0x100,1);
  *(undefined4 *)((int)param_1 + 0xb0) = 0x20;
  *(undefined4 *)((int)param_1 + 0xb4) = 0;
  *(undefined4 *)((int)param_1 + 0xac) = uVar2;
  uVar2 = FUN_00016fac(0x100,1);
  *(undefined4 *)((int)param_1 + 0xbc) = 0;
  *(undefined4 *)((int)param_1 + 0xc0) = 0x20;
  *(undefined4 *)((int)param_1 + 0xc4) = 0;
  *(undefined4 *)((int)param_1 + 0xb8) = uVar2;
  uVar2 = FUN_00016fac(0x300,1);
  *(undefined4 *)((int)param_1 + 0x100) = 0x20;
  *(undefined4 *)((int)param_1 + 0x104) = 0;
  *(undefined4 *)((int)param_1 + 200) = uVar2;
  uVar2 = FUN_00016fac(0x1900,1);
  *(undefined4 *)((int)param_1 + 0x108) = uVar2;
  *(undefined4 *)((int)param_1 + 0x144) = 0xffffffff;
  FUN_00016dbc(&DAT_000301c0);
  DAT_000301d0 = DAT_000301d0 + 1;
  pvVar1 = param_1;
  *(void **)((int)param_1 + 0x140) = DAT_00030184;
  DAT_00030184 = pvVar1;
  FUN_00016994(param_1);
  FUN_00016c6c(&DAT_000301c0);
  FUN_000161a0(param_1);
  iVar3 = pthread_once((pthread_once_t *)&DAT_000301d4,(__init_routine *)&LAB_000154ac_1);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00016f94("Initializing thread release TLS key failed.");
  }
  iVar3 = pthread_setspecific(DAT_00030180,param_1);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00016f94("Setting thread release TLS key failed.");
  }
  return param_1;
}
