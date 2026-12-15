// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：__throw_insufficient_space
// 地址：0x41cbacec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__throw_insufficient_space(char const*, char const*) */

void __gnu_cxx::__throw_insufficient_space(char *param_1,char *param_2)

{
  int iVar1;
  void *__src;
  size_t __n;
  char acStack_88 [4];
  undefined1 auStack_84 [100];
  undefined1 auStack_20 [12];

  __n = (int)param_2 - (int)param_1;
  __src = memcpy(auStack_84,
                 "not enough space for format expansion (Please submit full bug report at https://gcc.gnu.org/bugs/):\n    "
                 ,0x69);
  iVar1 = -(__n + 0x70 & 0xfffffff8);
  memcpy(acStack_88 + iVar1,__src,0x68);
  memcpy(auStack_20 + iVar1,param_1,__n);
  auStack_20[__n + iVar1] = 0;
                    /* WARNING: Subroutine does not return */
  std::__throw_logic_error(acStack_88 + iVar1);
}
