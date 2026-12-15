// 功能：实现 xmlNewNsProp：初始化、分配或创建对象并建立所需关联；调用 FUN_000494c8，根据条件分支处理，返回处理结果。
// 名称：xmlNewNsProp
// 地址：0x49708
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlNewNsProp(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    return 0;
  }
  uVar1 = FUN_000494c8();
  return uVar1;
}
