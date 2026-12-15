// 功能：实现 xmlScanName：解析输入并执行相应处理流程；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "xmlScanName() deprecated function reached "，并访问全局量 DAT_000d7c00，根据条件分支处理。
// 名称：xmlScanName
// 地址：0xa01a0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlScanName(void)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d7c00 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"xmlScanName() deprecated function reached\n");
    DAT_000d7c00 = 1;
  }
  return 0;
}
