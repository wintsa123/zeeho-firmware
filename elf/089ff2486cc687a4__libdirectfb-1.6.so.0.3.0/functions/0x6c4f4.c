// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：GetSurfaceDescription
// 地址：0x6c4f4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IImageProvider_Real::GetSurfaceDescription(DFBSurfaceDescription*) */

void DirectFB::IImageProvider_Real::GetSurfaceDescription(DFBSurfaceDescription *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0006c4fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(param_1 + 8) + 0x24) + 0x14))();
  return;
}
