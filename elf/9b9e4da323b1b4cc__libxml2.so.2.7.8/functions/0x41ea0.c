// 功能：实现 xmlNewProp：初始化、分配或创建对象并建立所需关联；调用 FUN_00041d04，根据条件分支处理，返回处理结果。
// 名称：xmlNewProp
// 地址：0x41ea0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNewProp(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = FUN_00041d04();
  }
  return uVar1;
}
