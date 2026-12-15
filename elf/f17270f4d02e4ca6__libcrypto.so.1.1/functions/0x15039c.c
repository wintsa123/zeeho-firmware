// 功能：实现 OSSL_STORE_INFO_get0_PARAMS：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：OSSL_STORE_INFO_get0_PARAMS
// 地址：0x15039c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OSSL_STORE_INFO_get0_PARAMS(int *param_1)

{
  int iVar1;

  if (*param_1 == 2) {
    iVar1 = param_1[1];
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
