// 功能：实现 mDNSPosixRunEventLoopOnce：解析输入并执行相应处理流程；调用 memcpy、mDNSPosixGetFDSet、select、mDNSPosixProcessFDSet、sigprocmask，操作全局量 DAT_0036d428、DAT_0036d4a8，根据条件分支处理，包含循环遍历。
// 名称：mDNSPosixRunEventLoopOnce
// 地址：0x148110
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
mDNSPosixRunEventLoopOnce(undefined4 param_1,__time_t *param_2,void *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  int local_ac;
  timeval local_a8;
  fd_set fStack_a0;

  memcpy(&fStack_a0,&DAT_0036d428,0x80);
  local_a8.tv_sec = *param_2;
  local_a8.tv_usec = param_2[1];
  local_ac = 0;
  mDNSPosixGetFDSet(param_1,&local_ac,&fStack_a0,&local_a8);
  if (local_ac < DAT_0036d4a8) {
    local_ac = DAT_0036d4a8;
  }
  iVar1 = select(local_ac + 1,&fStack_a0,(fd_set *)0x0,(fd_set *)0x0,&local_a8);
  cVar6 = '\x01';
  if (iVar1 < 1) {
    *param_4 = 0;
  }
  else {
    mDNSPosixProcessFDSet(param_1,&fStack_a0);
    if (DAT_0036d41c != (undefined4 *)0x0) {
      uVar2 = DAT_0036d41c[2];
      puVar3 = DAT_0036d41c;
      while( true ) {
        uVar4 = uVar2 & 0x1f;
        uVar5 = uVar2 + 0x1f & (int)uVar2 >> 0x20;
        if (cVar6 == '\0') {
          uVar5 = uVar2;
        }
        cVar6 = uVar2 == 0;
        if (-1 < (int)-uVar2) {
          uVar4 = -(-uVar2 & 0x1f);
        }
        if ((1 << (uVar4 & 0xff) & fStack_a0.fds_bits[(int)uVar5 >> 5]) != 0) break;
        puVar3 = (undefined4 *)puVar3[3];
        if (puVar3 == (undefined4 *)0x0) goto LAB_00148200;
        uVar2 = puVar3[2];
      }
      (*(code *)*puVar3)(uVar2,0,puVar3[1]);
    }
LAB_00148200:
    *param_4 = 1;
  }
  sigprocmask(0,(sigset_t *)&DAT_0036d4ac,(sigset_t *)0x0);
  memcpy(param_3,&DAT_0036d38c,0x80);
  sigemptyset((sigset_t *)&DAT_0036d38c);
  sigprocmask(1,(sigset_t *)&DAT_0036d4ac,(sigset_t *)0x0);
  return 0;
}
