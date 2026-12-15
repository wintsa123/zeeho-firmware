// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 sk_find、sk_num、sk_value、X509_subject_name_cmp、X509_CRL_cmp，操作全局量 LAB_001e7186，根据条件分支处理，包含循环遍历。
// 名称：FUN_001e7120
// 地址：0x1e7120
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_001e7120(_STACK *param_1,int param_2,X509_ALGOR *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int local_130;
  X509 *local_12c;
  undefined1 auStack_128 [60];
  X509_ALGOR *local_ec;
  X509 local_cc;

  if (param_2 == 1) {
    local_12c = (X509 *)&local_cc.nc;
    local_cc.nc = (NAME_CONSTRAINTS *)(auStack_128 + 0x28);
    local_ec = param_3;
  }
  else {
    if (param_2 != 2) {
      return 0xffffffff;
    }
    local_12c = &local_cc;
    local_cc.cert_info = (X509_CINF *)auStack_128;
    auStack_128._8_4_ = param_3;
  }
  local_130 = param_2;
  uVar1 = sk_find(param_1,&local_130);
  uVar4 = ~uVar1 >> 0x1f;
  if (param_4 == (int *)0x0) {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    *param_4 = 1;
    uVar4 = uVar1;
    while( true ) {
      uVar4 = uVar4 + 1;
      iVar2 = sk_num(param_1);
      if (iVar2 <= (int)uVar4) break;
      piVar3 = sk_value(param_1,uVar4);
      iVar2 = *piVar3;
      if (iVar2 != local_130) {
        return uVar1;
      }
      if (iVar2 == 1) {
        iVar2 = X509_subject_name_cmp((X509 *)piVar3[1],local_12c);
LAB_001e7186:
        if (iVar2 != 0) {
          return uVar1;
        }
      }
      else if (iVar2 == 2) {
        iVar2 = X509_CRL_cmp((X509_CRL *)piVar3[1],(X509_CRL *)local_12c);
        goto LAB_001e7186;
      }
      *param_4 = *param_4 + 1;
    }
  }
  return uVar1;
}
