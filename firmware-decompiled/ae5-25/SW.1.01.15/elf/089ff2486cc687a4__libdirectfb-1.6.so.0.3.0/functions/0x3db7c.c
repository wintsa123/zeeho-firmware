// 功能：实现 SetOpacity：设置、写入或发送数据；调用 DirectFB::ILayerContext_Requestor::SetOpacity、fusion_call_execute3、direct_messages_derror、CoreLayerContext_Call，使用字符串 "%s: CoreLayerContext_Call( CoreLayerContext_S…"，根据条件分支处理，返回处理结果。
// 名称：SetOpacity
// 地址：0x3db7c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Requestor::SetOpacity(unsigned char) */

int __thiscall
DirectFB::ILayerContext_Requestor::SetOpacity(ILayerContext_Requestor *this,uchar param_1)

{
  int iVar1;
  uchar local_818 [1024];
  int local_418 [257];

  local_818[0] = param_1;
  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1b4,*(undefined4 *)(dfb_config + 0x6c0),10,local_818,1,
                     local_418,4,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreLayerContext_Call( CoreLayerContext_SetOpacity ) failed!\n",
               "SetOpacity");
    return iVar1;
  }
  return iVar1;
}
