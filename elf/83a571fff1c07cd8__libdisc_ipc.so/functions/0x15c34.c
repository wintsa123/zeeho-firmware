// 功能：实现 DVDVR_IF_CMD：处理相关业务逻辑；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：DVDVR_IF_CMD
// 地址：0x15c34
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DVDVR_IF_CMD(undefined4 param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = 0x5005;
  local_18 = 0;
  local_14 = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0x14,0x5005,param_1);
  if (iVar1 < 0) {
    local_18 = 0xffffffc5;
  }
  return local_18;
}
