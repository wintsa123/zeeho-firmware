// 功能：实现 fusion_vector_remove_last：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。
// 名称：fusion_vector_remove_last
// 地址：0x16c74
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_vector_remove_last(int param_1)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  return 0;
}
