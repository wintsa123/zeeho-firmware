// 功能：实现 EVP_CIPHER_meth_dup：处理相关业务逻辑；调用 EVP_CIPHER_meth_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：EVP_CIPHER_meth_dup
// 地址：0x103974
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_CIPHER_meth_dup(undefined4 *param_1,undefined4 param_2,undefined4 param_3,
                        undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  puVar1 = (undefined4 *)EVP_CIPHER_meth_new(*param_1,param_1[1],param_1[2],param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar4 = param_1;
    do {
      puVar5 = puVar4 + 4;
      uVar7 = puVar4[1];
      puVar3 = puVar1 + 4;
      uVar6 = puVar4[2];
      uVar2 = puVar4[3];
      *puVar1 = *puVar4;
      puVar1[1] = uVar7;
      puVar1[2] = uVar6;
      puVar1[3] = uVar2;
      puVar1 = puVar3;
      puVar4 = puVar5;
    } while (puVar5 != param_1 + 0xc);
    *puVar3 = *puVar5;
  }
  return;
}
