// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_policy_check、ERR_put_error、sk_num、sk_value，使用字符串 "x509_vfy.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001e40cc
// 地址：0x1e40cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_001e40cc(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;

  if (*(int *)(param_1 + 0x7c) == 0) {
    iVar1 = X509_policy_check((X509_POLICY_TREE **)(param_1 + 0x58),(int *)(param_1 + 0x5c),
                              *(stack_st_X509 **)(param_1 + 0x54),
                              *(stack_st_ASN1_OBJECT **)(*(int *)(param_1 + 0x14) + 0x1c),
                              *(uint *)(*(int *)(param_1 + 0x14) + 0xc));
    if (iVar1 == 0) {
      ERR_put_error(0xb,0x91,0x41,"x509_vfy.c",0x6de);
      *(undefined4 *)(param_1 + 100) = 0x11;
      return 0;
    }
    if (iVar1 == -1) {
      iVar1 = 1;
      while( true ) {
        iVar3 = sk_num(*(_STACK **)(param_1 + 0x54));
        iVar5 = iVar1 + 1;
        if (iVar3 <= iVar1) break;
        pvVar4 = sk_value(*(_STACK **)(param_1 + 0x54),iVar1);
        iVar1 = iVar5;
        if (*(int *)((int)pvVar4 + 0x28) << 0x14 < 0) {
          *(undefined4 *)(param_1 + 100) = 0x2a;
          *(void **)(param_1 + 0x68) = pvVar4;
          iVar3 = (**(code **)(param_1 + 0x20))(0,param_1);
          if (iVar3 == 0) {
            return 0;
          }
        }
      }
    }
    else {
      if (iVar1 == -2) {
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(undefined4 *)(param_1 + 100) = 0x2b;
                    /* WARNING: Could not recover jumptable at 0x001e4110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (**(code **)(param_1 + 0x20))(0,param_1);
        return uVar2;
      }
      if (*(int *)(*(int *)(param_1 + 0x14) + 0xc) << 0x14 < 0) {
        *(undefined4 *)(param_1 + 0x68) = 0;
        iVar1 = (**(code **)(param_1 + 0x20))(2,param_1);
        return (uint)(iVar1 != 0);
      }
    }
  }
  return 1;
}
