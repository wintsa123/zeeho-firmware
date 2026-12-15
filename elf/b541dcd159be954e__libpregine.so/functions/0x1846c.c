// 功能：实现 PE_SetOutputMode：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_SetOutputMode
// 地址：0x1846c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_SetOutputMode(undefined4 param_1)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_20 = 0;
  local_14 = 0x1c;
  local_24 = 0x1033;
  local_10 = param_1;
  uStack_c = uStack_1c;
  iVar1 = IPC_FunctionCall(1,&local_24);
  if (iVar1 < 0) {
    local_20 = 0xffffffc8;
  }
  return local_20;
}
