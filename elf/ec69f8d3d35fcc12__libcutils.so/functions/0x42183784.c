// 功能：实现 native_handle_delete：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，返回处理结果。
// 名称：native_handle_delete
// 地址：0x42183784
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 native_handle_delete(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0xc) {
      return 0xffffffea;
    }
    free(param_1);
  }
  return 0;
}
