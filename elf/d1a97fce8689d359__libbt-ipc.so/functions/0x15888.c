// 功能：调用 FUN_00016084 并返回其结果。
// 名称：_init
// 地址：0x15888
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;

  iVar1 = FUN_00016084();
  return iVar1;
}
