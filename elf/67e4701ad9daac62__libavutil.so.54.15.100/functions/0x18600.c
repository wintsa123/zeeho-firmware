// 功能：实现 avpriv_float_dsp_init：初始化、分配或创建对象并建立所需关联；操作全局量 LAB_0002048c_1、LAB_000204a8_1，读写参数对象字段。
// 名称：avpriv_float_dsp_init
// 地址：0x18600
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void avpriv_float_dsp_init(undefined4 *param_1)

{
  param_1[2] = &LAB_0002048c_1;
  param_1[3] = &LAB_000204a8_1;
  *param_1 = &LAB_0002044c_1;
  param_1[1] = &LAB_0002046c_1;
  param_1[4] = &LAB_000204c4_1;
  param_1[5] = &LAB_00020510_1;
  param_1[6] = &LAB_0002053c_1;
  param_1[7] = &LAB_00020560_1;
  param_1[8] = avpriv_scalarproduct_float_c + 1;
  return;
}
