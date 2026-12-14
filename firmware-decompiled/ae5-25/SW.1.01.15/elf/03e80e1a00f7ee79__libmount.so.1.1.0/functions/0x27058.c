// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 mnt_context_is_restricted、getpid、fprintf、FUN_000264f4、mnt_fs_print_debug，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00027058
// 地址：0x27058
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00027058(int param_1,undefined4 param_2)

{
  FILE *pFVar1;
  undefined4 uVar2;
  int iVar3;
  __pid_t _Var4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;

  pFVar1 = stderr;
  uVar6 = DAT_00058808;
  if (*(int *)(param_1 + 0x38) == 0) {
    iVar3 = mnt_context_is_restricted();
    pFVar1 = stderr;
    if (iVar3 == 0) {
      if ((int)(DAT_00058808 << 0x16) < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        FUN_000264f4(param_1,"use default optsmode");
        uVar6 = DAT_00058808;
        *(undefined4 *)(param_1 + 0x38) = 0xc08;
        pFVar1 = stderr;
        goto joined_r0x0002730c;
      }
      *(undefined4 *)(param_1 + 0x38) = 0xc08;
    }
    else {
      if ((int)(DAT_00058808 << 0x16) < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        FUN_000264f4(param_1,"force fstab usage for non-root users!");
        uVar6 = DAT_00058808;
        *(undefined4 *)(param_1 + 0x38) = 0x430;
        pFVar1 = stderr;
        goto joined_r0x0002730c;
      }
      *(undefined4 *)(param_1 + 0x38) = 0x430;
    }
  }
  else {
joined_r0x0002730c:
    stderr = pFVar1;
    if ((uVar6 & 0x200) != 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      FUN_000264f4(param_1,"apply entry:");
      pFVar1 = stderr;
      if ((int)(DAT_00058808 << 0x16) < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
        mnt_fs_print_debug(param_2,stderr);
        pFVar1 = stderr;
        if ((int)(DAT_00058808 << 0x16) < 0) {
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
          uVar6 = *(uint *)(param_1 + 0x38);
          FUN_000264f4(param_1,"OPTSMODE (opt-part): ignore=%d, append=%d, prepend=%d, replace=%d",
                       (uVar6 & 3) >> 1,(uVar6 & 7) >> 2,(uVar6 & 0xf) >> 3,(uVar6 & 0x1f) >> 4);
        }
      }
    }
  }
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = mnt_fs_get_source(param_2);
  iVar3 = mnt_fs_set_source(uVar7,uVar2);
  if (iVar3 != 0) goto LAB_00027092;
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = mnt_fs_get_target(param_2);
  iVar5 = mnt_fs_set_target(uVar7,uVar2);
  iVar3 = iVar5;
  if (iVar5 != 0) goto LAB_00027092;
  iVar3 = mnt_fs_get_fstype(*(undefined4 *)(param_1 + 0x10));
  if (iVar3 == 0) {
    uVar7 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = mnt_fs_get_fstype(param_2);
    iVar3 = mnt_fs_set_fstype(uVar7,uVar2);
    if (iVar3 != 0) goto LAB_00027092;
  }
  iVar3 = mnt_fs_get_root(*(undefined4 *)(param_1 + 0x10));
  if ((iVar3 == 0) && (iVar3 = mnt_fs_get_root(param_2), iVar3 != 0)) {
    uVar7 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = mnt_fs_get_root(param_2);
    iVar3 = mnt_fs_set_root(uVar7,uVar2);
    if (iVar3 != 0) goto LAB_00027092;
  }
  iVar3 = *(int *)(param_1 + 0x38);
  if (-1 < iVar3 << 0x1e) {
    if (iVar3 << 0x1b < 0) {
      uVar7 = *(undefined4 *)(param_1 + 0x10);
      uVar2 = mnt_fs_get_options(param_2);
      iVar3 = mnt_fs_set_options(uVar7,uVar2);
    }
    else if (iVar3 << 0x1d < 0) {
      uVar7 = *(undefined4 *)(param_1 + 0x10);
      uVar2 = mnt_fs_get_options(param_2);
      iVar3 = mnt_fs_append_options(uVar7,uVar2);
    }
    else {
      if (-1 < iVar3 << 0x1c) goto LAB_00027208;
      uVar7 = *(undefined4 *)(param_1 + 0x10);
      uVar2 = mnt_fs_get_options(param_2);
      iVar3 = mnt_fs_prepend_options(uVar7,uVar2);
    }
    if (iVar3 != 0) goto LAB_00027092;
  }
LAB_00027208:
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x200000;
  iVar3 = iVar5;
LAB_00027092:
  pFVar1 = stderr;
  if ((int)(DAT_00058808 << 0x16) < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
    FUN_000264f4(param_1,"final entry [rc=%d]:",iVar3);
    pFVar1 = stderr;
    if ((int)(DAT_00058808 << 0x16) < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      mnt_fs_print_debug(*(undefined4 *)(param_1 + 0x10),stderr);
      return iVar3;
    }
  }
  return iVar3;
}
