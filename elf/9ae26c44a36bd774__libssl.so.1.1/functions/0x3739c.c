// 功能：实现 SSL_free_buffers：清理、释放相关资源或注销对象；调用 FUN_000253dc、FUN_00025410、FUN_000253a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_free_buffers
// 地址：0x3739c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_free_buffers(int param_1)

{
  int iVar1;

  param_1 = param_1 + 0x638;
  iVar1 = FUN_000253dc(param_1);
  if ((iVar1 == 0) && (iVar1 = FUN_00025410(param_1), iVar1 == 0)) {
    FUN_000253a8(param_1);
    return 1;
  }
  return 0;
}
