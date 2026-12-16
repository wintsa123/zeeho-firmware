// 功能：实现 xmlNewNsPropEatName：初始化、分配或创建对象并建立所需关联；调用 FUN_00041d04，根据条件分支处理，返回处理结果。
// 名称：xmlNewNsPropEatName
// 地址：0x41ed0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNewNsPropEatName(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_3 != 0) {
    uVar1 = FUN_00041d04();
  }
  return uVar1;
}
