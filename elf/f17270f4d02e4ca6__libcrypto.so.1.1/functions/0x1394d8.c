// 功能：实现 RSA_get0_multi_prime_crt_params：查询、读取或获取所需数据；调用 RSA_get_multi_prime_extra_count、OPENSSL_sk_value，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：RSA_get0_multi_prime_crt_params
// 地址：0x1394d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RSA_get0_multi_prime_crt_params(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;

  iVar1 = RSA_get_multi_prime_extra_count();
  uVar5 = 0;
  if (iVar1 != 0) {
    if ((param_2 != 0 || param_3 != 0) && (0 < iVar1)) {
      if (param_2 == 0) {
        puVar3 = (undefined4 *)(param_3 + -4);
        iVar6 = 0;
        do {
          iVar2 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x30),iVar6);
          iVar6 = iVar6 + 1;
          puVar3 = puVar3 + 1;
          *puVar3 = *(undefined4 *)(iVar2 + 8);
        } while (iVar1 != iVar6);
      }
      else {
        puVar3 = (undefined4 *)(param_2 + -4);
        iVar6 = 0;
        if (param_3 == 0) {
          do {
            iVar2 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x30),iVar6);
            iVar6 = iVar6 + 1;
            puVar3 = puVar3 + 1;
            *puVar3 = *(undefined4 *)(iVar2 + 4);
          } while (iVar1 != iVar6);
        }
        else {
          puVar4 = (undefined4 *)(param_3 + -4);
          iVar6 = 0;
          do {
            iVar2 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x30),iVar6);
            iVar6 = iVar6 + 1;
            puVar3 = puVar3 + 1;
            *puVar3 = *(undefined4 *)(iVar2 + 4);
            puVar4 = puVar4 + 1;
            *puVar4 = *(undefined4 *)(iVar2 + 8);
          } while (iVar1 != iVar6);
        }
      }
    }
    uVar5 = 1;
  }
  return uVar5;
}
