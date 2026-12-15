// 功能：实现 gethostbyname_r：处理相关业务逻辑；调用 __resolv_context_get、coprocessor_movefromRt、__nss_hostname_digits_dots、__resolv_context_put、FUN_41e28860，使用字符串 "gethostbyname_r"，并访问全局量 LAB_41e132fe，根据条件分支处理。
// 名称：gethostbyname_r
// 地址：0x41e131c0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int gethostbyname_r(char *__name,hostent *__result_buf,char *__buf,size_t __buflen,
                   hostent **__result,int *__h_errnop)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  void *local_40;
  char *local_3c [2];
  uint local_34;
  code *local_30;
  uint local_2c [2];

  local_2c[0] = 0xffffffff;
  local_3c[0] = __buf;
  iVar3 = __resolv_context_get();
  if (iVar3 == 0) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *__h_errnop = -1;
    *__result = (hostent *)0x0;
    return *(int *)((undefined *)0x8 + iVar3);
  }
  iVar4 = __nss_hostname_digits_dots
                    (__name,__result_buf,local_3c,0,__buflen,__result,local_2c,2,__h_errnop);
  if (iVar4 == -1) {
    __resolv_context_put(iVar3);
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    return *(int *)((undefined *)0x8 + iVar3);
  }
  if (iVar4 == 1) {
    if (local_2c[0] != 1) {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *__result = (hostent *)0x0;
      goto LAB_41e132fe;
    }
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  }
  else {
    if (DAT_41e64748 < 1) {
      if (DAT_41e64748 == 0) goto LAB_41e1339e;
    }
    else {
      DAT_41e64748 = DAT_41e64748 + 1;
      if (100 < DAT_41e64748) {
        DAT_41e64748 = 0;
LAB_41e1339e:
        if ((DAT_41e64720 == '\0') &&
           (iVar4 = FUN_41e28860(__name,__result_buf,local_3c[0],__buflen,__result,__h_errnop),
           -1 < iVar4)) {
          __resolv_context_put(iVar3);
          return iVar4;
        }
      }
    }
    if (DAT_41e6384c == '\0') {
      uVar6 = __nss_hosts_lookup2(&local_34,"gethostbyname_r",0,&local_30);
      if (uVar6 == 0) {
        DAT_41e63854 = (uint)local_30 ^ __pointer_chk_guard;
        DAT_41e63850 = local_34 ^ __pointer_chk_guard;
      }
      else {
        DAT_41e63850 = ~__pointer_chk_guard;
      }
      DataMemoryBarrier(0x1b);
      DAT_41e6384c = '\x01';
    }
    else {
      local_34 = DAT_41e63850 ^ __pointer_chk_guard;
      local_30 = (code *)(DAT_41e63854 ^ __pointer_chk_guard);
      uVar6 = (uint)(local_34 == 0xffffffff);
    }
    if (uVar6 == 0) {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      bVar2 = false;
      local_40 = (void *)0x0;
      do {
        _dl_mcount_wrapper_check(local_30);
        local_2c[0] = (*local_30)(__name,__result_buf,local_3c[0],__buflen,(undefined *)0x8 + iVar4,
                                  __h_errnop);
        if (local_2c[0] == 0xfffffffe) {
          if ((*__h_errnop == -1) && (*(int *)((undefined *)0x8 + iVar4) == 0x22)) {
            free(local_40);
            *__result = (hostent *)0x0;
            goto LAB_41e132fe;
          }
          if (bVar2) {
LAB_41e132d2:
            bVar1 = true;
            bVar2 = true;
            iVar5 = 3;
            local_2c[0] = 1;
            *(undefined4 *)((undefined *)0x8 + iVar4) = 0x16;
            goto LAB_41e13274;
          }
        }
        else if (!bVar2) {
          iVar5 = local_2c[0] + 2;
          bVar1 = local_2c[0] == 1;
LAB_41e13274:
          if (*(int *)(local_34 + iVar5 * 4 + 4) != 2) {
            bVar1 = false;
          }
          if (bVar1) {
            if ((local_40 == (void *)0x0) && (local_40 = malloc(__buflen), local_40 == (void *)0x0))
            {
              local_2c[0] = 0xffffffff;
              *(undefined4 *)((undefined *)0x8 + iVar4) = 0xc;
              *__result = (hostent *)0x0;
              goto LAB_41e132fe;
            }
            bVar2 = true;
            local_2c[0] = 0xffffffff;
            *(undefined4 *)((undefined *)0x8 + iVar4) = 0x16;
          }
        }
        else {
          if (local_2c[0] != 1) goto LAB_41e132d2;
          bVar2 = false;
          local_2c[0] = 0xffffffff;
          *(undefined4 *)((undefined *)0x8 + iVar4) = 0x16;
        }
        iVar5 = __nss_next2(&local_34,"gethostbyname_r",0,&local_30,local_2c[0],0);
      } while (iVar5 == 0);
      bVar2 = true;
    }
    else {
      bVar2 = false;
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      local_40 = (void *)0x0;
    }
    uVar6 = local_2c[0];
    free(local_40);
    if (uVar6 != 1) {
      *__result = (hostent *)0x0;
      if (uVar6 == 0xffffffff) {
        if (!bVar2) {
          if (*(int *)((undefined *)0x8 + iVar4) == 2) {
            *__h_errnop = 3;
          }
          else {
            *__h_errnop = -1;
          }
        }
      }
      else if (!bVar2) {
        *__h_errnop = 3;
      }
LAB_41e132fe:
      __resolv_context_put(iVar3);
      goto joined_r0x41e13308;
    }
  }
  *__result = __result_buf;
  FUN_41e1c424(__result_buf);
  __resolv_context_put(iVar3);
joined_r0x41e13308:
  if (local_2c[0] < 2) {
    iVar3 = 0;
  }
  else if (local_2c[0] == 0xfffffffe || *(int *)((undefined *)0x8 + iVar4) != 0x22) {
    if ((local_2c[0] != 0xfffffffe) || (*__h_errnop == -1)) {
      return *(int *)((undefined *)0x8 + iVar4);
    }
    iVar3 = 0xb;
  }
  else {
    iVar3 = 0x16;
  }
  *(int *)((undefined *)0x8 + iVar4) = iVar3;
  return iVar3;
}
