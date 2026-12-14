// 功能：实现 FindWindowByResourceID：查询、读取或获取所需数据；调用 DirectFB::ILayerContext_Requestor::FindWindowByResourceID、fusion_call_execute3、fusion_object_catch、direct_messages_derror、CoreLayerContext_Call，使用字符串 "%s: Catching window by ID %u failed! "，根据条件分支处理，读写参数对象字段。
// 名称：FindWindowByResourceID
// 地址：0x3e054
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Requestor::FindWindowByResourceID(unsigned long long, __DFB_CoreWindow**)
    */

int DirectFB::ILayerContext_Requestor::FindWindowByResourceID
              (ulonglong param_1,__DFB_CoreWindow **param_2)

{
  int iVar1;
  undefined4 *in_stack_00000000;
  __DFB_CoreWindow **local_818 [256];
  int local_418;
  undefined4 local_414;
  undefined4 local_410;

  local_818[0] = param_2;
  iVar1 = fusion_call_execute3
                    (*(int *)((int)param_1 + 8) + 0x1b4,*(undefined4 *)(dfb_config + 0x6c0),0x12,
                     local_818,8,&local_418,0xc,0);
  if (iVar1 == 0) {
    iVar1 = local_418;
    if (local_418 == 0) {
      iVar1 = fusion_object_catch(local_410);
      if (iVar1 == 0) {
        *in_stack_00000000 = local_410;
        return 0;
      }
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar1,"%s: Catching window by ID %u failed!\n","FindWindowByResourceID",local_414
                  );
      }
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,
               "%s: CoreLayerContext_Call( CoreLayerContext_FindWindowByResourceID ) failed!\n",
               "FindWindowByResourceID");
    return iVar1;
  }
  return iVar1;
}
