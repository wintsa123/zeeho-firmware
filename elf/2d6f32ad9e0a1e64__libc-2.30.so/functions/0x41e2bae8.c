// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、isatty、ioctl、FUN_41da320c、builtin_strncpy，使用字符串 "/dev/pts/"，并访问全局量 LAB_41e2bc5a，根据条件分支处理。
// 名称：FUN_41e2bae8
// 地址：0x41e2bae8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e2bae8(int param_1,char *param_2,undefined1 *param_3,stat64 *param_4)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  void *__src;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_3c [6];
  undefined1 local_24;
  undefined1 auStack_23 [3];

  iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = *(undefined4 *)((undefined *)0x8 + iVar7);
  iVar2 = isatty(param_1);
  if (iVar2 == 0) goto LAB_41e2bc5a;
  iVar2 = ioctl(param_1,0x80045430,local_3c);
  if (iVar2 == 0) {
    local_24 = 0;
    __src = (void *)FUN_41da320c(local_3c[0],&local_24,10);
    if (param_3 < auStack_23 + -(int)__src + 9) {
      *(undefined4 *)((undefined *)0x8 + iVar7) = 0x22;
      return 0x22;
    }
    builtin_strncpy(param_2,"/dev/pts/",10);
    memcpy(param_2 + 9,__src,(size_t)(auStack_23 + -(int)__src));
  }
  else {
    if (*(int *)((undefined *)0x8 + iVar7) != 0x16) {
      return *(int *)((undefined *)0x8 + iVar7);
    }
    if (param_3 < (undefined1 *)0xb) {
      *(undefined4 *)((undefined *)0x8 + iVar7) = 0x22;
      return 0x22;
    }
    iVar2 = __fxstat64(3,param_1,param_4);
    if (iVar2 < 0) {
      return *(int *)((undefined *)0x8 + iVar7);
    }
    uVar6 = (uint)param_4->st_rdev;
    uVar4 = *(uint *)((int)&param_4->st_rdev + 4);
    uVar5 = uVar4 & 0xfffff000 | uVar6 >> 8 & 0xfff;
    if (uVar5 == 2) {
LAB_41e2bb72:
      uVar6 = uVar6 >> 0xc & 0xffffff00 | uVar4 << 0x14 | uVar6 & 0xff;
    }
    else {
      if (uVar5 != 4) {
        if (7 < uVar5 - 0x80) goto LAB_41e2bc5a;
        goto LAB_41e2bb72;
      }
      uVar6 = uVar6 >> 0xc & 0xffffff00 | uVar4 << 0x14 | uVar6 & 0xff;
      if (0x3f < uVar6 - 0x80) goto LAB_41e2bc5a;
    }
    local_3c[0] = uVar6;
    sVar3 = strlen("pqrstuvwxyzabcde");
    if (sVar3 <= uVar6 >> 4) goto LAB_41e2bc5a;
    cVar1 = "0123456789abcdef"[uVar6 & 0xf];
    param_2[8] = "pqrstuvwxyzabcde"[uVar6 >> 4];
    param_2[9] = cVar1;
    param_2[0] = '/';
    param_2[1] = 'd';
    param_2[2] = 'e';
    param_2[3] = 'v';
    param_2[4] = '/';
    param_2[5] = 't';
    param_2[6] = 't';
    param_2[7] = 'y';
    param_2[10] = '\0';
  }
  iVar2 = __xstat64(3,param_2,param_4);
  if (iVar2 < 0) {
    iVar2 = *(int *)((undefined *)0x8 + iVar7);
  }
  else {
    if ((param_4->st_mode & 0xf000) != 0x2000) goto LAB_41e2bc5a;
    uVar6 = (uint)param_4->st_rdev;
    uVar4 = *(uint *)((int)&param_4->st_rdev + 4);
    uVar5 = uVar4 & 0xfffff000 | uVar6 >> 8 & 0xfff;
    if (uVar5 != 3) {
      if (uVar5 == 4) {
        if (0x3f < (uVar6 & 0xff | uVar6 >> 0xc & 0xffffff00 | uVar4 << 0x14) - 0xc0)
        goto LAB_41e2bc5a;
      }
      else if (7 < uVar5 - 0x88) {
LAB_41e2bc5a:
        *(undefined4 *)((undefined *)0x8 + iVar7) = 0x19;
        return 0x19;
      }
    }
    iVar2 = 0;
    *(undefined4 *)((undefined *)0x8 + iVar7) = uVar8;
  }
  return iVar2;
}
