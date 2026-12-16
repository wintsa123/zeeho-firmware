// 功能：实现 engine_free_util：清理、释放相关资源或注销对象；调用 ERR_put_error、CRYPTO_add_lock、engine_pkey_meths_free、engine_pkey_asn1_meths_free、CRYPTO_free_ex_data，使用字符串 "eng_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：engine_free_util
// 地址：0x1ccbc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 engine_free_util(void *param_1,int param_2)

{
  int iVar1;

  if (param_1 == (void *)0x0) {
    ERR_put_error(0x26,0x6c,0x43,"eng_lib.c",0x70);
    return 0;
  }
  if (param_2 == 0) {
    iVar1 = *(int *)((int)param_1 + 0x58) + -1;
    *(int *)((int)param_1 + 0x58) = iVar1;
  }
  else {
    iVar1 = CRYPTO_add_lock((int *)((int)param_1 + 0x58),-1,0x1e,"eng_lib.c",0x74);
  }
  if (0 < iVar1) {
    return 1;
  }
  engine_pkey_meths_free(param_1);
  engine_pkey_asn1_meths_free(param_1);
  if (*(code **)((int)param_1 + 0x34) != (code *)0x0) {
    (**(code **)((int)param_1 + 0x34))(param_1);
  }
  CRYPTO_free_ex_data(9,param_1,(CRYPTO_EX_DATA *)((int)param_1 + 0x60));
  CRYPTO_free(param_1);
  return 1;
}
