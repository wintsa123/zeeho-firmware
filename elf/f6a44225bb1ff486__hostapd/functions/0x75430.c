// 功能：将调用转交给 BN_bin2bn。
// 名称：FUN_00075430
// 地址：0x75430
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00075430(uchar *param_1,int param_2)

{
  BN_bin2bn(param_1,param_2,(BIGNUM *)0x0);
  return;
}
