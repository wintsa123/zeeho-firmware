// 功能：实现 xmlParserInputBufferCreateFd：初始化、分配或创建对象并建立所需关联；调用 xmlAllocParserInputBuffer，操作全局量 LAB_00050dcc_1、LAB_00050da8_1，根据条件分支处理，返回处理结果。
// 名称：xmlParserInputBufferCreateFd
// 地址：0x517f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlParserInputBufferCreateFd(int param_1,undefined4 param_2)

{
  int *piVar1;

  if (param_1 < 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)xmlAllocParserInputBuffer(param_2);
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      piVar1[1] = (int)&LAB_00050dcc_1;
      piVar1[2] = (int)&LAB_00050da8_1;
    }
  }
  return piVar1;
}
