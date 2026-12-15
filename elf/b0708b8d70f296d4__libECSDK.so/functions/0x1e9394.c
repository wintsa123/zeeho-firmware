// 功能：实现 X509_VERIFY_PARAM_get0：检查条件或比较数据并返回判断结果；调用 sk_value，操作全局量 DAT_0031ea98、DAT_00372c24，根据条件分支处理，读写参数对象字段。
// 名称：X509_VERIFY_PARAM_get0
// 地址：0x1e9394
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined * X509_VERIFY_PARAM_get0(int param_1)

{
  undefined *puVar1;

  if (param_1 < 5) {
    return &DAT_0031ea98 + param_1 * 0x24;
  }
  puVar1 = sk_value(DAT_00372c24,param_1 + -5);
  return puVar1;
}
