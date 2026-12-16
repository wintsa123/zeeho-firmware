// 功能：初始化 GenericErrorDefaultFunc。
// 名称：initGenericErrorDefaultFunc
// 地址：0x33190
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void initGenericErrorDefaultFunc(undefined4 *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    *puVar1 = xmlGenericErrorDefaultFunc;
    return;
  }
  puVar1 = (undefined4 *)__xmlGenericError();
  *puVar1 = *param_1;
  return;
}
