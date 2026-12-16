// 功能：实现 GetSurfaceDescription：查询、读取或获取所需数据；调用 DirectFB::IImageProvider_Requestor::GetSurfaceDescription、fusion_call_execute3、direct_messages_derror、ImageProvider_Call，使用字符串 "%s: ImageProvider_Call( ImageProvider_GetSurf…"，根据条件分支处理，读写参数对象字段。
// 名称：GetSurfaceDescription
// 地址：0x6c0d8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IImageProvider_Requestor::GetSurfaceDescription(DFBSurfaceDescription*) */

int __thiscall
DirectFB::IImageProvider_Requestor::GetSurfaceDescription
          (IImageProvider_Requestor *this,DFBSurfaceDescription *param_1)

{
  int iVar1;
  undefined1 auStack_818 [1024];
  int local_418;
  undefined4 local_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 local_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 local_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 local_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;

  iVar1 = fusion_call_execute3
                    (*(undefined4 *)(this + 8),*(undefined4 *)(dfb_config + 0x6c0),2,auStack_818,1,
                     &local_418,0x44,0);
  if (iVar1 == 0) {
    iVar1 = local_418;
    if (local_418 == 0) {
      *(undefined4 *)param_1 = local_414;
      *(undefined4 *)(param_1 + 4) = uStack_410;
      *(undefined4 *)(param_1 + 8) = uStack_40c;
      *(undefined4 *)(param_1 + 0xc) = uStack_408;
      *(undefined4 *)(param_1 + 0x10) = local_404;
      *(undefined4 *)(param_1 + 0x14) = uStack_400;
      *(undefined4 *)(param_1 + 0x18) = uStack_3fc;
      *(undefined4 *)(param_1 + 0x1c) = uStack_3f8;
      *(undefined4 *)(param_1 + 0x20) = local_3f4;
      *(undefined4 *)(param_1 + 0x24) = uStack_3f0;
      *(undefined4 *)(param_1 + 0x28) = uStack_3ec;
      *(undefined4 *)(param_1 + 0x2c) = uStack_3e8;
      *(undefined4 *)(param_1 + 0x30) = local_3e4;
      *(undefined4 *)(param_1 + 0x34) = uStack_3e0;
      *(undefined4 *)(param_1 + 0x38) = uStack_3dc;
      *(undefined4 *)(param_1 + 0x3c) = uStack_3d8;
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: ImageProvider_Call( ImageProvider_GetSurfaceDescription ) failed!\n",
               "GetSurfaceDescription");
    return iVar1;
  }
  return iVar1;
}
