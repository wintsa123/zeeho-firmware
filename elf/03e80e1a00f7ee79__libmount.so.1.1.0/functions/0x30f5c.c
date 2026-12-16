// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_00030894、read、FUN_00030d6c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00030f5c
// 地址：0x30f5c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00030f5c(undefined4 param_1,int *param_2)

{
  FILE *pFVar1;
  int iVar2;
  ssize_t sVar3;
  __pid_t _Var4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int local_140;
  int local_13c;
  int local_138 [69];

  pFVar1 = stderr;
  local_140 = 0;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar2 = *param_2;
  if (iVar2 < 0) {
    local_140 = 0;
  }
  else {
    if (DAT_00058808 << 0x14 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
      FUN_00030894(param_1,"drain and verify userspace monitor inotify");
      iVar2 = *param_2;
    }
    while( true ) {
      sVar3 = read(iVar2,local_138,0x110);
      pFVar1 = stderr;
      if (sVar3 < 0) break;
      piVar8 = (int *)((int)local_138 + sVar3);
      if (local_138 < piVar8) {
        piVar7 = local_138;
        do {
          while( true ) {
            pFVar1 = stderr;
            local_13c = -1;
            if (DAT_00058808 << 0x14 < 0) break;
            if (-1 < piVar7[1] << 0x1b) goto LAB_0003102c;
LAB_00030fd6:
            local_140 = 1;
LAB_00030fdc:
            piVar7 = (int *)((int)piVar7 + piVar7[3] + 0x10);
            if (piVar8 <= piVar7) goto LAB_00031056;
          }
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
          if (piVar7[3] == 0) {
            piVar6 = (int *)0x406d4;
          }
          else {
            piVar6 = piVar7 + 4;
          }
          FUN_00030894(param_1," inotify event 0x%x [%s]\n",piVar7[1],piVar6);
          if (piVar7[1] << 0x1b < 0) goto LAB_00030fd6;
LAB_0003102c:
          FUN_00030d6c(param_2,&local_140,&local_13c);
          pFVar1 = stderr;
          iVar2 = *piVar7;
          if (iVar2 == local_13c) goto LAB_00030fdc;
          if (DAT_00058808 << 0x14 < 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
            FUN_00030894(param_1," removing watch [fd=%d]",*piVar7);
            iVar2 = *piVar7;
          }
          inotify_rm_watch(*param_2,iVar2);
          piVar7 = (int *)((int)piVar7 + piVar7[3] + 0x10);
        } while (piVar7 < piVar8);
      }
LAB_00031056:
      iVar2 = *param_2;
    }
    if (DAT_00058808 << 0x14 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","MONITOR");
      if (local_140 == 1) {
        pcVar5 = " success";
      }
      else {
        pcVar5 = " nothing";
      }
      FUN_00030894(param_1,"%s",pcVar5);
    }
  }
  return local_140;
}
