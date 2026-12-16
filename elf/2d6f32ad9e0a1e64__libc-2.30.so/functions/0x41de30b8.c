// 功能：实现 getgrnam_r：处理相关业务逻辑；调用 FUN_41e282e4、__nss_group_lookup2、DataMemoryBarrier、coprocessor_movefromRt、_dl_mcount_wrapper_check，使用字符串 "getgrnam_r"，并访问全局量 DAT_41e64744，根据条件分支处理。
// 名称：getgrnam_r
// 地址：0x41de30b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getgrnam_r(char *__name,group *__resultbuf,char *__buffer,size_t __buflen,group **__result)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  void *local_50;
  void *local_4c;
  uint local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_40 = 0;
  if (DAT_41e64744 < 1) {
    if (DAT_41e64744 == 0) goto LAB_41de31fe;
  }
  else {
    DAT_41e64744 = DAT_41e64744 + 1;
    if (100 < DAT_41e64744) {
      DAT_41e64744 = 0;
LAB_41de31fe:
      if ((DAT_41e6471e == '\0') &&
         (iVar5 = FUN_41e282e4(__name,__resultbuf,__buffer,__buflen,__result), -1 < iVar5)) {
        return iVar5;
      }
    }
  }
  if (DAT_41e631c4 == '\0') {
    local_4c = (void *)__nss_group_lookup2(&local_44,"getgrnam_r",0,&local_3c);
    if (local_4c == (void *)0x0) {
      DAT_41e631cc = (uint)local_3c ^ __pointer_chk_guard;
      DAT_41e631c8 = local_44 ^ __pointer_chk_guard;
    }
    else {
      DAT_41e631c8 = ~__pointer_chk_guard;
    }
    DataMemoryBarrier(0x1b);
    DAT_41e631c4 = '\x01';
  }
  else {
    local_44 = DAT_41e631c8 ^ __pointer_chk_guard;
    local_3c = (code *)(DAT_41e631cc ^ __pointer_chk_guard);
    local_4c = (void *)(uint)(local_44 == 0xffffffff);
  }
  if (local_4c == (void *)0x0) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_50 = local_4c;
    bVar1 = false;
    do {
      _dl_mcount_wrapper_check(local_3c);
      uVar2 = (*local_3c)(__name,__resultbuf,__buffer,__buflen,(undefined *)0x8 + iVar5);
      if (uVar2 == 0xfffffffe) {
        if (*(int *)((undefined *)0x8 + iVar5) == 0x22) {
          free(local_50);
          *__result = (group *)0x0;
          return 0x22;
        }
        if (bVar1) {
LAB_41de31d6:
          iVar3 = __copy_grp(uStack_38,uStack_34,uStack_30,uStack_2c,__buflen,__resultbuf,__buffer,0
                            );
          if (iVar3 == 0) {
            iVar4 = *(int *)(local_44 + 0x10);
          }
          else {
            iVar4 = *(int *)(local_44 + 0x10);
            *(int *)((undefined *)0x8 + iVar5) = iVar3;
          }
          if (iVar4 == 2) goto joined_r0x41de3252;
LAB_41de31f6:
          uVar2 = 1;
          bVar1 = true;
        }
      }
      else if (bVar1) {
        if (uVar2 != 1) goto LAB_41de31d6;
        iVar3 = __merge_grp(&uStack_38,local_50,local_40,__buflen,__resultbuf,__buffer);
        if (iVar3 == 0) {
          bVar1 = false;
          if (*(int *)(local_44 + 0x10) == 2) goto joined_r0x41de3252;
        }
        else {
          bVar1 = false;
          if (iVar3 != 0x22) {
            uVar2 = 0xffffffff;
          }
          *(int *)((undefined *)0x8 + iVar5) = iVar3;
          if (iVar3 == 0x22) {
            uVar2 = 0xfffffffe;
          }
        }
      }
      else if (*(int *)(local_44 + uVar2 * 4 + 0xc) == 2 && uVar2 == 1) {
joined_r0x41de3252:
        if ((local_50 == (void *)0x0) && (local_50 = malloc(__buflen), local_50 == (void *)0x0)) {
          *(undefined4 *)((undefined *)0x8 + iVar5) = 0xc;
          *__result = (group *)0x0;
          return 0xc;
        }
        iVar3 = __copy_grp(__resultbuf->gr_name,__resultbuf->gr_passwd,__resultbuf->gr_gid,
                           __resultbuf->gr_mem,__buflen,&uStack_38,local_50,&local_40);
        if (iVar3 == 0) goto LAB_41de31f6;
        bVar1 = true;
        if (iVar3 == 0x22) {
          uVar2 = 0xfffffffe;
        }
        else {
          uVar2 = 0xffffffff;
        }
        *(int *)((undefined *)0x8 + iVar5) = iVar3;
      }
      iVar3 = __nss_next2(&local_44,"getgrnam_r",0,&local_3c,uVar2,0);
    } while (iVar3 == 0);
    free(local_50);
    if (uVar2 == 1) {
      *__result = __resultbuf;
      goto LAB_41de32c2;
    }
    *__result = (group *)0x0;
    if (uVar2 < 2) goto LAB_41de32c2;
    if (*(int *)((undefined *)0x8 + iVar5) != 0x22) {
      return *(int *)((undefined *)0x8 + iVar5);
    }
    if (uVar2 == 0xfffffffe) {
      return 0x22;
    }
  }
  else {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *__result = (group *)0x0;
    if (*(int *)((undefined *)0x8 + iVar5) != 0x22) {
      return *(int *)((undefined *)0x8 + iVar5);
    }
  }
  local_4c = (void *)0x16;
LAB_41de32c2:
  *(void **)((undefined *)0x8 + iVar5) = local_4c;
  return (int)local_4c;
}
