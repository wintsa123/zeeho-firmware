// 功能：实现 PE_Set_Playback_Mode：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_Set_Playback_Mode
// 地址：0x18b94
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_Set_Playback_Mode(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = 0x18;
  local_20 = 0x3002;
  local_18 = param_1;
  uStack_c = param_2;
  iVar1 = IPC_FunctionCall(1,&local_20);
  if (iVar1 < 0) {
    local_1c = 0xffffffc8;
  }
  return local_1c;
}
