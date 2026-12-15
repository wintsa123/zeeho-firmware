// 功能：实现 PE_Set_SecondarySTCPE：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_Set_SecondarySTCPE
// 地址：0x189a8
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_Set_SecondarySTCPE(undefined4 param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = 0x1029;
  local_14 = param_1;
  iVar1 = IPC_FunctionCall(1,&local_1c,0x14);
  if (iVar1 < 0) {
    local_18 = 0xffffffc8;
  }
  return local_18;
}
