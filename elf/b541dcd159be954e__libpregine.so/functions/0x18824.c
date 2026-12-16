// 功能：实现 PE_Set_SetIsExistInProgressivePLFunc：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_Set_SetIsExistInProgressivePLFunc
// 地址：0x18824
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_Set_SetIsExistInProgressivePLFunc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_14;

  local_28 = 0x1022;
  local_1c = 10;
  local_20 = param_1;
  local_14 = param_2;
  iVar1 = IPC_FunctionCall(1,&local_28,0x20);
  if (iVar1 < 0) {
    local_24 = 0xffffffc8;
  }
  return local_24;
}
