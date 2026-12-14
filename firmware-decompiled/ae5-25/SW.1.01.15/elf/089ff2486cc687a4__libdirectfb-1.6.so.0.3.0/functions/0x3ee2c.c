// 功能：实现 GetSurface：查询、读取或获取所需数据；调用 DirectFB::ILayerRegion_Requestor::GetSurface、fusion_call_execute3、fusion_object_catch、direct_messages_derror、CoreLayerRegion_Call，使用字符串 "%s: Catching surface by ID %u failed! "，根据条件分支处理，读写参数对象字段。
// 名称：GetSurface
// 地址：0x3ee2c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerRegion_Requestor::GetSurface(__DFB_CoreSurface**) */

int __thiscall
DirectFB::ILayerRegion_Requestor::GetSurface
          (ILayerRegion_Requestor *this,__DFB_CoreSurface **param_1)

{
  int iVar1;
  undefined1 auStack_818 [1024];
  int local_418;
  undefined4 local_414;
  __DFB_CoreSurface *local_410;

  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x154,*(undefined4 *)(dfb_config + 0x6c0),1,auStack_818,1,
                     &local_418,0xc,0);
  if (iVar1 == 0) {
    iVar1 = local_418;
    if (local_418 == 0) {
      iVar1 = fusion_object_catch(local_410);
      if (iVar1 == 0) {
        *param_1 = local_410;
        return 0;
      }
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar1,"%s: Catching surface by ID %u failed!\n","GetSurface",local_414);
      }
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreLayerRegion_Call( CoreLayerRegion_GetSurface ) failed!\n","GetSurface"
              );
    return iVar1;
  }
  return iVar1;
}
