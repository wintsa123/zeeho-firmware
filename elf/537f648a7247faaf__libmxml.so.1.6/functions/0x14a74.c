// 功能：实现 mxmlNewCustom：初始化、分配或创建对象并建立所需关联；调用 FUN_00014a24，根据条件分支处理，读写参数对象字段。
// 名称：mxmlNewCustom
// 地址：0x14a74
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlNewCustom(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00014a24(param_1,5,param_3,param_4,param_4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x18) = param_2;
    *(undefined4 *)(iVar1 + 0x1c) = param_3;
  }
  return;
}
