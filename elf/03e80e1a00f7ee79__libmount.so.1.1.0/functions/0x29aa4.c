// 功能：实现 mnt_context_apply_fstab：处理相关业务逻辑；调用 mnt_context_tab_applied、getpid、fprintf、FUN_000264f4、mnt_context_is_restricted，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_context_apply_fstab
// 地址：0x29aa4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_apply_fstab(int *param_1)

{
  uint uVar1;
  FILE *pFVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  __pid_t _Var7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint local_38;
  undefined4 local_30;
  uint local_2c [2];

  local_30 = 0;
  local_2c[0] = 0;
  if ((param_1 == (int *)0x0) || (param_1[4] == 0)) {
    return 0xffffffea;
  }
  iVar3 = mnt_context_tab_applied();
  pFVar2 = stderr;
  if (iVar3 != 0) {
    if (DAT_00058808 << 0x16 < 0) {
      _Var7 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_000264f4(param_1,"fstab already applied -- skip");
      return 0;
    }
    return 0;
  }
  iVar3 = mnt_context_is_restricted(param_1);
  pFVar2 = stderr;
  if (iVar3 == 0) {
    uVar11 = param_1[0xe];
    if (uVar11 == 0) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var7 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
        FUN_000264f4(param_1,"use default optsmode");
      }
      param_1[0xe] = 0xc08;
    }
    else if ((int)(uVar11 << 0x13) < 0) {
      param_1[0xe] = uVar11 & 0xfffff3df;
    }
  }
  else {
    if (DAT_00058808 << 0x16 < 0) {
      _Var7 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_000264f4(param_1,"force fstab usage for non-root users!");
    }
    param_1[0xe] = 0x430;
  }
  iVar3 = mnt_context_get_mflags(param_1,local_2c);
  if (iVar3 == 0) {
    iVar3 = param_1[4];
    local_38 = (local_2c[0] & 0x3f) >> 5;
    uVar11 = (local_2c[0] & 0x1fff) >> 0xc;
    if (iVar3 != 0) goto LAB_00029b2a;
LAB_00029c32:
    uVar4 = 0;
    uVar5 = uVar4;
    uVar1 = uVar4;
    uVar10 = uVar4;
  }
  else {
    iVar3 = param_1[4];
    uVar11 = 0;
    local_38 = 0;
    if (iVar3 == 0) goto LAB_00029c32;
LAB_00029b2a:
    uVar4 = mnt_fs_get_source(iVar3);
    uVar5 = mnt_fs_get_target(param_1[4]);
    uVar10 = (uint)(uVar5 != 0);
    uVar1 = uVar10;
    if (uVar4 == 0) {
      uVar1 = 0;
    }
  }
  pFVar2 = stderr;
  if (DAT_00058808 << 0x16 < 0) {
    _Var7 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
    uVar8 = param_1[0xe];
    FUN_000264f4(param_1,"OPTSMODE (file-part): force=%d, fstab=%d, mtab=%d",(uVar8 & 0x3f) >> 5,
                 (uVar8 & 0x7ff) >> 10,(uVar8 & 0xfff) >> 0xb);
  }
  pFVar2 = stderr;
  if (uVar1 == 0) {
    if (uVar4 != 0) {
      uVar10 = 0;
    }
    if ((uVar10 != 0) && ((param_1[0xe] & 0xc00U) == 0)) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var7 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
        FUN_000264f4(param_1,"only target; fstab/mtab not required -- skip, probably MS_PROPAGATION"
                    );
        return 0;
      }
      return 0;
    }
  }
  else {
    if ((param_1[0xe] & 0x20U) == 0) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var7 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
        FUN_000264f4(param_1,"fstab not required -- skip");
        return 0;
      }
      return 0;
    }
    uVar10 = 0;
  }
  mnt_context_get_fs(param_1);
  iVar3 = mnt_context_switch_target_ns(param_1);
  pFVar2 = stderr;
  if (iVar3 == 0) {
    return 0xffffec6f;
  }
  iVar9 = param_1[0xe];
  if (iVar9 << 0x15 < 0) {
    if (DAT_00058808 << 0x16 < 0) {
      _Var7 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_000264f4(param_1,"trying to apply fstab (src=%s, target=%s)",uVar4,uVar5);
    }
    iVar6 = mnt_context_get_fstab(param_1,&local_30);
    if (iVar6 == 0) {
      iVar6 = FUN_00027378(param_1,local_30,0);
    }
    if (iVar6 < 0) {
      iVar9 = param_1[0xe];
      goto LAB_00029cd6;
    }
LAB_00029ba8:
    iVar3 = mnt_context_switch_ns(param_1,iVar3);
    if (iVar3 == 0) {
      return 0xffffec6f;
    }
    if (iVar6 == 0) {
      if (((uVar11 ^ 1) & local_38) == 0) {
        return 0;
      }
      mnt_optstr_remove_option(param_1[4] + 0x3c,"bind");
      return 0;
    }
  }
  else {
    iVar6 = -1;
LAB_00029cd6:
    pFVar2 = stderr;
    if (iVar9 << 0x14 < 0) {
      if ((local_38 == 0) && (*param_1 != 2)) {
        iVar3 = mnt_context_switch_ns(param_1,iVar3);
        if (iVar3 == 0) {
          return 0xffffec6f;
        }
        mnt_context_is_restricted(param_1);
        goto LAB_00029db0;
      }
      if (DAT_00058808 << 0x16 < 0) {
        _Var7 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
        FUN_000264f4(param_1,"trying to apply mtab (src=%s, target=%s)",uVar4,uVar5);
      }
      if (uVar5 == 0) {
        iVar6 = mnt_context_get_mtab(param_1,&local_30);
      }
      else {
        iVar6 = FUN_00028c6c();
      }
      if (iVar6 == 0) {
        iVar6 = FUN_00027378(param_1,local_30,1);
        goto LAB_00029ba8;
      }
    }
    iVar3 = mnt_context_switch_ns(param_1,iVar3);
    if (iVar3 == 0) {
      return 0xffffec6f;
    }
  }
  iVar3 = mnt_context_is_restricted(param_1);
  pFVar2 = stderr;
  uVar10 = uVar10 & local_38;
  if (iVar3 != 0) {
    uVar10 = 0;
  }
  if (uVar10 != 0) {
    if (DAT_00058808 << 0x16 < 0) {
      _Var7 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
      FUN_000264f4(param_1,"only target; ignore missing mtab entry on remount");
      return 0;
    }
    return 0;
  }
LAB_00029db0:
  pFVar2 = stderr;
  if (DAT_00058808 << 0x16 < 0) {
    _Var7 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var7,"libmount","CXT");
    FUN_000264f4(param_1,"failed to find entry in fstab/mtab [rc=%d]: %m",iVar6);
    return 0xffffec78;
  }
  return 0xffffec78;
}
