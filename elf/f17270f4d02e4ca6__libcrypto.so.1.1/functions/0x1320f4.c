// 功能：实现 RAND_DRBG_set：设置、写入或发送数据；调用 ERR_put_error、FUN_00131ff8，使用字符串 "crypto/rand/drbg_lib.c"，并访问全局量 DAT_001dc0e0，根据条件分支处理。
// 名称：RAND_DRBG_set
// 地址：0x1320f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RAND_DRBG_set(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0 && param_2 == 0) {
    param_2 = DAT_001dc0e0;
    param_3 = DAT_001de1b0;
  }
  *(short *)(param_1 + 0x14) = (short)param_3;
  *(int *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (param_2 == 0) {
    return 1;
  }
  if (2 < param_2 - 0x388U) {
    ERR_put_error(0x24,0x68,0x78,"crypto/rand/drbg_lib.c",0x72);
    return 0;
  }
  iVar1 = FUN_00131ff8();
  if (iVar1 == 0) {
    ERR_put_error(0x24,0x68,0x6b,"crypto/rand/drbg_lib.c",0x7f);
    return 0;
  }
  return iVar1;
}
