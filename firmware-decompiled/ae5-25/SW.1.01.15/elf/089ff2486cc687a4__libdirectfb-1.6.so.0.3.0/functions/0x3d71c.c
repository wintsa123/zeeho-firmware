// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x334e8 尾跳到 dfb_layer_get_current_output_field，本件目标 0x52c80。伪代码可能省略透传参数。
// 名称：GetCurrentOutputField
// 地址：0x3d71c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayer_Real::GetCurrentOutputField(int*) */

void DirectFB::ILayer_Real::GetCurrentOutputField(int *param_1)

{
  (*(code *)&LAB_000334ec)(param_1[2]);
  return;
}
