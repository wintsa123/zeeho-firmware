// 功能：内部函数：作为内部辅助例程执行数据处理；调用 OBJ_obj2nid、ASN1_INTEGER_get、ERR_put_error，使用字符串 "crypto/asn1/tasn_utl.c"，并访问全局量 LAB_00076322，根据条件分支处理。
// 名称：FUN_000762a8
// 地址：0x762a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint * FUN_000762a8(int *param_1,uint *param_2,int param_3)

{
  ASN1_OBJECT *o;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int local_14;

  if ((*param_2 & 0x300) == 0) {
    return param_2;
  }
  uVar3 = param_2[4];
  o = *(ASN1_OBJECT **)(*param_1 + *(int *)(uVar3 + 4));
  if (o == (ASN1_OBJECT *)0x0) {
    if (*(uint **)(uVar3 + 0x18) != (uint *)0x0) {
      return *(uint **)(uVar3 + 0x18);
    }
  }
  else {
    if ((int)(*param_2 << 0x17) < 0) {
      local_14 = OBJ_obj2nid(o);
    }
    else {
      local_14 = ASN1_INTEGER_get((ASN1_INTEGER *)o);
    }
    if ((*(code **)(uVar3 + 8) != (code *)0x0) &&
       (iVar1 = (**(code **)(uVar3 + 8))(&local_14), iVar1 == 0)) {
      iVar1 = 0xe2;
      goto LAB_00076322;
    }
    piVar2 = *(int **)(uVar3 + 0xc);
    if (0 < *(int *)(uVar3 + 0x10)) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        if (*piVar2 == local_14) {
          return (uint *)(piVar2 + 1);
        }
        piVar2 = piVar2 + 6;
      } while (iVar1 != *(int *)(uVar3 + 0x10));
    }
    if (*(uint **)(uVar3 + 0x14) != (uint *)0x0) {
      return *(uint **)(uVar3 + 0x14);
    }
  }
  if (param_3 == 0) {
    return (uint *)0x0;
  }
  iVar1 = 0xfb;
LAB_00076322:
  ERR_put_error(0xd,0x6e,0xa4,"crypto/asn1/tasn_utl.c",iVar1);
  return (uint *)0x0;
}
