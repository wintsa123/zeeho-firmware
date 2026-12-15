// 功能：设置 Namespace。
// 名称：setNamespace
// 地址：0xa0aa0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void setNamespace(void)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d7c14 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"Use of deprecated SAXv1 function %s\n","setNamespace");
  }
  DAT_000d7c14 = DAT_000d7c14 + 1;
  return;
}
