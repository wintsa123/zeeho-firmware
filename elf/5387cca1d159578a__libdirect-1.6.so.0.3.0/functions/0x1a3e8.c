// 功能：实现 direct_processor_destroy：清理、释放相关资源或注销对象；调用 direct_thread_terminate、direct_fifo_wakeup、direct_thread_join、direct_thread_destroy、direct_fifo_pull，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：direct_processor_destroy
// 地址：0x1a3e8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_processor_destroy(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1 + 8;
  *(undefined1 *)(param_1 + 0x35) = 1;
  iVar3 = param_1 + 0x1c;
  direct_thread_terminate(*(undefined4 *)(param_1 + 4));
  direct_fifo_wakeup(iVar2);
  direct_fifo_wakeup(iVar3);
  direct_thread_join(*(undefined4 *)(param_1 + 4));
  direct_thread_destroy(*(undefined4 *)(param_1 + 4));
  while (pvVar1 = (void *)direct_fifo_pull(iVar2), pvVar1 != (void *)0x0) {
    direct_free(pvVar1);
  }
  direct_fifo_destroy(iVar2);
  while (pvVar1 = (void *)direct_fifo_pull(iVar3), pvVar1 != (void *)0x0) {
    direct_free(pvVar1);
  }
  direct_fifo_destroy(iVar3);
  direct_free(*(void **)(param_1 + 0x38));
  return 0;
}
