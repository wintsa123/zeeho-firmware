// 功能：实现 _gfortran_ierrno_i4：处理相关业务逻辑；调用 __errno_location，返回处理结果。
// 名称：_gfortran_ierrno_i4
// 地址：0x9f2fc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_ierrno_i4(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return *piVar1;
}
