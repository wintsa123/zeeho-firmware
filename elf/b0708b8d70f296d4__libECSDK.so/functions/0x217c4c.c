// 功能：调用 CRYPTO_get_ex_new_index 并返回其结果。
// 名称：UI_get_ex_new_index
// 地址：0x217c4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int UI_get_ex_new_index(long argl,void *argp,undefined1 *new_func,undefined1 *dup_func,
                       undefined1 *free_func)

{
  int iVar1;

  iVar1 = CRYPTO_get_ex_new_index(0xb,argl,argp,new_func,dup_func,free_func);
  return iVar1;
}
