// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 read、waitpid、__errno_location、FUN_00017cdc、FUN_00014860，使用字符串 "<6>init: waitpid returned pid %d, status = %0…"，并访问全局量 DAT_0002c4e8，根据条件分支处理。
// 名称：FUN_00016004
// 地址：0x16004
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00016004(void)

{
  int iVar1;
  __pid_t _Var2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint local_bc;
  undefined1 auStack_b8 [32];
  char acStack_98 [128];

  read(DAT_0002c4e8,auStack_b8,0x20);
LAB_0001601e:
  while( true ) {
    while (_Var2 = waitpid(-1,(int *)&local_bc,1), _Var2 == -1) {
      piVar3 = __errno_location();
      if (*piVar3 != 4) {
        return;
      }
    }
    if (_Var2 < 1) {
      return;
    }
    FUN_00017cdc(6,"<6>init: waitpid returned pid %d, status = %08x\n",_Var2,local_bc);
    iVar4 = FUN_00014860(_Var2);
    if (iVar4 != 0) break;
    uVar9 = local_bc & 0x7f;
    if (uVar9 == 0) {
      uVar9 = (local_bc & 0xffff) >> 8;
      pcVar7 = "<3>init: untracked pid %d exited with status %d\n";
LAB_00016070:
      FUN_00017cdc(3,pcVar7,_Var2,uVar9);
    }
    else {
      if (0 < (int)((uVar9 + 1) * 0x1000000) >> 0x19) {
        pcVar7 = "<3>init: untracked pid %d killed by signal %d\n";
        goto LAB_00016070;
      }
      if ((local_bc & 0xff) == 0x7f) {
        uVar9 = (local_bc & 0xffff) >> 8;
        pcVar7 = "<3>init: untracked pid %d stopped by signal %d\n";
        goto LAB_00016070;
      }
      FUN_00017cdc(3,"<3>init: untracked pid %d state changed\n",_Var2);
    }
  }
  FUN_00017cdc(5,"<5>init: process \'%s\', pid %d exited\n",*(undefined4 *)(iVar4 + 8),_Var2);
  if ((*(uint *)(iVar4 + 0x10) & 0x102) != 2) {
    kill(-_Var2,9);
    FUN_00017cdc(5,"<5>init: process \'%s\' killing any children in process group\n",
                 *(undefined4 *)(iVar4 + 8));
  }
  for (piVar3 = *(int **)(iVar4 + 100); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    snprintf(acStack_98,0x80,"/dev/socket/%s",(char *)piVar3[1]);
    unlink(acStack_98);
  }
  *(undefined4 *)(iVar4 + 0x14) = 0;
  uVar9 = *(uint *)(iVar4 + 0x10) & 0xfffffffb;
  if ((*(uint *)(iVar4 + 0x10) & 0x102) == 2) {
    uVar9 = uVar9 | 1;
  }
  *(uint *)(iVar4 + 0x10) = uVar9;
  if ((*(uint *)(iVar4 + 0x10) & 0x41) == 0) {
    iVar5 = FUN_0001507c();
    iVar1 = DAT_0002c4e0;
    if ((*(uint *)(iVar4 + 0x10) & 0x120) == 0x20) {
      if (*(int *)(iVar4 + 0x1c) + DAT_0002c4e0 < iVar5) {
        *(int *)(iVar4 + 0x1c) = iVar5;
        *(undefined4 *)(iVar4 + 0x20) = 1;
      }
      else {
        iVar8 = *(int *)(iVar4 + 0x20) + 1;
        *(int *)(iVar4 + 0x20) = iVar8;
        iVar5 = DAT_0002c4dc;
        if (DAT_0002c4dc < iVar8) {
          uVar6 = FUN_000186d8(iVar1,0x3c);
          FUN_00017cdc(3,
                       "<3>init: critical process \'%s\' exited %d times in %d minutes; rebooting into recovery mode\n"
                       ,*(undefined4 *)(iVar4 + 8),iVar5,uVar6);
          if (DAT_0002db7c != 0) {
            FUN_00017b5c(0xdead0003,0,"recovery");
          }
          goto LAB_0001601e;
        }
      }
    }
    puVar10 = *(undefined4 **)(iVar4 + 0x94);
    *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) & 0xfffffeff | 8;
    for (; puVar10 != (undefined4 *)(iVar4 + 0x94); puVar10 = (undefined4 *)*puVar10) {
      (*(code *)puVar10[2])(puVar10[3],puVar10 + 4);
    }
    pcVar7 = "restarting";
  }
  else {
    pcVar7 = "stopped";
  }
  FUN_00012b4c(*(undefined4 *)(iVar4 + 8),pcVar7);
  goto LAB_0001601e;
}
