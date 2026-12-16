// 功能：实现 xmlOutputBufferCreateFile：初始化、分配或创建对象并建立所需关联；调用 FUN_00050734、xmlAllocOutputBufferInternal，操作全局量 DAT_000f70c4、LAB_00050cbc_1，根据条件分支处理，返回处理结果。
// 名称：xmlOutputBufferCreateFile
// 地址：0x51778
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlOutputBufferCreateFile(int param_1,undefined4 param_2)

{
  int *piVar1;

  if (DAT_000f70c4 == 0) {
    FUN_00050734();
  }
  piVar1 = (int *)0x0;
  if ((param_1 != 0) &&
     (piVar1 = (int *)xmlAllocOutputBufferInternal(param_2), piVar1 != (int *)0x0)) {
    *piVar1 = param_1;
    piVar1[1] = (int)&LAB_00050cbc_1;
    piVar1[2] = (int)&LAB_00050d78_1;
  }
  return piVar1;
}
