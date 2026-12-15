// 功能：实现 ASN1_GENERALIZEDTIME_check：检查条件或比较数据并返回判断结果；调用 FUN_0006ace8，根据条件分支处理，返回处理结果。
// 名称：ASN1_GENERALIZEDTIME_check
// 地址：0x668e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_GENERALIZEDTIME_check(ASN1_GENERALIZEDTIME *a)

{
  int iVar1;

  if (a->type == 0x18) {
    iVar1 = FUN_0006ace8(0);
    return iVar1;
  }
  return 0;
}
