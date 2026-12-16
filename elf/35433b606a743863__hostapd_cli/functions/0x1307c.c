// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000137ee、socket、getpid、snprintf、fchmod，使用字符串 "/tmp/wpa_ctrl_%d-%d"，并访问全局量 DAT_0002a1b8，根据条件分支处理。
// 名称：FUN_0001307c
// 地址：0x1307c
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int * FUN_0001307c(char *param_1,char *param_2)

{
  int *__ptr;
  int iVar1;
  __pid_t _Var2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char *param0;

  if ((param_1 != (char *)0x0) && (__ptr = (int *)FUN_000137ee(0xe0), __ptr != (int *)0x0)) {
    iVar1 = socket(1,2,0);
    *__ptr = iVar1;
    if (-1 < iVar1) {
      *(undefined2 *)(__ptr + 1) = 1;
      param0 = (char *)((int)__ptr + 6);
      iVar1 = 2;
      DAT_0002a1b8 = DAT_0002a1b8 + 1;
      while( true ) {
        iVar4 = DAT_0002a1b8;
        if ((param_2 == (char *)0x0) || (*param_2 != '/')) {
          _Var2 = getpid();
          uVar3 = snprintf(param0,0x6c,"/tmp/wpa_ctrl_%d-%d",_Var2,iVar4);
        }
        else {
          _Var2 = getpid();
          uVar3 = snprintf(param0,0x6c,"%s/wpa_ctrl_%d-%d",param_2,_Var2,iVar4);
        }
        iVar4 = *__ptr;
        if (0x6b < uVar3) goto LAB_0001319a;
        fchmod(iVar4,0x1b0);
        iVar4 = bind(*__ptr,(sockaddr *)(__ptr + 1),0x6e);
        if (-1 < iVar4) break;
        piVar5 = __errno_location();
        if ((*piVar5 != 0x62) || (iVar1 == 1)) goto LAB_00013198;
        iVar1 = 1;
        unlink(param0);
      }
      *(undefined2 *)((int)__ptr + 0x72) = 1;
      iVar1 = strncmp(param_1,"@abstract:",10);
      if (iVar1 == 0) {
        *(undefined1 *)(__ptr + 0x1d) = 0;
        FUN_000137f6((int)__ptr + 0x75,param_1 + 10,0x6b);
LAB_00013138:
        iVar1 = connect(*__ptr,(sockaddr *)((int)__ptr + 0x72),0x6e);
        if (-1 < iVar1) {
          uVar3 = fcntl(*__ptr,3);
          if ((int)uVar3 < 0) {
            return __ptr;
          }
          iVar1 = fcntl(*__ptr,4,uVar3 | 0x800);
          if (iVar1 < 0) {
            perror("fcntl(ctrl->s, O_NONBLOCK)");
            return __ptr;
          }
          return __ptr;
        }
        close(*__ptr);
        unlink(param0);
        goto LAB_000130ae;
      }
      uVar3 = FUN_000137f6(__ptr + 0x1d,param_1,0x6c);
      if (uVar3 < 0x6c) goto LAB_00013138;
LAB_00013198:
      iVar4 = *__ptr;
LAB_0001319a:
      close(iVar4);
    }
LAB_000130ae:
    free(__ptr);
  }
  return (int *)0x0;
}
