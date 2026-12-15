// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_get_client_random、SSL_get_server_random，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000aebd0
// 地址：0xaebd0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000aebd0(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (((param_2 == 0) || (param_3 == (int *)0x0)) || (iVar3 = *(int *)(param_2 + 0xc), iVar3 == 0))
  {
    uVar2 = 0xffffffff;
  }
  else {
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    *param_3 = param_2 + 0x88;
    iVar1 = SSL_get_client_random(iVar3,param_2 + 0x88,0x20);
    param_3[2] = param_2 + 0xa8;
    param_3[1] = iVar1;
    iVar3 = SSL_get_server_random(iVar3,param_2 + 0xa8,0x20);
    param_3[3] = iVar3;
    uVar2 = 0;
  }
  return uVar2;
}
