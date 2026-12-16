// 功能：实现 DH_get_nid：查询、读取或获取所需数据；调用 BN_get_word、BN_cmp、BN_dup、BN_rshift1、BN_free，操作全局量 DAT_001c6b0c、DAT_001c6af8，根据条件分支处理，读写参数对象字段。
// 名称：DH_get_nid
// 地址：0xada84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DH_get_nid(int param_1)

{
  ulong uVar1;
  int iVar2;
  BIGNUM *r;
  undefined4 uVar3;

  uVar1 = BN_get_word(*(BIGNUM **)(param_1 + 0xc));
  if (uVar1 == 2) {
    iVar2 = BN_cmp(*(BIGNUM **)(param_1 + 8),(BIGNUM *)&DAT_001c6b0c);
    if (iVar2 == 0) {
      uVar3 = 0x466;
    }
    else {
      iVar2 = BN_cmp(*(BIGNUM **)(param_1 + 8),(BIGNUM *)&DAT_001c6af8);
      if (iVar2 == 0) {
        uVar3 = 0x467;
      }
      else {
        iVar2 = BN_cmp(*(BIGNUM **)(param_1 + 8),(BIGNUM *)&DAT_001c6ae4);
        if (iVar2 == 0) {
          uVar3 = 0x468;
        }
        else {
          iVar2 = BN_cmp(*(BIGNUM **)(param_1 + 8),(BIGNUM *)&DAT_001c6ad0);
          if (iVar2 == 0) {
            uVar3 = 0x469;
          }
          else {
            uVar3 = 0x46a;
            iVar2 = BN_cmp(*(BIGNUM **)(param_1 + 8),(BIGNUM *)&DAT_001c6abc);
            if (iVar2 != 0) goto LAB_000ada96;
          }
        }
      }
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      r = BN_dup(*(BIGNUM **)(param_1 + 8));
      if (((r == (BIGNUM *)0x0) || (iVar2 = BN_rshift1(r,r), iVar2 == 0)) ||
         (iVar2 = BN_cmp(*(BIGNUM **)(param_1 + 0x24),r), iVar2 == 0)) {
        uVar3 = 0;
      }
      BN_free(r);
      return uVar3;
    }
  }
  else {
LAB_000ada96:
    uVar3 = 0;
  }
  return uVar3;
}
