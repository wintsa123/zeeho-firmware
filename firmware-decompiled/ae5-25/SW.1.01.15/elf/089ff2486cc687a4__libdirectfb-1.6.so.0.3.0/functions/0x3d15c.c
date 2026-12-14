// 功能：实现 CreateContext：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ILayer_Requestor::CreateContext、fusion_call_execute3、fusion_object_catch、direct_messages_derror、CoreLayer_Call，使用字符串 "%s: Catching context by ID %u failed! "，根据条件分支处理，读写参数对象字段。
// 名称：CreateContext
// 地址：0x3d15c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayer_Requestor::CreateContext(__DFB_CoreLayerContext**) */

int __thiscall
DirectFB::ILayer_Requestor::CreateContext(ILayer_Requestor *this,__DFB_CoreLayerContext **param_1)

{
  int iVar1;
  undefined1 auStack_818 [1024];
  int local_418;
  undefined4 local_414;
  __DFB_CoreLayerContext *local_410;

  iVar1 = fusion_call_execute3
                    (**(int **)(this + 8) + 0xd0,*(undefined4 *)(dfb_config + 0x6c0),1,auStack_818,1
                     ,&local_418,0xc,0);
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
                  (iVar1,"%s: Catching context by ID %u failed!\n","CreateContext",local_414);
      }
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreLayer_Call( CoreLayer_CreateContext ) failed!\n","CreateContext");
    return iVar1;
  }
  return iVar1;
}
