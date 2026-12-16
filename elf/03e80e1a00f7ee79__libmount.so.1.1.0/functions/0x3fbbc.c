// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003d550、FUN_0003dc54、FUN_00033134、strchr、strncpy，使用字符串 "partition"，并访问全局量 LAB_0003fd46，根据条件分支处理。
// 名称：FUN_0003fbbc
// 地址：0x3fbbc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fbbc(int param_1,char *param_2,int param_3,longlong *param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  longlong lVar5;
  char *local_102c;
  char *local_1028 [1025];

  if (param_1 != 0) {
    iVar1 = FUN_0003d550(param_1,0,"partition");
    if (iVar1 == 0) {
      iVar1 = FUN_0003dc54(param_1,local_1028,0xfff,0);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      *(undefined1 *)((int)local_1028 + iVar1) = 0;
      FUN_00033134(local_1028);
      pcVar2 = (char *)FUN_00033134(local_1028);
      if (pcVar2 == (char *)0x0) {
        return 0xffffffff;
      }
      while (pcVar3 = strchr(pcVar2,0x21), pcVar3 != (char *)0x0) {
        *pcVar3 = '/';
      }
      if (param_2 != (char *)0x0 && param_3 != 0) {
        strncpy(param_2,pcVar2,param_3 - 1U);
        param_2[param_3 - 1U] = '\0';
      }
      if (param_4 == (longlong *)0x0) {
        return 0;
      }
      uVar4 = FUN_0003d04c(param_1);
      lVar5 = FUN_0003fa34(uVar4,pcVar2,0);
      *param_4 = lVar5;
      if (lVar5 == 0) {
        return 0xffffffff;
      }
      return 0;
    }
    local_102c = (char *)0x0;
    FUN_0003de48(param_1,&local_102c,"dm/uuid");
    local_1028[0] = local_102c;
    if (((local_102c == (char *)0x0) || (pcVar2 = strsep(local_1028,"-"), pcVar2 == (char *)0x0)) ||
       (iVar1 = strncasecmp(pcVar2,"part",4), iVar1 != 0)) {
      free(local_102c);
    }
    else {
      free(local_102c);
      pcVar2 = (char *)FUN_0003f350(param_1);
      if (pcVar2 != (char *)0x0) {
        if (param_2 != (char *)0x0 && param_3 != 0) {
          strncpy(param_2,pcVar2,param_3 - 1U);
          param_2[param_3 - 1U] = '\0';
        }
        if (param_4 == (longlong *)0x0) {
LAB_0003fd46:
          free(pcVar2);
          return 0;
        }
        uVar4 = FUN_0003d04c(param_1);
        lVar5 = FUN_0003fa34(uVar4,pcVar2,0);
        *param_4 = lVar5;
        if (lVar5 != 0) goto LAB_0003fd46;
        free(pcVar2);
        if ((param_2 != (char *)0x0) && (iVar1 = FUN_0003f0a0(param_1,param_2,param_3), iVar1 == 0))
        {
          return 0xffffffff;
        }
        goto LAB_0003fd12;
      }
    }
    if ((param_2 == (char *)0x0) || (iVar1 = FUN_0003f0a0(param_1,param_2,param_3), iVar1 != 0)) {
      if (param_4 == (longlong *)0x0) {
        return 0;
      }
LAB_0003fd12:
      lVar5 = FUN_0003fbb0(param_1);
      *param_4 = lVar5;
      return 0;
    }
  }
  return 0xffffffff;
}
