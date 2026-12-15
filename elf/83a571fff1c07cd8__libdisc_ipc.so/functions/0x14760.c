// 功能：实现 DVD_IF_Set_InitialLanguageCodeExtForAudio：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：DVD_IF_Set_InitialLanguageCodeExtForAudio
// 地址：0x14760
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DVD_IF_Set_InitialLanguageCodeExtForAudio(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  longlong local_10;

  local_10 = (ulonglong)(ushort)param_1 << 0x20;
  local_14 = 0x2039;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2039,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return (undefined4)local_10;
}
