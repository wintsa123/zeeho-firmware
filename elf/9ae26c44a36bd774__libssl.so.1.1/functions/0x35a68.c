// 功能：实现 SSL_get_client_random：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_get_client_random
// 地址：0x35a68
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

size_t SSL_get_client_random(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;

  sVar1 = 0x20;
  if (param_3 != 0) {
    if (0x1f < param_3) {
      param_3 = 0x20;
    }
    memcpy(param_2,(void *)(*(int *)(param_1 + 0x7c) + 0xac),param_3);
    sVar1 = param_3;
  }
  return sVar1;
}
