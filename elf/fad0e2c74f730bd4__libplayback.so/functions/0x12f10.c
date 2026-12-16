// 功能：通过过程链接表转发对 XOSAL::RemoteCall::RemoteCall 的调用。
// 名称：RemoteCall
// 地址：0x12f10
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

void __thiscall
XOSAL::RemoteCall::RemoteCall
          (RemoteCall *this,char *param_1,char *param_2,char *param_3,Notifier *param_4,bool param_5
          ,Parameter *param_6,Parameter **param_7)

{
  RemoteCall(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}
