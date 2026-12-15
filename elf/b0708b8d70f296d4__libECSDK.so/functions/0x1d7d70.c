// 功能：实现 X509_REQ_dup：处理相关业务逻辑；操作全局量 LAB_000e0af0，返回处理结果。
// 名称：X509_REQ_dup
// 地址：0x1d7d70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_REQ * X509_REQ_dup(X509_REQ *req)

{
  X509_REQ *pXVar1;

  pXVar1 = (X509_REQ *)(*(code *)&LAB_000e0af0)(X509_REQ_it,req);
  return pXVar1;
}
