// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_000129c4、select、FUN_00012a66、sigprocmask，操作全局量 DAT_0007ab80、DAT_0007aad8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012ed4
// 地址：0x12ed4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00012ed4(undefined4 param_1,__time_t *param_2,void *param_3,undefined1 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int local_ac;
  timeval local_a8;
  fd_set fStack_a0;

  memcpy(&fStack_a0,&DAT_0007ab80,0x80);
  local_a8.tv_sec = *param_2;
  local_a8.tv_usec = param_2[1];
  local_ac = 0;
  FUN_000129c4(param_1,&local_ac,&fStack_a0,&local_a8);
  if (local_ac < DAT_0007aad8) {
    local_ac = DAT_0007aad8;
  }
  iVar1 = select(local_ac + 1,&fStack_a0,(fd_set *)0x0,(fd_set *)0x0,&local_a8);
  if (iVar1 < 1) {
    uVar4 = 0;
  }
  else {
    FUN_00012a66(param_1,&fStack_a0);
    for (puVar3 = DAT_0007aadc; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)puVar3[3]) {
      uVar2 = puVar3[2];
      uVar6 = uVar2 & 0x1f;
      uVar5 = uVar2;
      if ((int)uVar2 < 0) {
        uVar5 = uVar2 + 0x1f;
      }
      if (-1 < (int)-uVar2) {
        uVar6 = -(-uVar2 & 0x1f);
      }
      if ((1 << (uVar6 & 0xff) & fStack_a0.fds_bits[(int)uVar5 >> 5]) != 0) {
        (*(code *)*puVar3)(uVar2,0,puVar3[1]);
        break;
      }
    }
    uVar4 = 1;
  }
  *param_4 = uVar4;
  sigprocmask(0,(sigset_t *)&DAT_0007ac00,(sigset_t *)0x0);
  memcpy(param_3,&DAT_0007aae8,0x80);
  sigemptyset((sigset_t *)&DAT_0007aae8);
  sigprocmask(1,(sigset_t *)&DAT_0007ac00,(sigset_t *)0x0);
  return 0;
}
