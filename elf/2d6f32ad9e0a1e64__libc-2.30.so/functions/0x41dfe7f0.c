// 功能：实现 ttyname_r：处理相关业务逻辑；调用 coprocessor_movefromRt、tcgetattr、__fxstat64、builtin_strncpy、FUN_41da3684，使用字符串 "/proc/self/fd/"，并访问全局量 LAB_41dfe91a，根据条件分支处理。
// 名称：ttyname_r
// 地址：0x41dfe7f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int ttyname_r(int __fd,char *__buf,size_t __buflen)

{
  int iVar1;
  undefined1 *puVar2;
  uint __n;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_158;
  char local_154 [32];
  termios tStack_134;
  stat64 local_f8;
  stat64 local_90;

  bVar5 = 0;
  local_158 = 0;
  if (__buf == (char *)0x0) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar4) = 0x16;
    return 0x16;
  }
  if (__buflen < 10) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
LAB_41dfe91a:
    *(undefined4 *)((undefined *)0x8 + iVar4) = 0x22;
    return 0x22;
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = *(undefined4 *)((undefined *)0x8 + iVar4);
  iVar1 = tcgetattr(__fd,&tStack_134);
  if (iVar1 < 0) {
    return *(int *)((undefined *)0x8 + iVar4);
  }
  iVar1 = __fxstat64(3,__fd,&local_f8);
  if (iVar1 < 0) {
    return *(int *)((undefined *)0x8 + iVar4);
  }
  builtin_strncpy(local_154,"/proc/self/fd/",0xf);
  puVar2 = (undefined1 *)FUN_41da3684(__fd,local_154 + 0xe,10,0);
  *puVar2 = 0;
  __n = readlink(local_154,__buf,__buflen - 1);
  if (__n == 0xffffffff) {
    if (*(int *)((undefined *)0x8 + iVar4) == 0x24) goto LAB_41dfe91a;
  }
  else {
    if ((0xd < __n) && (iVar1 = bcmp(__buf,"(unreachable)",0xd), iVar1 == 0)) {
      __n = __n - 0xd;
      memmove(__buf,__buf + 0xd,__n);
    }
    __buf[__n] = '\0';
    if (((((*__buf == '/') && (iVar1 = __xstat64(3,__buf,&local_90), iVar1 == 0)) &&
         (local_f8.st_ino._4_4_ == local_90.st_ino._4_4_ &&
          (int)local_f8.st_ino == (int)local_90.st_ino)) &&
        ((local_90.st_dev._4_4_ == local_f8.st_dev._4_4_ &&
          (int)local_90.st_dev == (int)local_f8.st_dev && ((local_90.st_mode & 0xf000) == 0x2000))))
       && (local_90.st_rdev._4_4_ == local_f8.st_rdev._4_4_ &&
           (uint)local_90.st_rdev == (uint)local_f8.st_rdev)) {
      return 0;
    }
    bVar5 = 1;
  }
  builtin_strncpy(__buf,"/dev/pts/",10);
  iVar1 = __xstat64(3,__buf,&local_90);
  if ((iVar1 == 0) && ((local_90.st_mode & 0xf000) == 0x4000)) {
    iVar1 = FUN_41e2ebd8(__buf,__buflen - 9,&local_f8,uVar3,&local_158);
    if (iVar1 == 0) {
      return 0;
    }
    if (local_158 != -1) {
LAB_41dfe966:
      __buf[5] = '\0';
      iVar1 = FUN_41e2ebd8(__buf,__buflen - 5,&local_f8,uVar3,&local_158);
      if (iVar1 == 0) {
        return 0;
      }
      if (local_158 != -1) {
        __buf[5] = '\0';
        local_158 = 1;
        iVar1 = FUN_41e2ebd8(__buf,__buflen - 5,&local_f8,uVar3,&local_158);
        bVar6 = iVar1 != 0;
        goto LAB_41dfe8d4;
      }
    }
  }
  else {
    *(undefined4 *)((undefined *)0x8 + iVar4) = uVar3;
    if (local_158 != -1) goto LAB_41dfe966;
    iVar1 = 2;
  }
  bVar6 = true;
LAB_41dfe8d4:
  if (((bool)(bVar6 & bVar5)) &&
     ((local_f8.st_rdev._4_4_ & 0xfffff000 | (uint)local_f8.st_rdev >> 8 & 0xfff) - 0x88 < 8)) {
    iVar1 = 0x13;
    *(undefined4 *)((undefined *)0x8 + iVar4) = 0x13;
  }
  return iVar1;
}
