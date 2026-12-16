// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_type、DSA_sign，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00208738
// 地址：0x208738
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00208738(int param_1,uchar *param_2,uint *param_3,uchar *param_4,int param_5)

{
  EVP_MD *md;
  int iVar1;
  DSA *dsa;
  uint local_1c [2];

  md = *(EVP_MD **)(*(int *)(param_1 + 0x14) + 0x14);
  dsa = *(DSA **)(*(int *)(param_1 + 8) + 0x14);
  if (md == (EVP_MD *)0x0) {
    iVar1 = 0x40;
  }
  else {
    iVar1 = EVP_MD_type(md);
  }
  iVar1 = DSA_sign(iVar1,param_4,param_5,param_2,local_1c,dsa);
  if (0 < iVar1) {
    iVar1 = 1;
    *param_3 = local_1c[0];
  }
  return iVar1;
}
