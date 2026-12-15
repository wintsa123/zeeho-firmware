// 功能：内部函数：作为内部辅助例程执行数据处理；调用 EC_POINT_is_at_infinity、BN_is_zero、EC_POINT_make_affine、BN_GF2m_add，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000c5110
// 地址：0xc5110
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000c5110(EC_GROUP *param_1,EC_POINT *param_2,BN_CTX *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if ((iVar1 == 0) && (iVar1 = BN_is_zero(*(undefined4 *)(param_2 + 0xc)), iVar1 == 0)) {
    iVar1 = EC_POINT_make_affine(param_1,param_2,param_3);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = BN_GF2m_add(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8));
      return uVar2;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
