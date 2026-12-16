// 功能：实现 posix_openpt：处理相关业务逻辑；调用 open、coprocessor_movefromRt、statfs、close，使用字符串 "/dev/ptmx"，并访问全局量 DAT_41e64458，根据条件分支处理。
// 名称：posix_openpt
// 地址：0x41e2b758
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_openpt(int __oflag)

{
  int __fd;
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  statfs local_50;

  if (DAT_41e64458 == 0) {
    __fd = open("/dev/ptmx",__oflag);
    if (__fd == -1) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (*(int *)((undefined *)0x8 + iVar1) == 0x13 || *(int *)((undefined *)0x8 + iVar1) == 2) {
        DAT_41e64458 = 1;
        return -1;
      }
    }
    else if (((DAT_41e6445c == 0) &&
             ((iVar1 = statfs("/dev/pts",&local_50), iVar1 != 0 || (local_50.f_type != 0x1cd1)))) &&
            ((iVar1 = statfs("/dev/",&local_50), iVar1 != 0 || (local_50.f_type != 0x1373)))) {
      close(__fd);
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      __fd = -1;
      DAT_41e64458 = 1;
      *(undefined4 *)((undefined *)0x8 + iVar1) = 2;
    }
    else {
      DAT_41e6445c = 1;
    }
  }
  else {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    __fd = -1;
    *(undefined4 *)((undefined *)0x8 + iVar1) = 2;
  }
  return __fd;
}
