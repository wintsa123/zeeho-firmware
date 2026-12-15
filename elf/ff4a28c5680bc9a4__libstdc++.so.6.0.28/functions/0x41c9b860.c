// 功能：实现 __gnu_end_cleanup：清理、释放相关资源或注销对象；调用 __cxa_get_globals、std::terminate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__gnu_end_cleanup
// 地址：0x41c9b860
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int __gnu_end_cleanup(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __cxa_get_globals();
  iVar3 = *(int *)(iVar1 + 8);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  if (((((*(char *)(iVar3 + 0x20) == 'G') && (*(char *)(iVar3 + 0x21) == 'N')) &&
       (*(char *)(iVar3 + 0x22) == 'U')) &&
      ((*(char *)(iVar3 + 0x23) == 'C' && (*(char *)(iVar3 + 0x24) == 'C')))) &&
     ((*(char *)(iVar3 + 0x25) == '+' &&
      ((*(char *)(iVar3 + 0x26) == '+' && (*(byte *)(iVar3 + 0x27) < 2)))))) {
    iVar2 = *(int *)(iVar3 + 0x1c) + -1;
    *(int *)(iVar3 + 0x1c) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar3 + 0x18);
      *(undefined4 *)(iVar3 + 0x18) = 0;
      return iVar3 + 0x20;
    }
  }
  else {
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return iVar3 + 0x20;
}
