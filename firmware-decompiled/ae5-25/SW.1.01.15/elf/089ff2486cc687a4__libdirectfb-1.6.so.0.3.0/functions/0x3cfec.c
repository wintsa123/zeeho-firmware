// 功能：实现 GetCurrentOutputField：查询、读取或获取所需数据；调用 DirectFB::ILayer_Requestor::GetCurrentOutputField、fusion_call_execute3、direct_messages_derror、CoreLayer_Call，使用字符串 "%s: CoreLayer_Call( CoreLayer_GetCurrentOutpu…"，根据条件分支处理，读写参数对象字段。
// 名称：GetCurrentOutputField
// 地址：0x3cfec
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayer_Requestor::GetCurrentOutputField(int*) */

int __thiscall
DirectFB::ILayer_Requestor::GetCurrentOutputField(ILayer_Requestor *this,int *param_1)

{
  int iVar1;
  undefined1 auStack_818 [1024];
  int local_418;
  int local_414;

  iVar1 = fusion_call_execute3
                    (**(int **)(this + 8) + 0xd0,*(undefined4 *)(dfb_config + 0x6c0),4,auStack_818,1
                     ,&local_418,8,0);
  if (iVar1 == 0) {
    iVar1 = local_418;
    if (local_418 == 0) {
      *param_1 = local_414;
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_derror
              (iVar1,"%s: CoreLayer_Call( CoreLayer_GetCurrentOutputField ) failed!\n",
               "GetCurrentOutputField");
    return iVar1;
  }
  return iVar1;
}
