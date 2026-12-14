// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x32680 尾跳到 dfb_layer_get_primary_context，本件目标 0x52a90。伪代码可能省略透传参数。
// 名称：GetPrimaryContext
// 地址：0x3d70c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayer_Real::GetPrimaryContext(bool, __DFB_CoreLayerContext**) */

void DirectFB::ILayer_Real::GetPrimaryContext(bool param_1,__DFB_CoreLayerContext **param_2)

{
  (*(code *)&LAB_00032684)(*(undefined4 *)(param_1 + 8));
  return;
}
