// 功能：实现 FindWindowByResourceID：查询、读取或获取所需数据；调用 DirectFB::ILayerContext_Real::FindWindowByResourceID、dfb_layer_context_lock、dfb_wm_enum_windows、dfb_layer_context_unlock、fusion_ref_up，操作全局量 LAB_0003eb04_1，根据条件分支处理，读写参数对象字段。
// 名称：FindWindowByResourceID
// 地址：0x3ec74
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::FindWindowByResourceID(unsigned long long, __DFB_CoreWindow**) */

int DirectFB::ILayerContext_Real::FindWindowByResourceID
              (ulonglong param_1,__DFB_CoreWindow **param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_stack_00000000;
  __DFB_CoreWindow **local_18;
  int local_14;

  iVar2 = *(int *)((int)param_1 + 8);
  local_14 = 0;
  uVar3 = *(undefined4 *)(iVar2 + 0x1ac);
  local_18 = param_2;
  iVar1 = dfb_layer_context_lock(iVar2,(int)(param_1 >> 0x20));
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = dfb_wm_enum_windows(uVar3,&LAB_0003eb04_1,&local_18);
  if (iVar1 == 0) {
    if (local_14 == 0) {
      dfb_layer_context_unlock(iVar2);
      return 0x192fa3bc;
    }
    iVar1 = fusion_ref_up(local_14 + 0x20,0);
    if (iVar1 == 0) {
      *in_stack_00000000 = local_14;
    }
  }
  dfb_layer_context_unlock(iVar2);
  return iVar1;
}
