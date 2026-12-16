// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、sigaction，使用字符串 "sh"，并访问全局量 DAT_41e62960，根据条件分支处理。
// 名称：FUN_41d9f60c
// 地址：0x41d9f60c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41d9f60c(undefined4 param_1)

{
  __pid_t _Var1;
  int iVar2;
  ulong *puVar3;
  _union_1051 *p_Var4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_330;
  __pid_t local_32c;
  undefined4 *local_328;
  undefined4 *puStack_324;
  __pid_t local_320;
  char *local_31c;
  undefined *local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined1 *local_30c;
  undefined4 **ppuStack_308;
  sigset_t sStack_2fc;
  _union_1051 local_27c [31];
  __sighandler_t local_200;
  _union_1051 local_1fc;
  sigset_t local_1f8;
  ulong local_178 [2];
  posix_spawnattr_t pStack_170;

  puVar3 = local_178;
  local_178[0] = 0;
  local_1fc.sa_handler = (__sighandler_t)0x1;
  do {
    puVar3 = puVar3 + -1;
    *puVar3 = 0;
  } while ((sigset_t *)puVar3 != &local_1f8);
  do {
    ExclusiveAccess(0x41e62960);
    bVar6 = DAT_41e62960 == 0;
    if (!bVar6) goto LAB_41d9f652;
    bVar6 = (bool)hasExclusiveAccess(0x41e62960);
  } while (!bVar6);
  DAT_41e62960 = 1;
  DataMemoryBarrier(0x1b);
  bVar6 = true;
LAB_41d9f652:
  if (!bVar6) {
    FUN_41dc3328();
  }
  iVar2 = DAT_41e62964 + 1;
  bVar6 = DAT_41e62964 == 0;
  DAT_41e62964 = iVar2;
  if (bVar6) {
    sigaction(2,(sigaction *)&local_1fc,(sigaction *)&DAT_41e62968);
    sigaction(3,(sigaction *)&local_1fc,(sigaction *)&DAT_41e629f4);
  }
  iVar2 = DAT_41e62960;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e62960);
    bVar6 = (bool)hasExclusiveAccess(0x41e62960);
  } while (!bVar6);
  DAT_41e62960 = 0;
  if (1 < iVar2) {
    FUN_41d88d10(&DAT_41e62960,0x81,1);
  }
  local_1f8.__val[0] = local_1f8.__val[0] | 0x10000;
  sigprocmask(0,&local_1f8,&sStack_2fc);
  p_Var4 = &local_1fc;
  do {
    p_Var4 = p_Var4 + -1;
    p_Var4->sa_handler = (__sighandler_t)0x0;
  } while (p_Var4 != local_27c);
  if (DAT_41e62968 != 1) {
    local_27c[0].sa_handler = (__sighandler_t)0x2;
  }
  if (DAT_41e629f4 != 1) {
    local_27c[0].sa_handler = (__sighandler_t)((uint)local_27c[0].sa_handler | 4);
  }
  posix_spawnattr_init(&pStack_170);
  posix_spawnattr_setsigmask(&pStack_170,&sStack_2fc);
  posix_spawnattr_setsigdefault(&pStack_170,(sigset_t *)local_27c);
  posix_spawnattr_setflags(&pStack_170,0xc);
  local_31c = "sh";
  local_318 = &DAT_41e42f0c;
  local_310 = 0;
  local_314 = param_1;
  local_330 = posix_spawn(&local_32c,"/bin/sh",(posix_spawn_file_actions_t *)0x0,&pStack_170,
                          &local_31c,environ);
  posix_spawnattr_destroy(&pStack_170);
  iVar2 = DAT_41e6467c;
  if (local_330 == 0) {
    local_320 = local_32c;
    local_328 = &DAT_41e629f4;
    puStack_324 = &DAT_41e62968;
    if (DAT_41e6467c == 0) {
      local_30c = &LAB_41d9f8e0_1;
      ppuStack_308 = &local_328;
    }
    else {
      (*(code *)(DAT_41e64660 ^ __pointer_chk_guard))(&local_30c,&LAB_41d9f8e0_1);
    }
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    do {
      _Var1 = waitpid(local_32c,&local_330,0);
      if (_Var1 != -1) break;
    } while (*(int *)((undefined *)0x8 + iVar5) == 4);
    if (local_32c != _Var1) {
      local_330 = -1;
    }
    if (iVar2 != 0) {
      (*(code *)(DAT_41e64664 ^ __pointer_chk_guard))(&local_30c,0);
    }
  }
  do {
    ExclusiveAccess(0x41e62960);
    bVar6 = DAT_41e62960 == 0;
    if (!bVar6) goto LAB_41d9f7d8;
    bVar6 = (bool)hasExclusiveAccess(0x41e62960);
  } while (!bVar6);
  DAT_41e62960 = 1;
  DataMemoryBarrier(0x1b);
  bVar6 = true;
LAB_41d9f7d8:
  if (!bVar6) {
    FUN_41dc3328();
  }
  DAT_41e62964 = DAT_41e62964 + -1;
  if (DAT_41e62964 == 0) {
    sigaction(2,(sigaction *)&DAT_41e62968,(sigaction *)0x0);
    sigaction(3,(sigaction *)&DAT_41e629f4,(sigaction *)0x0);
    sigprocmask(2,&sStack_2fc,(sigset_t *)0x0);
  }
  iVar2 = DAT_41e62960;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e62960);
    bVar6 = (bool)hasExclusiveAccess(0x41e62960);
  } while (!bVar6);
  DAT_41e62960 = 0;
  if (iVar2 < 2) {
    return local_330;
  }
  FUN_41d88d10(&DAT_41e62960,0x81,1);
  return local_330;
}
