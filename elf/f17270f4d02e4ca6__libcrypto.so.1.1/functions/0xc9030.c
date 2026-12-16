// 功能：内部函数：作为内部辅助例程执行数据处理；调用 EC_GROUP_order_bits、BN_bn2binpad、ERR_put_error，使用字符串 "crypto/ec/ec_key.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c9030
// 地址：0xc9030
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000c9030(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = EC_GROUP_order_bits(*(undefined4 *)(param_1 + 0xc));
  iVar2 = iVar1 + 7;
  if (iVar1 + 7 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar3 = iVar2 >> 3;
    if (param_2 == 0) {
      return uVar3;
    }
    if (uVar3 <= param_3) {
      iVar2 = BN_bn2binpad(*(int *)(param_1 + 0x14),param_2,uVar3);
      if (iVar2 != -1) {
        return uVar3;
      }
      ERR_put_error(0x10,0x104,100,"crypto/ec/ec_key.c",0x22d);
    }
  }
  return 0;
}
