// 功能：实现 EVP_PKEY_set1_tls_encodedpoint：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：EVP_PKEY_set1_tls_encodedpoint
// 地址：0x10ed54
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool EVP_PKEY_set1_tls_encodedpoint(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  code *pcVar2;

  if (param_3 < 0) {
    return false;
  }
  if ((*(int *)(param_1 + 0xc) == 0) ||
     (pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 0x5c), pcVar2 == (code *)0x0)) {
    return false;
  }
  iVar1 = (*pcVar2)(param_1,9,param_3,param_2);
  return 0 < iVar1;
}
