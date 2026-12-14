// 功能：实现 SetScreenRectangle：设置、写入或发送数据；调用 DirectFB::ILayerContext_Requestor::SetScreenRectangle、fusion_call_execute3、direct_messages_derror、CoreLayerContext_Call，使用字符串 "%s: CoreLayerContext_Call( CoreLayerContext_S…"，根据条件分支处理，读写参数对象字段。
// 名称：SetScreenRectangle
// 地址：0x3da78
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Requestor::SetScreenRectangle(DFBRectangle const*) */

int __thiscall
DirectFB::ILayerContext_Requestor::SetScreenRectangle
          (ILayerContext_Requestor *this,DFBRectangle *param_1)

{
  int iVar1;
  undefined4 local_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  int local_418 [257];

  local_818 = *(undefined4 *)param_1;
  uStack_814 = *(undefined4 *)(param_1 + 4);
  uStack_810 = *(undefined4 *)(param_1 + 8);
  uStack_80c = *(undefined4 *)(param_1 + 0xc);
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1b4,*(undefined4 *)(dfb_config + 0x6c0),8,&local_818,
                     0x10,local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreLayerContext_Call( CoreLayerContext_SetScreenRectangle ) failed!\n",
               "SetScreenRectangle");
    return iVar1;
  }
  return iVar1;
}
