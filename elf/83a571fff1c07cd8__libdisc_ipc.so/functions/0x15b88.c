// 功能：实现 DVDVR_IF_Initialize：初始化、分配或创建对象并建立所需关联；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：DVDVR_IF_Initialize
// 地址：0x15b88
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DVDVR_IF_Initialize(byte *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  longlong local_14;
  undefined4 local_c;

  local_18 = 0x5001;
  local_14 = (ulonglong)*param_1 << 0x20;
  local_c = param_2;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = 0xffffffc5;
  }
  return (undefined4)local_14;
}
