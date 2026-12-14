// 功能：实现 CreateSurface：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore_Real::CreateSurface、Core_Resource_CheckSurface、dfb_surface_create、Core_Resource_AddSurface，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CreateSurface
// 地址：0x384f0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Real::CreateSurface(CoreSurfaceConfig const*, CoreSurfaceTypeFlags, unsigned long
   long, _CorePalette*, __DFB_CoreSurface**) */

int DirectFB::ICore_Real::CreateSurface
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  int iVar1;
  undefined4 local_1c;

  iVar1 = Core_Resource_CheckSurface(param_2,param_3,param_5,param_6,param_7);
  if (iVar1 == 0) {
    iVar1 = dfb_surface_create(*(undefined4 *)(param_1 + 8),param_2,param_3,param_5,param_7,
                               &local_1c);
    if (iVar1 == 0) {
      Core_Resource_AddSurface(local_1c);
      *param_8 = local_1c;
      return 0;
    }
  }
  return iVar1;
}
