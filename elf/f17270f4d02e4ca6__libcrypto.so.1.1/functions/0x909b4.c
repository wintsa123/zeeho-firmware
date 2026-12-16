// 功能：实现 BN_is_word：检查条件或比较数据并返回判断结果；调用 BN_abs_is_word，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：BN_is_word
// 地址：0x909b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool BN_is_word(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;

  iVar2 = BN_abs_is_word();
  bVar1 = false;
  if ((iVar2 == 0) || (bVar1 = true, param_2 == 0)) {
    return bVar1;
  }
  return *(int *)(param_1 + 0xc) == 0;
}
