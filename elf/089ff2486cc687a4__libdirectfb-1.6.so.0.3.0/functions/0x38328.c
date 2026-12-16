// 功能：实现 GetSurface：查询、读取或获取所需数据；调用 DirectFB::ICore_Real::GetSurface、dfb_core_world、Core_GetIdentity、fusion_get_fusionee_path、dfb_core_get_surface，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GetSurface
// 地址：0x38328
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Real::GetSurface(unsigned int, __DFB_CoreSurface**) */

int __thiscall
DirectFB::ICore_Real::GetSurface(ICore_Real *this,uint param_1,__DFB_CoreSurface **param_2)

{
  __DFB_CoreSurface *p_Var1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  __DFB_CoreSurface *local_410;
  undefined1 auStack_40c [4];
  undefined1 auStack_408 [1004];

  if (*(char *)(fusion_config + 0xc) != '\0') {
    uVar2 = dfb_core_world(*(undefined4 *)(this + 4));
    uVar3 = Core_GetIdentity();
    iVar4 = fusion_get_fusionee_path(uVar2,uVar3,auStack_408,1000,auStack_40c);
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  iVar5 = dfb_core_get_surface(*(undefined4 *)(this + 4),param_1,&local_410);
  iVar4 = iVar5;
  if (iVar5 == 0) {
    if (*(char *)(fusion_config + 0xc) == '\0') {
      *param_2 = local_410;
    }
    else {
      iVar4 = fusion_object_has_access(local_410,auStack_408);
      p_Var1 = local_410;
      if (iVar4 == 0) {
        uVar2 = Core_GetIdentity();
        *(undefined4 *)(p_Var1 + 0x8c) = uVar2;
        *param_2 = local_410;
        iVar4 = iVar5;
      }
      else {
        fusion_ref_down(local_410 + 0x20,0);
      }
    }
  }
  return iVar4;
}
