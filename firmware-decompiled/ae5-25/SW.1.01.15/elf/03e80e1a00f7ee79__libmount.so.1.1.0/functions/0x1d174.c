// 功能：实现 mnt_optstr_apply_flags：处理相关业务逻辑；调用 getpid、fprintf、FUN_0001c5dc、mnt_get_builtin_optmap、mnt_optstr_prepend_option，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_optstr_apply_flags
// 地址：0x1d174
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_optstr_apply_flags(undefined4 *param_1,uint param_2,int *param_3)

{
  FILE *pFVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  __pid_t _Var7;
  undefined4 *puVar8;
  char cVar9;
  uint uVar10;
  int *local_44;
  char *local_40;
  char *local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 *local_2c [2];

  pFVar1 = stderr;
  local_34 = 0;
  local_30 = 0;
  if (param_3 == (int *)0x0 || param_1 == (undefined4 *)0x0) {
    return -0x16;
  }
  if ((int)(DAT_00058808 << 0x16) < 0) {
    _Var7 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
    FUN_0001c5dc("applying 0x%08lu flags to \'%s\'",param_2,*param_1);
  }
  local_3c = (char *)*param_1;
  local_44 = param_3;
  piVar2 = (int *)mnt_get_builtin_optmap(1);
  if (param_3 == piVar2) {
    if ((int)(param_2 << 0x1f) < 0) {
      puVar8 = &DAT_00040518;
    }
    else {
      puVar8 = &DAT_00040514;
    }
    if ((((local_3c == (char *)0x0) || (*local_3c != 'r')) ||
        ((local_3c[1] != 'w' && (local_3c[1] != 'o')))) ||
       (local_3c[2] != ',' && local_3c[2] != '\0')) {
      iVar3 = mnt_optstr_prepend_option(param_1,puVar8,0);
      if (iVar3 != 0) {
LAB_0001d3de:
        pFVar1 = stderr;
        if ((int)(DAT_00058808 << 0x16) < 0) {
          _Var7 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
          FUN_0001c5dc("failed to apply flags [rc=%d]",iVar3);
          return iVar3;
        }
        return iVar3;
      }
      local_3c = (char *)*param_1;
    }
    else {
      *(undefined2 *)local_3c = *(undefined2 *)puVar8;
    }
    cVar9 = local_3c[2];
    param_2 = param_2 & 0xfffffffe;
    pcVar5 = local_3c + 2;
    if (cVar9 == ',') {
      cVar9 = local_3c[3];
      pcVar5 = local_3c + 3;
    }
  }
  else {
    if (local_3c == (char *)0x0) goto LAB_0001d272;
    cVar9 = *local_3c;
    pcVar5 = local_3c;
  }
  local_3c = pcVar5;
  if (cVar9 != '\0') {
LAB_0001d1e2:
    iVar3 = mnt_optstr_next_option(&local_3c,&local_40,&local_34,&local_38,&local_30);
    if (iVar3 == 0) {
      iVar4 = FUN_0001c4a0(&local_44,1,local_40,local_34,local_2c);
      puVar8 = local_2c[0];
      iVar3 = local_30;
      if ((((iVar4 != 0) && (local_2c[0] != (undefined4 *)0x0)) &&
          (uVar10 = local_2c[0][1], uVar10 != 0)) &&
         (((local_30 == 0 || ((char *)*local_2c[0] == (char *)0x0)) ||
          ((pcVar5 = strchr((char *)*local_2c[0],0x3d), pcVar5 != (char *)0x0 ||
           ((int)(puVar8[2] << 0x1c) < 0)))))) {
        if (((uVar10 == 1) || ((int)(puVar8[2] << 0x1e) < 0)) || ((uVar10 & ~param_2) != 0)) {
          if (local_38 == 0) {
            pcVar5 = local_40 + local_34;
          }
          else {
            pcVar5 = (char *)(iVar3 + local_38);
          }
          local_3c = local_40;
          iVar3 = FUN_0001cbbc(param_1,local_40,pcVar5);
          if (iVar3 != 0) goto LAB_0001d3de;
          if ((int)(local_2c[0][2] << 0x1e) < 0) goto LAB_0001d1e2;
          uVar10 = local_2c[0][1];
        }
        param_2 = param_2 & ~uVar10;
        if ((int)(uVar10 << 0x11) < 0) {
          param_2 = param_2 | 0x4000;
        }
      }
      goto LAB_0001d1e2;
    }
  }
LAB_0001d272:
  if (((param_2 & 0xffffbfff) != 0) && (pcVar5 = (char *)*param_3, pcVar5 != (char *)0x0)) {
    do {
      while (((param_3[2] & 2U) != 0 || ((param_3[1] == 0 || ((param_3[1] & ~param_2) != 0))))) {
LAB_0001d284:
        param_3 = param_3 + 3;
        pcVar5 = (char *)*param_3;
        if (pcVar5 == (char *)0x0) goto LAB_0001d2e2;
      }
      pcVar6 = strchr(pcVar5,0x3d);
      if (pcVar6 == (char *)0x0) {
        mnt_optstr_append_option(param_1,pcVar5,0);
        goto LAB_0001d284;
      }
      if ((pcVar6 <= pcVar5) || (pcVar6[-1] != '[')) goto LAB_0001d284;
      pcVar5 = strndup(pcVar5,(size_t)(pcVar6 + (-1 - (int)pcVar5)));
      if (pcVar5 == (char *)0x0) {
        iVar3 = -0xc;
        goto LAB_0001d3de;
      }
      mnt_optstr_append_option(param_1,pcVar5,0);
      free(pcVar5);
      param_3 = param_3 + 3;
      pcVar5 = (char *)*param_3;
    } while (pcVar5 != (char *)0x0);
  }
LAB_0001d2e2:
  pFVar1 = stderr;
  if ((DAT_00058808 & 0x200) == 0) {
    return 0;
  }
  _Var7 = getpid();
  fprintf(pFVar1,"%d: %s: %8s: ",_Var7,"libmount","CXT");
  FUN_0001c5dc("new optstr \'%s\'",*param_1);
  return 0;
}
