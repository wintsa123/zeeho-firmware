// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0001303c、socket、malloc、ioctl、__errno_location，使用字符串 "junk == 0"，并访问全局量 LAB_000132c6，根据条件分支处理。
// 名称：FUN_00013268
// 地址：0x13268
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_00013268(uint param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint *__ptr;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  uint *__ptr_00;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  size_t sVar15;
  uint *__s;
  size_t __size;
  uint *puVar16;
  undefined2 uVar17;
  uint local_64;
  size_t local_60;
  uint *puStack_5c;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  if (param_1 == 10) {
    local_64 = FUN_0001303c();
  }
  else {
    sVar15 = 0;
    local_64 = 0;
    iVar2 = socket(2,2,0);
    if (-1 < iVar2) {
      __size = 0xc80;
      while (__ptr = malloc(__size), __ptr != (uint *)0x0) {
        local_60 = __size;
        puStack_5c = __ptr;
        iVar3 = ioctl(iVar2,0x8912,&local_60);
        if (iVar3 < 0) {
          piVar4 = __errno_location();
          if ((*piVar4 != 0x16) || (sVar15 != 0)) goto LAB_000132c6;
        }
        else {
          if (local_60 == sVar15) {
            puVar9 = &local_64;
            local_58 = local_58 & 0xffffff00;
            __s = __ptr;
            goto LAB_00013314;
          }
          sVar15 = local_60;
        }
        __size = __size + 0x140;
        free(__ptr);
      }
    }
    __ptr = (uint *)0x0;
LAB_000132c6:
    if (local_64 != 0) {
      FUN_00013008();
      local_64 = 0;
    }
    if (__ptr != (uint *)0x0) {
LAB_0001331c:
      free(__ptr);
    }
    if ((iVar2 != -1) && (iVar2 = close(iVar2), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("junk == 0","mDNSUNP.c",0x1db,"get_ifi_info");
    }
  }
  return local_64;
LAB_00013314:
  if ((uint *)(local_60 + (int)__ptr) <= __s) goto LAB_0001331c;
  if ((ushort)__s[4] == 10) {
    iVar3 = 0x2c;
  }
  else {
    iVar3 = 0x20;
  }
  if ((ushort)__s[4] == param_1) {
    pcVar5 = strchr((char *)__s,0x3a);
    if (pcVar5 != (char *)0x0) {
      *pcVar5 = '\0';
    }
    iVar6 = strncmp((char *)&local_58,(char *)__s,0x10);
    if (iVar6 == 0) {
      if (param_2 == 0) goto LAB_0001344a;
      uVar17 = 1;
    }
    else {
      uVar17 = 0;
    }
    local_58 = *__s;
    uStack_54 = __s[1];
    uStack_50 = __s[2];
    uStack_4c = __s[3];
    local_48 = *__s;
    uStack_44 = __s[1];
    uStack_40 = __s[2];
    uStack_3c = __s[3];
    local_38 = __s[4];
    uStack_34 = __s[5];
    uStack_30 = __s[6];
    uStack_2c = __s[7];
    iVar6 = ioctl(iVar2,0x8913,&local_48);
    uVar10 = local_38;
    if (iVar6 < 0) goto LAB_000132c6;
    uVar1 = (undefined2)local_38;
    if ((local_38 & 1) == 0) goto LAB_0001344a;
    __ptr_00 = calloc(1,0x38);
    if (__ptr_00 == (uint *)0x0) goto LAB_000132c6;
    uVar13 = *puVar9;
    puVar16 = __ptr_00 + 0xd;
    *puVar9 = (uint)__ptr_00;
    *(undefined2 *)(__ptr_00 + 7) = uVar17;
    *(undefined2 *)((int)__ptr_00 + 0x1a) = uVar1;
    uVar7 = if_nametoindex((char *)__s);
    uVar12 = __s[4];
    __ptr_00[8] = uVar7;
    uVar7 = __s[1];
    uVar11 = __s[2];
    uVar14 = __s[3];
    *__ptr_00 = *__s;
    __ptr_00[1] = uVar7;
    __ptr_00[2] = uVar11;
    *(short *)(__ptr_00 + 3) = (short)uVar14;
    *(char *)((int)__ptr_00 + 0xe) = (char)(uVar14 >> 0x10);
    *(undefined1 *)((int)__ptr_00 + 0xf) = 0;
    if ((short)uVar12 == 2) {
      if (__ptr_00[9] == 0) {
        puVar8 = calloc(1,0x10);
        __ptr_00[9] = (uint)puVar8;
        if (puVar8 == (uint *)0x0) goto LAB_000132c6;
        uVar12 = __s[5];
        uVar7 = __s[6];
        uVar11 = __s[7];
        *puVar8 = __s[4];
        puVar8[1] = uVar12;
        puVar8[2] = uVar7;
        puVar8[3] = uVar11;
        iVar6 = ioctl(iVar2,0x891b,&local_48);
        if (iVar6 < 0) {
          piVar4 = __errno_location();
          if (*piVar4 == 99) {
            free((void *)__ptr_00[9]);
            free(__ptr_00);
            *puVar9 = uVar13;
            goto LAB_0001344a;
          }
          goto LAB_000132c6;
        }
        puVar9 = calloc(1,0x10);
        __ptr_00[10] = (uint)puVar9;
        if (puVar9 == (uint *)0x0) goto LAB_000132c6;
        local_38 = CONCAT22(local_38._2_2_,2);
        *puVar9 = local_38;
        puVar9[1] = uStack_34;
        puVar9[2] = uStack_30;
        puVar9[3] = uStack_2c;
        if ((uVar10 & 2) != 0) {
          iVar6 = ioctl(iVar2,0x8919,&local_48);
          if (iVar6 < 0) goto LAB_000132c6;
          local_38 = CONCAT22(local_38._2_2_,2);
          puVar9 = calloc(1,0x10);
          __ptr_00[0xb] = (uint)puVar9;
          if (puVar9 == (uint *)0x0) goto LAB_000132c6;
          *puVar9 = local_38;
          puVar9[1] = uStack_34;
          puVar9[2] = uStack_30;
          puVar9[3] = uStack_2c;
        }
        if ((uVar10 & 0x10) != 0) {
          iVar6 = ioctl(iVar2,0x8917,&local_48);
          if (iVar6 < 0) goto LAB_000132c6;
          local_38 = CONCAT22(local_38._2_2_,2);
          puVar9 = calloc(1,0x10);
          __ptr_00[0xc] = (uint)puVar9;
          if (puVar9 == (uint *)0x0) goto LAB_000132c6;
          *puVar9 = local_38;
          puVar9[1] = uStack_34;
          puVar9[2] = uStack_30;
          puVar9[3] = uStack_2c;
        }
      }
    }
    else if (((short)uVar12 == 10) && (__ptr_00[9] == 0)) {
      puVar9 = calloc(1,0x1c);
      __ptr_00[9] = (uint)puVar9;
      if (puVar9 == (uint *)0x0) goto LAB_000132c6;
      if ((__s[6] & 0xc0ff) == 0x80fe) {
        ((char *)((int)__s + 0x1a))[0] = '\0';
        ((char *)((int)__s + 0x1a))[1] = '\0';
      }
      uVar10 = __s[5];
      uVar12 = __s[6];
      uVar7 = __s[7];
      *puVar9 = __s[4];
      puVar9[1] = uVar10;
      puVar9[2] = uVar12;
      puVar9[3] = uVar7;
      uVar10 = __s[9];
      uVar12 = __s[10];
      puVar9[4] = __s[8];
      puVar9[5] = uVar10;
      puVar9[6] = uVar12;
    }
  }
  else {
LAB_0001344a:
    puVar16 = puVar9;
  }
  puVar9 = puVar16;
  __s = (uint *)((int)__s + iVar3);
  goto LAB_00013314;
}
