// 功能：设置 DocumentLocator。
// 名称：setDocumentLocator
// 地址：0xa0828
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void setDocumentLocator(void)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d7c14 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"Use of deprecated SAXv1 function %s\n","setDocumentLocator");
  }
  DAT_000d7c14 = DAT_000d7c14 + 1;
  return;
}
