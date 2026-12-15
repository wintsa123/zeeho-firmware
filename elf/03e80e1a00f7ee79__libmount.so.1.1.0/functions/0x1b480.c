// 功能：实现 mnt_fs_to_mntent：处理相关业务逻辑；调用 calloc、mnt_fs_get_source、free、mnt_fs_get_target、strlen，使用字符串 "none"，并访问全局量 LAB_0001b4c2，根据条件分支处理。
// 名称：mnt_fs_to_mntent
// 地址：0x1b480
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_fs_to_mntent(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  size_t sVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;

  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    return -0x16;
  }
  piVar6 = (int *)*param_2;
  if ((piVar6 == (int *)0x0) && (piVar6 = calloc(1,0x18), piVar6 == (int *)0x0)) {
    return -0xc;
  }
  pcVar1 = (char *)mnt_fs_get_source(param_1);
  if (pcVar1 == (char *)0x0) {
    free((void *)*piVar6);
    *piVar6 = 0;
LAB_0001b4c2:
    pcVar1 = (char *)mnt_fs_get_target(param_1);
    if (pcVar1 == (char *)0x0) {
      free((void *)piVar6[1]);
      piVar6[1] = 0;
    }
    else {
      sVar2 = strlen(pcVar1);
      pvVar3 = realloc((void *)piVar6[1],sVar2 + 1);
      if (pvVar3 == (void *)0x0) goto LAB_0001b5ae;
      piVar6[1] = (int)pvVar3;
      memcpy(pvVar3,pcVar1,sVar2 + 1);
    }
    pcVar1 = (char *)mnt_fs_get_fstype(param_1);
    if (pcVar1 == (char *)0x0) {
      free((void *)piVar6[2]);
      piVar6[2] = 0;
    }
    else {
      sVar2 = strlen(pcVar1);
      pvVar3 = realloc((void *)piVar6[2],sVar2 + 1);
      if (pvVar3 == (void *)0x0) goto LAB_0001b5ae;
      piVar6[2] = (int)pvVar3;
      memcpy(pvVar3,pcVar1,sVar2 + 1);
    }
    piVar4 = __errno_location();
    *piVar4 = 0;
    iVar5 = mnt_fs_strdup_options(param_1);
    piVar6[3] = iVar5;
    if ((iVar5 != 0) || (*piVar4 == 0)) {
      iVar5 = mnt_fs_get_freq(param_1);
      piVar6[4] = iVar5;
      iVar5 = mnt_fs_get_passno(param_1);
      piVar6[5] = iVar5;
      if (*piVar6 == 0) {
        pcVar1 = strdup("none");
        *piVar6 = (int)pcVar1;
        if (pcVar1 == (char *)0x0) {
          iVar5 = 0;
          goto LAB_0001b57a;
        }
      }
      *param_2 = piVar6;
      return 0;
    }
    iVar5 = -*piVar4;
  }
  else {
    sVar2 = strlen(pcVar1);
    pvVar3 = realloc((void *)*piVar6,sVar2 + 1);
    if (pvVar3 != (void *)0x0) {
      *piVar6 = (int)pvVar3;
      memcpy(pvVar3,pcVar1,sVar2 + 1);
      goto LAB_0001b4c2;
    }
LAB_0001b5ae:
    iVar5 = -0xc;
  }
LAB_0001b57a:
  if ((int *)*param_2 == piVar6) {
    return iVar5;
  }
  mnt_free_mntent(piVar6);
  return iVar5;
}
