// 功能：功能未能确认；可见对 fusion_ref_up 的调用。
// 名称：GetSurface
// 地址：0x44244
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::GetSurface(__DFB_CoreSurface**) */

int DirectFB::IWindow_Real::GetSurface(__DFB_CoreSurface **param_1)

{
  int iVar1;
  undefined4 *in_r1;

  if (*(int *)(param_1[2] + 0x160) == 0) {
    return 0x192fa3ad;
  }
  iVar1 = fusion_ref_up(*(int *)(param_1[2] + 0x160) + 0x20,0);
  if (iVar1 == 0) {
    *in_r1 = *(undefined4 *)(param_1[2] + 0x160);
  }
  return iVar1;
}
