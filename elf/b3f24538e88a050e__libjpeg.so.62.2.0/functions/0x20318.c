// 功能：实现 jpeg_destroy：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。
// 名称：jpeg_destroy
// 地址：0x20318
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_destroy(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x28))();
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}
