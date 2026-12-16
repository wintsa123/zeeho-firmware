// 功能：实现 fusion_reactor_destroy：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。
// 名称：fusion_reactor_destroy
// 地址：0x15884
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_reactor_destroy(int param_1)

{
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return 0;
}
