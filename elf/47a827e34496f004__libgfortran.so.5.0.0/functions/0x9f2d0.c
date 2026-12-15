// 功能：实现 _gfortran_is_extension_of：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_gfortran_is_extension_of
// 地址：0x9f2d0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_is_extension_of(int *param_1,int *param_2)

{
  if (param_2 != (int *)0x0) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    while (*param_1 != *param_2) {
      param_1 = (int *)param_1[2];
      if (param_1 == (int *)0x0) {
        return 0;
      }
    }
  }
  return 1;
}
