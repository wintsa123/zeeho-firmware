// 功能：实现 mnt_init_debug：输出日志或调试信息；调用 getenv、strtoul、strcmp、strdup、strtok_r，使用字符串 "LIBMOUNT_DEBUG"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_init_debug
// 地址：0x1b5f0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_init_debug(uint param_1)

{
  FILE *pFVar1;
  int *piVar2;
  int iVar3;
  __uid_t _Var4;
  __uid_t _Var5;
  __pid_t _Var6;
  uint uVar7;
  __gid_t _Var8;
  __gid_t _Var9;
  uint uVar10;
  char *pcVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int *piVar14;
  undefined4 local_30;
  int *local_2c [2];

  if (DAT_00058808 != 0) {
    return;
  }
  if (param_1 == 0) {
    pcVar11 = getenv("LIBMOUNT_DEBUG");
    if ((DAT_00058808 & 2) == 0) {
      if (pcVar11 != (char *)0x0) {
        param_1 = strtoul(pcVar11,(char **)local_2c,0);
        if (local_2c[0] != (int *)0x0) {
          if ((char)*local_2c[0] == '\0') {
            iVar3 = strcmp((char *)local_2c[0],"all");
            if (iVar3 == 0) {
              DAT_00058808 = 0xffff;
              goto LAB_0001b6b0;
            }
          }
          else {
            piVar2 = (int *)strdup(pcVar11);
            if (piVar2 == (int *)0x0) {
              DAT_00058808 = 2;
              return;
            }
            param_1 = 0;
            piVar14 = piVar2;
            while (pcVar11 = strtok_r((char *)piVar14,",",(char **)local_2c), pcVar11 != (char *)0x0
                  ) {
              pcVar13 = "all";
              piVar14 = (int *)&DAT_00057670;
              do {
                iVar3 = strcmp(pcVar11,pcVar13);
                if (iVar3 == 0) {
                  param_1 = param_1 | piVar14[1];
                  if (param_1 == 0xffff) goto LAB_0001b814;
                  break;
                }
                piVar14 = piVar14 + 3;
                pcVar13 = (char *)*piVar14;
              } while (pcVar13 != (char *)0x0);
              piVar14 = local_2c[0];
            }
LAB_0001b814:
            free(piVar2);
          }
        }
      }
      goto LAB_0001b606;
    }
  }
  else {
LAB_0001b606:
    DAT_00058808 = param_1;
    if (param_1 == 0) {
      DAT_00058808 = 2;
      return;
    }
  }
LAB_0001b6b0:
  _Var4 = getuid();
  _Var5 = geteuid();
  if (_Var4 == _Var5) {
    _Var8 = getgid();
    _Var9 = getegid();
    if (_Var8 == _Var9) goto LAB_0001b6e0;
  }
  pFVar1 = stderr;
  DAT_00058808 = DAT_00058808 | 0x1000000;
  _Var6 = getpid();
  fprintf(pFVar1,"%d: %s: don\'t print memory addresses (SUID executable).\n",_Var6,"libmount");
LAB_0001b6e0:
  DAT_00058808 = DAT_00058808 | 2;
  uVar7 = DAT_00058808;
  if (1 < DAT_00058808 - 2) {
    local_30 = 0;
    local_2c[0] = (int *)0x0;
    mnt_get_library_version(&local_30);
    mnt_get_library_features(local_2c);
    pFVar1 = stderr;
    uVar10 = 0;
    if ((DAT_00058808 & 2) != 0) {
      _Var6 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","INIT");
      FUN_0001b5b8("library debug mask: 0x%04x",DAT_00058808);
      pFVar1 = stderr;
      uVar10 = 0;
      if ((DAT_00058808 & 2) != 0) {
        _Var6 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","INIT");
        FUN_0001b5b8("library version: %s",local_30);
        uVar10 = DAT_00058808 & 2;
      }
    }
    uVar7 = DAT_00058808;
    piVar2 = local_2c[0];
    while (piVar2 != (int *)0x0) {
      while( true ) {
        pFVar1 = stderr;
        if (*piVar2 == 0) goto LAB_0001b754;
        if (uVar10 == 0) break;
        _Var6 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","INIT");
        piVar14 = piVar2 + 1;
        FUN_0001b5b8("    feature: %s",*piVar2);
        uVar10 = DAT_00058808 & 2;
        uVar7 = DAT_00058808;
        piVar2 = piVar14;
        if (piVar14 == (int *)0x0) goto LAB_0001b754;
      }
    }
  }
LAB_0001b754:
  if (-1 < (int)(uVar7 << 0x1f)) {
    return;
  }
  fprintf(stderr,"Available \"%s=<name>[,...]|<mask>\" debug masks:\n","LIBMOUNT_DEBUG");
  pcVar13 = "info about all subsystems";
  pcVar11 = "all";
  puVar12 = (undefined4 *)&DAT_00057670;
  while( true ) {
    if (pcVar13 != (char *)0x0) {
      fprintf(stderr,"   %-8s [0x%04x] : %s\n",pcVar11,puVar12[1],pcVar13);
    }
    pcVar11 = (char *)puVar12[3];
    if (pcVar11 == (char *)0x0) break;
    pcVar13 = (char *)puVar12[5];
    puVar12 = puVar12 + 3;
  }
  return;
}
