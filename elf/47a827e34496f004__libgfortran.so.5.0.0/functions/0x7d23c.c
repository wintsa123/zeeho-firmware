// 功能：实现 _gfortran_sminval0_s4：处理相关业务逻辑；调用 _gfortran_minval0_s4、memset，根据条件分支处理。
// 名称：_gfortran_sminval0_s4
// 地址：0x7d23c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_sminval0_s4
               (void *param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5)

{
  if ((param_4 == (int *)0x0) || (*param_4 != 0)) {
    _gfortran_minval0_s4(param_1);
    return;
  }
  memset(param_1,0xff,param_5 << 2);
  return;
}
