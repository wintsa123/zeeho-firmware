// 功能：实现 xmlHasNsProp：检查条件或比较数据并返回判断结果；调用 FUN_000474ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlHasNsProp
// 地址：0x4b318
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlHasNsProp(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) == 1 && param_2 != 0) {
    uVar1 = FUN_000474ec();
    return uVar1;
  }
  return 0;
}
