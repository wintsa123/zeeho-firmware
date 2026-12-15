// 功能：实现 __xmlDoValidityCheckingDefaultValue：处理相关业务逻辑；调用 xmlIsMainThread、xmlGetGlobalState，根据条件分支处理，返回处理结果。
// 名称：__xmlDoValidityCheckingDefaultValue
// 地址：0x7efcc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * __xmlDoValidityCheckingDefaultValue(void)

{
  int iVar1;

  iVar1 = xmlIsMainThread();
  if (iVar1 == 0) {
    iVar1 = xmlGetGlobalState();
    return (undefined4 *)(iVar1 + 400);
  }
  return &xmlDoValidityCheckingDefaultValue;
}
