// 功能：实现 X509_VERIFY_PARAM_get_count：检查条件或比较数据并返回判断结果；调用 sk_num，操作全局量 DAT_00372c24，根据条件分支处理，返回处理结果。
// 名称：X509_VERIFY_PARAM_get_count
// 地址：0x1e9378
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_get_count(void)

{
  int iVar1;

  if (DAT_00372c24 == (_STACK *)0x0) {
    return 5;
  }
  iVar1 = sk_num(DAT_00372c24);
  return iVar1 + 5;
}
