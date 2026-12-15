// 功能：实现 SRP_check_known_gN_param：检查条件或比较数据并返回判断结果；调用 BN_cmp，操作全局量 DAT_001dc150，根据条件分支处理，包含循环遍历。
// 名称：SRP_check_known_gN_param
// 地址：0x14d758
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SRP_check_known_gN_param(BIGNUM *param_1,BIGNUM *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  if (param_1 != (BIGNUM *)0x0 && param_2 != (BIGNUM *)0x0) {
    puVar3 = &DAT_001dc150;
    iVar2 = 0;
    do {
      iVar1 = BN_cmp((BIGNUM *)puVar3[1],param_1);
      if ((iVar1 == 0) && (iVar1 = BN_cmp((BIGNUM *)puVar3[2],param_2), iVar1 == 0)) {
        return (&DAT_001dc150)[iVar2 * 3];
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 3;
    } while (iVar2 != 7);
  }
  return 0;
}
