// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_DigestFinal_ex，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e5cc
// 地址：0x1e5cc
// 组件：libgost.so
// 反编译器：Ghidra 12.2

int FUN_0001e5cc(undefined4 param_1,uchar *param_2,uint *param_3,EVP_MD_CTX *param_4)

{
  int iVar1;
  uint local_c;

  local_c = *param_3;
  if (param_2 == (uchar *)0x0) {
    iVar1 = 1;
    *param_3 = 4;
  }
  else {
    iVar1 = EVP_DigestFinal_ex(param_4,param_2,&local_c);
    *param_3 = local_c;
  }
  return iVar1;
}
