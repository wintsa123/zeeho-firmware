// 功能：实现 GetInsets：查询、读取或获取所需数据；调用 DirectFB::IWindow_Requestor::GetInsets、fusion_call_execute3、direct_messages_derror、CoreWindow_Call，使用字符串 "%s: CoreWindow_Call( CoreWindow_GetInsets ) f…"，根据条件分支处理，读写参数对象字段。
// 名称：GetInsets
// 地址：0x42cc8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Requestor::GetInsets(DFBInsets*) */

int __thiscall DirectFB::IWindow_Requestor::GetInsets(IWindow_Requestor *this,DFBInsets *param_1)

{
  int iVar1;
  undefined1 auStack_818 [1024];
  int local_418;
  undefined4 local_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;

  iVar1 = fusion_call_execute3
                    (*(int *)(this + 8) + 0x1c8,*(undefined4 *)(dfb_config + 0x6c0),0x1d,auStack_818
                     ,1,&local_418,0x14,0);
  if (iVar1 == 0) {
    iVar1 = local_418;
    if (local_418 == 0) {
      *(undefined4 *)param_1 = local_414;
      *(undefined4 *)(param_1 + 4) = uStack_410;
      *(undefined4 *)(param_1 + 8) = uStack_40c;
      *(undefined4 *)(param_1 + 0xc) = uStack_408;
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreWindow_Call( CoreWindow_GetInsets ) failed!\n","GetInsets");
    return iVar1;
  }
  return iVar1;
}
