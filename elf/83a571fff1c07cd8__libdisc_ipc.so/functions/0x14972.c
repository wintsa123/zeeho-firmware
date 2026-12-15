// 功能：实现 DVD_IF_RegisterCCCallback：初始化、分配或创建对象并建立所需关联；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：DVD_IF_RegisterCCCallback
// 地址：0x14972
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

undefined4 DVD_IF_RegisterCCCallback(undefined4 param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0x2043;
  local_10 = 0;
  local_c = param_1;
  iVar1 = IPC_FunctionCall(0x15,&local_14,0xc,0x2043,param_1);
  if (iVar1 < 0) {
    local_10 = 0xffffffc5;
  }
  return local_10;
}
