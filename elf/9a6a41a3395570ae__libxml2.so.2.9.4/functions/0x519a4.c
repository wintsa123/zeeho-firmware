// 功能：实现 xmlParserInputBufferCreateFilenameDefault：初始化、分配或创建对象并建立所需关联；调用 __xmlParserInputBufferCreateFilenameValue，根据条件分支处理，返回处理结果。
// 名称：xmlParserInputBufferCreateFilenameDefault
// 地址：0x519a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

code * xmlParserInputBufferCreateFilenameDefault(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;

  piVar1 = (int *)__xmlParserInputBufferCreateFilenameValue();
  pcVar3 = (code *)*piVar1;
  if (pcVar3 == (code *)0x0) {
    puVar2 = (undefined4 *)__xmlParserInputBufferCreateFilenameValue();
    *puVar2 = param_1;
    return __xmlParserInputBufferCreateFilename;
  }
  puVar2 = (undefined4 *)__xmlParserInputBufferCreateFilenameValue();
  *puVar2 = param_1;
  return pcVar3;
}
