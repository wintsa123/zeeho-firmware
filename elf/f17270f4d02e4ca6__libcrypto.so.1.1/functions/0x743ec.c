// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1_OBJECT_free、CRYPTO_free、FUN_0006d5c8，按多分支选择处理路径，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_000743ec
// 地址：0x743ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000743ec(int *param_1,char *param_2,int param_3)

{
  ASN1_OBJECT *a;
  undefined4 *puVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (param_2 == (char *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    param_1 = puVar1 + 1;
    a = (ASN1_OBJECT *)puVar1[1];
    if (a == (ASN1_OBJECT *)0x0) {
      return;
    }
    switch(*puVar1) {
    case 1:
      puVar1[1] = 0xffffffff;
      return;
    case 5:
      break;
    case 6:
switchD_00074426_caseD_6:
      ASN1_OBJECT_free(a);
      break;
    case 0xfffffffc:
switchD_00074426_caseD_fffffffc:
      FUN_000743ec(param_1,0);
      CRYPTO_free((void *)*param_1);
      break;
    default:
      goto switchD_00074426_caseD_fffffffd;
    }
switchD_00074426_caseD_5:
    *param_1 = 0;
  }
  else {
    iVar2 = *(int *)(param_2 + 0x10);
    if (param_3 == 0) {
      if (iVar2 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0xc);
        goto joined_r0x0007440e;
      }
    }
    else if (iVar2 != 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x10);
joined_r0x0007440e:
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00074406. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
    }
    if (*param_2 == '\x05') {
      a = (ASN1_OBJECT *)*param_1;
      if (a == (ASN1_OBJECT *)0x0) {
        return;
      }
    }
    else {
      if (*(int *)(param_2 + 4) == 1) {
        *param_1 = *(int *)(param_2 + 0x14);
        return;
      }
      a = (ASN1_OBJECT *)*param_1;
      if (a == (ASN1_OBJECT *)0x0) {
        return;
      }
      switch(*(int *)(param_2 + 4)) {
      case 5:
        goto switchD_00074426_caseD_5;
      case 6:
        goto switchD_00074426_caseD_6;
      case -4:
        goto switchD_00074426_caseD_fffffffc;
      }
    }
switchD_00074426_caseD_fffffffd:
    FUN_0006d5c8(a,param_3);
    *param_1 = 0;
  }
  return;
}
