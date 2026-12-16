// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、OBJ_obj2nid、FUN_00163f2c、FUN_00163f9c，操作全局量 LAB_0016417c、LAB_001641a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_001640c0
// 地址：0x1640c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001640c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;

  piVar7 = *(int **)(param_1 + 0x98);
  iVar1 = OPENSSL_sk_num(param_2);
  if (iVar1 == 0) {
LAB_0016417c:
    uVar6 = 0xffffffff;
    *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) | 0x800;
  }
  else {
    for (iVar1 = 0; iVar2 = OPENSSL_sk_num(param_2), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      puVar3 = (undefined4 *)OPENSSL_sk_value(param_2,iVar1);
      iVar2 = OBJ_obj2nid((ASN1_OBJECT *)puVar3[1]);
      if ((iVar2 == 0x2ea) || (iVar2 = OBJ_obj2nid((ASN1_OBJECT *)*puVar3), iVar2 == 0x2ea))
      goto LAB_0016417c;
      puVar4 = (uint *)FUN_00163f2c(piVar7,*puVar3);
      if (puVar4 == (uint *)0x0) {
        if ((uint *)*piVar7 != (uint *)0x0) {
          puVar4 = (uint *)FUN_00163f9c(0,*puVar3,*(uint *)*piVar7 & 0x10);
          if (puVar4 == (uint *)0x0) goto LAB_001641a4;
          uVar5 = *(uint *)(*piVar7 + 8);
          *puVar4 = *puVar4 | 6;
          iVar2 = piVar7[1];
          puVar4[2] = uVar5;
          iVar2 = OPENSSL_sk_push(iVar2);
          if (iVar2 != 0) goto LAB_001640f0;
          FUN_00163f4c(puVar4);
          uVar6 = 0;
          goto LAB_0016418c;
        }
      }
      else {
        *puVar4 = *puVar4 | 1;
LAB_001640f0:
        iVar2 = OPENSSL_sk_push(puVar4[3],puVar3[1]);
        if (iVar2 == 0) {
LAB_001641a4:
          uVar6 = 0;
          goto LAB_0016418c;
        }
        puVar3[1] = 0;
      }
    }
    uVar6 = 1;
  }
LAB_0016418c:
  OPENSSL_sk_pop_free(param_2,POLICY_MAPPING_free + 1);
  return uVar6;
}
