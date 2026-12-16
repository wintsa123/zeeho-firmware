// 功能：实现 CT_POLICY_EVAL_CTX_set1_issuer：设置、写入或发送数据；调用 X509_up_ref，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CT_POLICY_EVAL_CTX_set1_issuer
// 地址：0xa416c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool CT_POLICY_EVAL_CTX_set1_issuer(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = X509_up_ref(param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 4) = param_2;
  }
  return iVar1 != 0;
}
