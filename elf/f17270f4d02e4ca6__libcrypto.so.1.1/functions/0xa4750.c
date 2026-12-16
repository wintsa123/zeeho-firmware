// 功能：实现 SCT_set1_extensions：设置、写入或发送数据；调用 CRYPTO_free、CRYPTO_memdup、ERR_put_error，使用字符串 "crypto/ct/ct_sct.c"，根据条件分支处理，读写参数对象字段。
// 名称：SCT_set1_extensions
// 地址：0xa4750
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SCT_set1_extensions(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  CRYPTO_free(*(void **)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (param_2 == 0 || param_3 == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = CRYPTO_memdup(param_2,param_3,"crypto/ct/ct_sct.c",0x9f);
    *(int *)(param_1 + 0x20) = iVar2;
    if (iVar2 != 0) {
      *(int *)(param_1 + 0x24) = param_3;
      return 1;
    }
    ERR_put_error(0x32,0x72,0x41,"crypto/ct/ct_sct.c",0xa1);
    uVar1 = 0;
  }
  return uVar1;
}
