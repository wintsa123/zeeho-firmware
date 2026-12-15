// 功能：实现 opus_repacketizer_create：初始化、分配或创建对象并建立所需关联；调用 opus_repacketizer_get_size、malloc、opus_repacketizer_init，根据条件分支处理。
// 名称：opus_repacketizer_create
// 地址：0x35fac
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void opus_repacketizer_create(void)

{
  size_t __size;
  void *pvVar1;

  __size = opus_repacketizer_get_size();
  pvVar1 = malloc(__size);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  opus_repacketizer_init();
  return;
}
