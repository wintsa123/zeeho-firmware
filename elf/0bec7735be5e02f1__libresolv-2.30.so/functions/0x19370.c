// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、__dn_expand、strlen、ns_get16、__res_dnok，操作全局量 DAT_0002c6ec、LAB_0001951c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019370
// 地址：0x19370
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

char ** FUN_00019370(int param_1,int param_2,char *param_3,u_int param_4)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  u_int uVar6;
  u_int uVar7;
  u_int __n;
  char **ppcVar8;
  undefined4 *puVar9;
  uint uVar10;
  u_char *puVar11;
  u_char *puVar12;
  int *piVar13;
  u_char *puVar14;
  char *__dest;
  char *__s;
  uint uVar15;
  u_char *__src;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_46c;
  code *local_468;
  char *local_464;
  undefined4 *local_454;
  int local_450;
  undefined4 *local_448;
  char *local_43c;
  char acStack_42c [1032];

  DAT_0002c6ec = (char *)0x0;
  if (param_4 == 0xc) {
    local_468 = __res_dnok + 1;
  }
  else if (param_4 == 0x1c) {
    local_468 = __res_hnok + 1;
  }
  else {
    if (param_4 != 1) {
      DAT_0002c6ec = (char *)0x0;
      return (char **)0x0;
    }
    local_468 = __res_hnok + 1;
  }
  puVar14 = (u_char *)(param_1 + param_2);
  puVar11 = (u_char *)(param_1 + 0xc);
  if ((puVar14 < puVar11) ||
     ((ushort)(*(ushort *)(param_1 + 4) << 8 | *(ushort *)(param_1 + 4) >> 8) != 1)) {
LAB_0001951c:
    puVar9 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar9 = 3;
    return (char **)0x0;
  }
  uVar1 = *(ushort *)(param_1 + 6);
  iVar3 = __dn_expand(param_1,puVar14,puVar11,&DAT_0002c7a0,0x2000);
  if ((iVar3 < 0) ||
     ((iVar4 = (*local_468)(&DAT_0002c7a0), iVar4 == 0 ||
      (puVar11 = puVar11 + iVar3 + 4, puVar14 < puVar11)))) goto LAB_0001951c;
  bVar2 = param_4 == 1;
  if (param_4 != 0x1c && !bVar2) {
    local_46c = 0x2000;
    __s = &DAT_0002c7a0;
    local_43c = param_3;
  }
  else {
    sVar5 = strlen(&DAT_0002c7a0);
    if (0xff < sVar5 + 1) goto LAB_0001951c;
    __s = (char *)(sVar5 + 0x2c7a1);
    local_46c = 0x2000 - (sVar5 + 1);
    local_43c = &DAT_0002c7a0;
    DAT_0002c6ec = &DAT_0002c7a0;
  }
  uVar15 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
  DAT_0002c660 = 0;
  DAT_0002c710 = 0;
  DAT_0002c6f0 = &DAT_0002c660;
  DAT_0002c6fc = &DAT_0002c710;
  if ((uVar15 == 0) || (puVar14 <= puVar11)) {
LAB_00019752:
    piVar13 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
LAB_00019756:
    ppcVar8 = (char **)0x0;
    *piVar13 = 3;
  }
  else {
    local_450 = 0;
    local_448 = &DAT_0002c710;
    local_454 = &DAT_0002c660;
    local_464 = param_3;
LAB_000194a2:
    uVar15 = uVar15 - 1;
    iVar3 = __dn_expand(param_1,puVar14,puVar11,__s,local_46c);
    __dest = __s;
    if ((iVar3 < 0) || (iVar4 = (*local_468)(__s), iVar4 == 0)) goto LAB_00019592;
    puVar11 = puVar11 + iVar3;
    __src = puVar11 + 10;
    if (puVar14 < __src) goto LAB_0001951c;
    uVar6 = ns_get16(puVar11);
    uVar7 = ns_get16(puVar11 + 2);
    __n = ns_get16(puVar11 + 8);
    puVar12 = __src + __n;
    if (puVar14 < puVar12) goto LAB_0001951c;
    puVar11 = puVar12;
    if (uVar7 != 1) {
LAB_0001967c:
      if ((uVar15 == 0) || (__s = __dest, puVar14 <= puVar11)) goto LAB_00019592;
      goto LAB_000194a2;
    }
    if (param_4 != 0x1c && !bVar2) {
      if (param_4 != 0xc || uVar6 != 5) goto LAB_00019502;
      iVar3 = __dn_expand(param_1,puVar14,__src,acStack_42c,0x401);
      if ((iVar3 < 0) || (iVar4 = __res_dnok(acStack_42c), iVar4 == 0)) goto LAB_00019592;
      puVar11 = __src + iVar3;
      if (puVar12 != puVar11) goto LAB_0001951c;
      sVar5 = strlen(acStack_42c);
      iVar3 = local_46c;
      if (0xfe < local_46c) {
        iVar3 = 0xff;
      }
      sVar5 = sVar5 + 1;
      if (iVar3 < (int)sVar5) goto LAB_00019592;
      local_46c = local_46c - sVar5;
      memcpy(__s,acStack_42c,sVar5);
      __dest = __s + sVar5;
      local_464 = __s;
      goto LAB_0001967c;
    }
    if (uVar6 != 5) {
LAB_00019502:
      if (param_4 == uVar6) {
        if (param_4 == 0xc) {
          iVar3 = strcasecmp(local_464,__s);
          if (iVar3 == 0) {
            iVar3 = __dn_expand(param_1,puVar14,__src,__s,local_46c);
            if ((iVar3 < 0) || (iVar4 = __res_hnok(__s), iVar4 == 0)) goto LAB_00019592;
            if (puVar12 != __src + iVar3) goto LAB_0001951c;
            if (local_450 == 0) {
              DAT_0002c6ec = __s;
            }
            else {
              if ((undefined4 *)0x2c6e7 < local_454) goto LAB_00019670;
              *local_454 = __s;
              local_454 = local_454 + 1;
            }
            sVar5 = strlen(__s);
            uVar10 = sVar5 + 1;
            if (0xff < uVar10) goto LAB_00019592;
            __s = __s + uVar10;
            local_46c = local_46c - uVar10;
            puVar12 = __src + iVar3;
LAB_00019670:
            local_450 = local_450 + 1;
            puVar11 = puVar12;
            __dest = __s;
          }
        }
        else {
          if ((param_4 != 0x1c) && (param_4 != 1)) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          iVar3 = strcasecmp(DAT_0002c6ec,__s);
          if (iVar3 == 0) {
            if (DAT_0002c6f8 == __n) {
              if (local_450 == 0) {
                DAT_0002c6ec = __s;
                sVar5 = strlen(__s);
                __s = __s + sVar5 + 1;
                local_46c = local_46c - (sVar5 + 1);
              }
              __dest = __s + (4 - ((uint)__s & 3));
              local_46c = local_46c + -4 + ((uint)__s & 3);
              __s = __dest + __n;
              if ((char *)0x2e79f < __s) goto LAB_00019592;
              if (local_448 < (undefined4 *)0x2c798) {
                *local_448 = __dest;
                local_46c = local_46c - __n;
                memmove(__dest,__src,__n);
                local_448 = local_448 + 1;
                goto LAB_00019670;
              }
            }
          }
        }
      }
      goto LAB_0001967c;
    }
    if (&DAT_0002c6e8 <= local_454) {
      puVar11 = __src;
      goto LAB_0001967c;
    }
    iVar3 = __dn_expand(param_1,puVar14,__src,acStack_42c,0x401);
    if ((-1 < iVar3) && (iVar4 = (*local_468)(acStack_42c), iVar4 != 0)) {
      if (puVar12 != __src + iVar3) goto LAB_0001951c;
      *local_454 = __s;
      sVar5 = strlen(__s);
      uVar10 = sVar5 + 1;
      if (uVar10 < 0x100) {
        __s = __s + uVar10;
        local_46c = local_46c - uVar10;
        sVar5 = strlen(acStack_42c);
        iVar3 = local_46c;
        if (0xfe < local_46c) {
          iVar3 = 0xff;
        }
        sVar5 = sVar5 + 1;
        if ((int)sVar5 <= iVar3) {
          local_46c = local_46c - sVar5;
          memcpy(__s,acStack_42c,sVar5);
          __dest = __s + sVar5;
          DAT_0002c6ec = __s;
          local_454 = local_454 + 1;
          goto LAB_0001967c;
        }
      }
      local_454 = local_454 + 1;
      goto LAB_00019594;
    }
LAB_00019592:
    __s = __dest;
LAB_00019594:
    if (local_450 == 0) goto LAB_00019752;
    piVar13 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *local_454 = 0;
    *local_448 = 0;
    if (((*(byte *)(*piVar13 + 0x164) & 0xf0) != 0) && (1 < local_450 && bVar2)) {
      FUN_0001928c(&DAT_0002c710,local_450);
    }
    if (DAT_0002c6ec == (char *)0x0) {
      sVar5 = strlen(local_43c);
      if (0xfe < local_46c) {
        local_46c = 0xff;
      }
      if (local_46c < (int)(sVar5 + 1)) goto LAB_00019756;
      memcpy(__s,local_43c,sVar5 + 1);
      DAT_0002c6ec = __s;
    }
    ppcVar8 = &DAT_0002c6ec;
    *piVar13 = 0;
  }
  return ppcVar8;
}
