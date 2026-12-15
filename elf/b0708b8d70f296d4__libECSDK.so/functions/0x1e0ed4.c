// 功能：实现 ASN1_const_check_infinite_end：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。
// 名称：ASN1_const_check_infinite_end
// 地址：0x1e0ed4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_const_check_infinite_end(uchar **p,long len)

{
  uchar *puVar1;

  if (len < 1) {
    return 1;
  }
  if ((len == 1) || (puVar1 = *p, *puVar1 != '\0')) {
    return 0;
  }
  if (puVar1[1] == '\0') {
    *p = puVar1 + 2;
    return 1;
  }
  return 0;
}
