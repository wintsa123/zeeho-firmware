// 功能：实现 mxmlNewInteger：初始化、分配或创建对象并建立所需关联；调用 FUN_00014a24，根据条件分支处理，读写参数对象字段。
// 名称：mxmlNewInteger
// 地址：0x14aa8
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlNewInteger(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00014a24(param_1,1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x18) = param_2;
  }
  return;
}
