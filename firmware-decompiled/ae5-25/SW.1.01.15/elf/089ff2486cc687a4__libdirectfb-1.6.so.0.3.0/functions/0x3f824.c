// 功能：实现 GetVSyncCount：检查条件或比较数据并返回判断结果；调用 DirectFB::IScreen_Requestor::GetVSyncCount、fusion_call_execute3、direct_messages_derror、CoreScreen_Call，使用字符串 "%s: CoreScreen_Call( CoreScreen_GetVSyncCount…"，根据条件分支处理，读写参数对象字段。
// 名称：GetVSyncCount
// 地址：0x3f824
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Requestor::GetVSyncCount(unsigned long long*) */

int __thiscall
DirectFB::IScreen_Requestor::GetVSyncCount(IScreen_Requestor *this,ulonglong *param_1)

{
  int iVar1;
  undefined1 auStack_818 [1024];
  int local_418 [2];
  undefined4 local_410;
  undefined4 uStack_40c;

  iVar1 = fusion_call_execute3
                    (**(int **)(this + 8) + 0x60,*(undefined4 *)(dfb_config + 0x6c0),3,auStack_818,1
                     ,local_418,0x10,0);
  if (iVar1 == 0) {
    iVar1 = local_418[0];
    if (local_418[0] == 0) {
      *(undefined4 *)param_1 = local_410;
      *(undefined4 *)((int)param_1 + 4) = uStack_40c;
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreScreen_Call( CoreScreen_GetVSyncCount ) failed!\n","GetVSyncCount");
    return iVar1;
  }
  return iVar1;
}
