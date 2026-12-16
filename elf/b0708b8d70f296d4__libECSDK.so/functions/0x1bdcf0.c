// 功能：实现 CRYPTO_THREADID_set_pointer：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：CRYPTO_THREADID_set_pointer
// 地址：0x1bdcf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_THREADID_set_pointer(CRYPTO_THREADID *id,void *ptr)

{
  id->ptr = ptr;
  id->val = (ulong)ptr;
  return;
}
