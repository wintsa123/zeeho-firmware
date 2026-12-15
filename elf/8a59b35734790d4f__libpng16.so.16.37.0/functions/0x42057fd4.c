// 功能：实现 png_get_valid：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_get_valid
// 地址：0x42057fd4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

uint png_get_valid(int param_1,int param_2,uint param_3)

{
  uint uVar1;

  uVar1 = 0;
  if (param_1 != 0 && param_2 != 0) {
    uVar1 = *(uint *)(param_2 + 8) & param_3;
  }
  return uVar1;
}
