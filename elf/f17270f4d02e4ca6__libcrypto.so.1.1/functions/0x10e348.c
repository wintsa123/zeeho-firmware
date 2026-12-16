// 功能：实现 EVP_PKEY_get_raw_public_key：查询、读取或获取所需数据；调用 ERR_put_error，使用字符串 "crypto/evp/p_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_get_raw_public_key
// 地址：0x10e348
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_PKEY_get_raw_public_key(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;

  pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 0x8c);
  if (pcVar2 == (code *)0x0) {
    ERR_put_error(6,0xcb,0x96,"crypto/evp/p_lib.c",0x130);
    uVar3 = 0;
  }
  else {
    iVar1 = (*pcVar2)();
    if (iVar1 == 0) {
      ERR_put_error(6,0xcb,0xb6,"crypto/evp/p_lib.c",0x136);
      return 0;
    }
    uVar3 = 1;
  }
  return uVar3;
}
