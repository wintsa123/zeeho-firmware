// 功能：实现 fusion_call_destroy：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。
// 名称：fusion_call_destroy
// 地址：0x13d0c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_call_destroy(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 0;
}
