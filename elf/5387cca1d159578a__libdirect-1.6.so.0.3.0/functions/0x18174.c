// 功能：实现 direct_hash_deinit：清理、释放相关资源或注销对象；调用 direct_free，根据条件分支处理，读写参数对象字段。
// 名称：direct_hash_deinit
// 地址：0x18174
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_hash_deinit(int param_1)

{
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}
