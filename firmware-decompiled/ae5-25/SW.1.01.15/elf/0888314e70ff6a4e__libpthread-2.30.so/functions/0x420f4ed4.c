// 功能：功能未能确认；可见对 write、_exit 的调用。
// 名称：entry
// 地址：0x420f4ed4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void entry(void)

{
  write(1,
        "Native POSIX Threads Library\nCopyright (C) 2019 Free Software Foundation, Inc.\nThis is free software; see the source for copying conditions.\nThere is NO warranty; not even for MERCHANTABILITY or FITNESS FOR A\nPARTICULAR PURPOSE.\nForced unwind support included.\n"
        ,0x105);
                    /* WARNING: Subroutine does not return */
  _exit(0);
}
