// 功能：实现 fusion_vector_destroy：清理、释放相关资源或注销对象；调用 direct_free、fusion_shfree，根据条件分支处理，读写参数对象字段。
// 名称：fusion_vector_destroy
// 地址：0x16a1c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_vector_destroy(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    direct_free(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  fusion_shfree();
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
