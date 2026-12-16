// 功能：实现 grantpt：处理相关业务逻辑；调用 FUN_41e2bae8、memchr、getuid、chown、sysconf，使用字符串 "tty"，并访问全局量 LAB_41e2b960，根据条件分支处理。
// 名称：grantpt
// 地址：0x41e2b8c4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int grantpt(int __fd)

{
  char *__file;
  int iVar1;
  void *pvVar2;
  __uid_t __owner;
  int iVar3;
  size_t sVar4;
  __gid_t _Var5;
  uint extraout_r1;
  uint uVar6;
  __mode_t __mode;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  char *__ptr;
  size_t __size;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int aiStack_10b0 [2];
  char acStack_10a8 [4];
  int iStack_10a4;
  group gStack_10a0;
  undefined1 auStack_1090 [16];
  uint local_1080;
  __uid_t local_1078;
  __gid_t local_1074;
  char acStack_1028 [4100];

  __file = acStack_1028;
  sVar4 = 0x1000;
  while (iVar1 = FUN_41e2bae8(__fd,__file,sVar4,auStack_1090), iVar1 == 0) {
    __size = sVar4 << 1;
    pvVar2 = memchr(__file,0,sVar4);
    __ptr = __file;
    if (pvVar2 != (void *)0x0) {
      __owner = getuid();
      uVar6 = extraout_r1;
      if (local_1078 != __owner) {
        iVar1 = chown(__file,__owner,local_1074);
        uVar6 = extraout_r1_00;
        if (iVar1 < 0) {
          iVar1 = -1;
          goto LAB_41e2b960;
        }
      }
      _Var5 = DAT_41e61820;
      if (DAT_41e61820 == 0xffffffff) {
        sVar4 = sysconf(0x45);
        if (sVar4 == 0xffffffff) {
          sVar4 = 0x400;
        }
        iVar1 = -(sVar4 + 7 & 0xfffffff8);
        *(int **)((int)aiStack_10b0 + iVar1) = &iStack_10a4;
        getgrnam_r("tty",&gStack_10a0,acStack_10a8 + iVar1,sVar4,
                   *(group ***)((int)aiStack_10b0 + iVar1));
        if (iStack_10a4 != 0) {
          DAT_41e61820 = *(__gid_t *)(iStack_10a4 + 8);
        }
        _Var5 = DAT_41e61820;
        uVar6 = extraout_r1_01;
        if (DAT_41e61820 == 0xffffffff) {
          _Var5 = getgid();
          uVar6 = extraout_r1_02;
        }
      }
      if (local_1074 == _Var5) {
        uVar6 = local_1080 & 0x10;
      }
      if (local_1074 == _Var5) {
        __mode = uVar6 | 0x180;
      }
      else {
        __mode = 0x180;
      }
      iVar1 = 0;
      if ((local_1080 & 0x1ff) != __mode) {
        iVar1 = chmod(__file,__mode);
        iVar1 = iVar1 >> 0x1f;
      }
LAB_41e2b960:
      if (__file != acStack_1028) {
        free(__file);
      }
      return iVar1;
    }
    while( true ) {
      if (__ptr == acStack_1028) {
        __file = malloc(__size);
      }
      else {
        __file = realloc(__ptr,__size);
      }
      if (__file == (char *)0x0) {
        iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar1 = 0xc;
        *(undefined4 *)((undefined *)0x8 + iVar7) = 0xc;
        __file = __ptr;
        goto joined_r0x41e2ba72;
      }
      sVar4 = __size;
      if (__size != 0) break;
      __size = 0x80;
      __ptr = __file;
    }
  }
  if (iVar1 == 0x19) {
    iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = 0x16;
    *(undefined4 *)((undefined *)0x8 + iVar7) = 0x16;
joined_r0x41e2ba72:
    if (__file != acStack_1028) {
      free(__file);
    }
LAB_41e2b9f2:
    iVar3 = fcntl(__fd,1);
    if (iVar3 != -1) goto LAB_41e2ba0a;
    iVar3 = *(int *)((undefined *)0x8 + iVar7);
  }
  else {
    iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(int *)((undefined *)0x8 + iVar7) = iVar1;
    if (__file == acStack_1028) goto LAB_41e2b9f2;
    free(__file);
    iVar3 = fcntl(__fd,1);
    if (iVar3 != -1) goto LAB_41e2ba0a;
    iVar3 = *(int *)((undefined *)0x8 + iVar7);
  }
  if (iVar3 == 9) {
    return -1;
  }
LAB_41e2ba0a:
  *(int *)((undefined *)0x8 + iVar7) = iVar1;
  return -1;
}
