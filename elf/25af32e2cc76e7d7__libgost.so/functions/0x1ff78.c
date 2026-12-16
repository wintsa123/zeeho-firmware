// 功能：实现 store_bignum：设置、写入或发送数据；调用 BN_num_bits、memset、BN_bn2bin，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：store_bignum
// 地址：0x1ff78
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 store_bignum(BIGNUM *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = BN_num_bits(param_1);
  iVar2 = iVar1 + 7;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  if ((int)param_3 < iVar2 >> 3) {
    return 0;
  }
  memset(param_2,0,param_3);
  BN_bn2bin(param_1,(uchar *)((int)param_2 + (param_3 - (iVar2 >> 3))));
  return 1;
}
