// 功能：实现 capacity：处理相关业务逻辑；调用 android::VectorImpl::capacity、__aeabi_uidiv，根据条件分支处理，返回处理结果。
// 名称：capacity
// 地址：0x1de50
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::capacity() const */

void android::VectorImpl::capacity(void)

{
  int in_r0;

  if (*(int *)(in_r0 + 4) != 0) {
    __aeabi_uidiv(*(undefined4 *)(*(int *)(in_r0 + 4) + -0xc),*(undefined4 *)(in_r0 + 0x10));
  }
  return;
}
