// 功能：实现 GetSurface：查询、读取或获取所需数据；调用 DirectFB::IWindow_Real::GetSurface、fusion_ref_up，根据条件分支处理，读写参数对象字段，返回处理结果。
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
