// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_REQ_add1_attr_by_NID，根据条件分支处理，返回处理结果。
// 名称：FUN_000b2868
// 地址：0xb2868
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b2868(X509_REQ *param_1,int param_2,int param_3,uchar *param_4,int param_5)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = X509_REQ_add1_attr_by_NID(param_1,0x36,param_3,param_4,param_5);
    iVar1 = -(uint)(iVar1 == 0);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
