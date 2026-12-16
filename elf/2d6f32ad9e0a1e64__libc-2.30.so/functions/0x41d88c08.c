// 功能：实现 entry：处理相关业务逻辑；调用 write、Library、nCopyright、_Exit、FUN_41e02a7c，使用字符串 "GNU C Library (GNU Toolchain for the A-profil…"，根据条件分支处理。
// 名称：entry
// 地址：0x41d88c08
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void entry(void)

{
  code *pcVar1;
  uint __fildes;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int extraout_r1;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 sStack_88;

  write(1,
        "GNU C Library (GNU Toolchain for the A-profile Architecture 9.2-2019.12 (arm-9.10)) stable release version 2.30.\nCopyright (C) 2019 Free Software Foundation, Inc.\nThis is free software; see the source for copying conditions.\nThere is NO warranty; not even for MERCHANTABILITY or FITNESS FOR A\nPARTICULAR PURPOSE.\nCompiled by GNU CC version 9.2.1 20191025.\nlibc ABIs: UNIQUE ABSOLUTE\nFor bug reporting instructions, please see:\n<https://bugs.linaro.org/>.\n"
        ,0x1c7);
  _Exit(0);
  __fildes = (uint)*(ushort *)(unaff_r6 + 0x38);
  iVar2 = FUN_41e02a7c(__fildes,1);
  if ((iVar2 == -1) &&
     (iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0),
     *(int *)((undefined *)0x8 + iVar2) == 9)) {
    if (extraout_r1 == 0x8000) {
      iVar2 = 0x103;
      pcVar3 = "/dev/null";
    }
    else {
      iVar2 = 0x107;
      pcVar3 = "/dev/full";
    }
    uVar4 = __open_nocancel(pcVar3,extraout_r1,0);
    if ((((__fildes != uVar4) || (iVar5 = __fxstat64(3,__fildes,&sStack_88), iVar5 != 0)) ||
        ((sStack_88.st_mode & 0xf000) != 0x2000)) ||
       (sStack_88.st_rdev._4_4_ != 0 || (int)sStack_88.st_rdev != iVar2)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x41d88c8a);
      (*pcVar1)();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x41d88c38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)0x41d88c1f)();
  return;
}
