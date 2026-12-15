// 功能：实现 GetLayerDimension：查询、读取或获取所需数据；调用 DirectFB::IScreen_Requestor::GetLayerDimension、dfb_layer_id、fusion_call_execute3、direct_messages_derror、CoreScreen_Call，使用字符串 "%s: CoreScreen_Call( CoreScreen_GetLayerDimen…"，根据条件分支处理，读写参数对象字段。
// 名称：GetLayerDimension
// 地址：0x3fd1c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Requestor::GetLayerDimension(__DFB_CoreLayer*, DFBDimension*) */

int __thiscall
DirectFB::IScreen_Requestor::GetLayerDimension
          (IScreen_Requestor *this,__DFB_CoreLayer *param_1,DFBDimension *param_2)

{
  int iVar1;
  undefined4 local_818 [256];
  int local_418;
  undefined4 local_414;
  undefined4 uStack_410;

  local_818[0] = dfb_layer_id(param_1);
  iVar1 = fusion_call_execute3
                    (**(int **)(this + 8) + 0x60,*(undefined4 *)(dfb_config + 0x6c0),0xb,local_818,4
                     ,&local_418,0xc,0);
  if (iVar1 == 0) {
    iVar1 = local_418;
    if (local_418 == 0) {
      *(undefined4 *)param_2 = local_414;
      *(undefined4 *)(param_2 + 4) = uStack_410;
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreScreen_Call( CoreScreen_GetLayerDimension ) failed!\n",
               "GetLayerDimension");
    return iVar1;
  }
  return iVar1;
}
