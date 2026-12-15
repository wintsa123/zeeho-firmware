// 功能：实现 sdio_release_func：清理、释放相关资源或注销对象；调用 sdio_free_func_cis、kfree，读写参数对象字段。
// 名称：sdio_release_func
// 地址：0x18714
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_release_func(int param_1)

{
  sdio_free_func_cis(param_1 + -8);
  kfree(*(undefined4 *)(param_1 + 0x160));
  kfree(*(undefined4 *)(param_1 + 0x158));
  kfree(param_1 + -8);
  return;
}
