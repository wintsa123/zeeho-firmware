// 功能：初始化 GenericErrorDefaultFunc。
// 名称：initGenericErrorDefaultFunc
// 地址：0x30370
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void initGenericErrorDefaultFunc(undefined4 *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = xmlGenericErrorDefaultFunc;
  }
  else {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*param_1;
  }
  *puVar1 = pcVar2;
  return;
}
