// 功能：实现 xmlParserInputBufferCreateFile：初始化、分配或创建对象并建立所需关联；调用 xmlRegisterDefaultInputCallbacks、xmlAllocParserInputBuffer，操作全局量 DAT_000d6e1c、LAB_00047dec_1，根据条件分支处理，返回处理结果。
// 名称：xmlParserInputBufferCreateFile
// 地址：0x48726
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlParserInputBufferCreateFile(int param_1,undefined4 param_2)

{
  int *piVar1;

  if (DAT_000d6e1c == 0) {
    xmlRegisterDefaultInputCallbacks();
  }
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)xmlAllocParserInputBuffer(param_2);
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      piVar1[1] = 0x47c9b;
      piVar1[2] = (int)&LAB_00047dec_1;
    }
  }
  return piVar1;
}
