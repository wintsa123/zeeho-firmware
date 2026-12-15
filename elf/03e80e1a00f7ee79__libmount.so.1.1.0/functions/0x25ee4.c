// 功能：实现 mnt_guess_system_root：处理相关业务逻辑；调用 getpid、fprintf、FUN_00024400、FUN_0003fe50、FUN_00025ed4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_guess_system_root
// 地址：0x25ee4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_guess_system_root(uint param_1,uint param_2,int param_3,int *param_4)

{
  FILE *pFVar1;
  char *pcVar2;
  char *__nptr;
  int iVar3;
  __pid_t _Var4;
  int *piVar5;
  ulong uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uStack_1034;
  uint uStack_1030;
  char *pcStack_102c;
  undefined1 auStack_1028 [4100];

  pFVar1 = stderr;
  if (DAT_00058808 << 0x17 < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
    uVar7 = param_1 >> 8 & 0xfff | param_2 & 0xfffff000;
    FUN_00024400("guessing system root [devno %u:%u]",uVar7,
                 param_1 & 0xff | param_1 >> 0xc & 0xffffff00 | param_2 << 0x14);
  }
  else {
    uVar7 = param_1 >> 8 & 0xfff | param_2 & 0xfffff000;
  }
  if ((uVar7 == 0) ||
     (pcVar2 = (char *)FUN_0003fe50(param_1,param_2,auStack_1028,0x1000), pFVar1 = stderr,
     pcVar2 == (char *)0x0)) {
    __nptr = (char *)FUN_00025ed4("root=");
    if (__nptr == (char *)0x0) {
      return 1;
    }
    iVar3 = __isoc99_sscanf(__nptr,"%u:%u",&uStack_1034,&uStack_1030);
    if (iVar3 == 2) {
      pcVar2 = (char *)FUN_0003fe50((uStack_1034 & 0xfff) << 8 | uStack_1030 & 0xff |
                                    (uStack_1030 & 0xfff00) << 0xc,
                                    uStack_1034 & 0xfffff000 | uStack_1030 >> 0x14,auStack_1028,
                                    0x1000);
      pFVar1 = stderr;
      if (pcVar2 == (char *)0x0) goto LAB_0002621e;
      if (DAT_00058808 << 0x17 < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
        FUN_00024400("  root=%s converted to %s",__nptr,pcVar2);
      }
    }
    else {
      iVar3 = FUN_00035e8c(__nptr,0);
      pFVar1 = stderr;
      if (iVar3 == 0) {
        if (DAT_00058808 << 0x17 < 0) {
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
          FUN_00024400("  converting root=\'%s\'",__nptr);
        }
        pcVar2 = (char *)mnt_resolve_spec(__nptr,param_3);
        if (pcVar2 != (char *)0x0 && param_3 == 0) {
          free(__nptr);
          *param_4 = (int)pcVar2;
          return 0;
        }
        free(__nptr);
        if (pcVar2 == (char *)0x0) {
          return 1;
        }
        goto LAB_00025f36;
      }
      pcStack_102c = (char *)0x0;
      piVar5 = __errno_location();
      *piVar5 = 0;
      uVar6 = strtoul(__nptr,&pcStack_102c,0x10);
      pFVar1 = stderr;
      if (((*piVar5 != 0) || (pcStack_102c == __nptr)) ||
         ((pcStack_102c != (char *)0x0 && (*pcStack_102c != '\0')))) {
        if (DAT_00058808 << 0x17 < 0) {
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
          FUN_00024400("  failed to parse root=\'%s\'",__nptr);
        }
LAB_0002621e:
        free(__nptr);
        return 1;
      }
      uStack_1034 = (uVar6 & 0xfffff) >> 8;
      uVar7 = uVar6 >> 0xc & 0xfff00;
      uStack_1030 = uVar7 | uVar6 & 0xff;
      pcVar2 = (char *)FUN_0003fe50(uStack_1034 << 8 | uVar6 & 0xff | uVar7 << 0xc,0,auStack_1028,
                                    0x1000);
      pFVar1 = stderr;
      if (pcVar2 == (char *)0x0) goto LAB_0002621e;
      if (DAT_00058808 << 0x17 < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
        FUN_00024400("  root=%s converted to %s",__nptr,pcVar2);
      }
    }
    free(__nptr);
  }
  else if (DAT_00058808 << 0x17 < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
    FUN_00024400("  devno converted to %s",pcVar2);
  }
LAB_00025f36:
  pcVar2 = strdup(pcVar2);
  *param_4 = (int)pcVar2;
  if (pcVar2 == (char *)0x0) {
    uVar8 = 0xfffffff4;
  }
  else {
    uVar8 = 0;
  }
  return uVar8;
}
