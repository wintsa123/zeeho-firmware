// 功能：实现 _gfortran_set_record_marker：设置、写入或发送数据；调用 _gfortran_runtime_error，使用字符串 "Invalid value for record marker"，并访问全局量 DAT_000c49c4，根据条件分支处理。
// 名称：_gfortran_set_record_marker
// 地址：0x22934
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_set_record_marker(int param_1)

{
  if (param_1 == 4) {
    DAT_000c49c4 = param_1;
    return;
  }
  if (param_1 != 8) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Invalid value for record marker");
  }
  DAT_000c49c4 = param_1;
  return;
}
