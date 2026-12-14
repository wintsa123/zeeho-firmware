// 功能：实现 CreateWindow：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ILayerContext_Requestor::CreateWindow、fusion_call_execute3、fusion_object_catch、direct_messages_derror、CoreLayerContext_Call，使用字符串 "%s: Catching window by ID %u failed! "，根据条件分支处理，读写参数对象字段。
// 名称：CreateWindow
// 地址：0x3dea8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Requestor::CreateWindow(DFBWindowDescription const*, __DFB_CoreWindow**)
    */

int __thiscall
DirectFB::ILayerContext_Requestor::CreateWindow
          (ILayerContext_Requestor *this,DFBWindowDescription *param_1,__DFB_CoreWindow **param_2)

{
  int iVar1;
  undefined4 local_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  undefined4 uStack_814;
  undefined4 local_810;
  undefined4 uStack_80c;
  undefined4 uStack_808;
  undefined4 uStack_804;
  undefined4 local_800;
  undefined4 uStack_7fc;
  undefined4 uStack_7f8;
  undefined4 uStack_7f4;
  undefined4 local_7f0;
  undefined4 uStack_7ec;
  int local_420;
  undefined4 local_41c;
  __DFB_CoreWindow *local_418;

  local_820 = *(undefined4 *)param_1;
  uStack_81c = *(undefined4 *)(param_1 + 4);
  uStack_818 = *(undefined4 *)(param_1 + 8);
  uStack_814 = *(undefined4 *)(param_1 + 0xc);
  local_810 = *(undefined4 *)(param_1 + 0x10);
  uStack_80c = *(undefined4 *)(param_1 + 0x14);
  uStack_808 = *(undefined4 *)(param_1 + 0x18);
  uStack_804 = *(undefined4 *)(param_1 + 0x1c);
  local_800 = *(undefined4 *)(param_1 + 0x20);
  uStack_7fc = *(undefined4 *)(param_1 + 0x24);
  uStack_7f8 = *(undefined4 *)(param_1 + 0x28);
  uStack_7f4 = *(undefined4 *)(param_1 + 0x2c);
  local_7f0 = *(undefined4 *)(param_1 + 0x30);
  uStack_7ec = *(undefined4 *)(param_1 + 0x34);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1b4,*(undefined4 *)(dfb_config + 0x6c0),0x10,&local_820,
                     0x38,&local_420,0xc,0);
  if (iVar1 == 0) {
    iVar1 = local_420;
    if (local_420 == 0) {
      iVar1 = fusion_object_catch(local_418);
      if (iVar1 == 0) {
        *param_2 = local_418;
        return 0;
      }
      if (-1 < *direct_config << 0x1c) {
        direct_messages_derror
                  (iVar1,"%s: Catching window by ID %u failed!\n","CreateWindow",local_41c);
      }
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreLayerContext_Call( CoreLayerContext_CreateWindow ) failed!\n",
               "CreateWindow");
    return iVar1;
  }
  return iVar1;
}
