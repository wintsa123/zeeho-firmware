// 功能：实现 DH_size：检查条件或比较数据并返回判断结果；调用 BN_num_bits，根据条件分支处理，返回处理结果。
// 名称：DH_size
// 地址：0xace9c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int DH_size(DH *dh)

{
  int iVar1;
  int iVar2;

  iVar1 = BN_num_bits(dh->p);
  iVar2 = iVar1 + 7;
  if (iVar1 + 7 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  return iVar2 >> 3;
}
