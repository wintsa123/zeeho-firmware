// 功能：实现 direct_log_deinit：清理、释放相关资源或注销对象；调用 close，读写参数对象字段，返回处理结果。
// 名称：direct_log_deinit
// 地址：0x1ff28
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_log_deinit(int param_1)

{
  close(*(int *)(param_1 + 0x20));
  return 0;
}
