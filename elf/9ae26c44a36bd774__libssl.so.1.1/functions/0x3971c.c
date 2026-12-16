// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 RAND_bytes、SSL_has_matching_session_id，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0003971c
// 地址：0x3971c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003971c(SSL *param_1,uchar *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = 10;
  while( true ) {
    iVar1 = RAND_bytes(param_2,*param_3);
    if (iVar1 < 1) {
      return 0;
    }
    iVar1 = SSL_has_matching_session_id(param_1,param_2,*param_3);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 1;
}
