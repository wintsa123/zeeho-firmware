// 功能：将调用转交给 _gfortran_transfer_logical，不传入参数。
// 名称：_gfortran_transfer_logical_write
// 地址：0x94414
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_transfer_logical_write(void)

{
  _gfortran_transfer_logical();
  return;
}
