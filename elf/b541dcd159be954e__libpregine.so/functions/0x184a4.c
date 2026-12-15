// 功能：实现 PE_SetIsSounDataExist：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_SetIsSounDataExist
// 地址：0x184a4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_SetIsSounDataExist(undefined1 param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined1 uStack_c;
  undefined3 uStack_b;

  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_1c = 0;
  local_20 = 0x1034;
  _uStack_c = CONCAT31((int3)((uint)uStack_18 >> 8),param_1);
  local_10 = 0x18;
  iVar1 = IPC_FunctionCall(1,&local_20);
  if (iVar1 < 0) {
    local_1c = 0xffffffc8;
  }
  return local_1c;
}
