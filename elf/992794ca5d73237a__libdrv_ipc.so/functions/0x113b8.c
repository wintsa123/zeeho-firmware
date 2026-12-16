// 功能：实现 IPC_FunctionCall_timeout：执行同步、等待或加解锁操作；调用 memcpy、rpc_write_new，根据条件分支处理，返回处理结果。
// 名称：IPC_FunctionCall_timeout
// 地址：0x113b8
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

int IPC_FunctionCall_timeout(uint param_1,void *param_2,size_t param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_6c [8];
  undefined2 local_64;
  ushort local_62;
  undefined1 auStack_58 [4];
  void *local_54;
  int local_1c;

  if ((param_1 < 0x1000) && (param_3 < 0x1001)) {
    if (param_4 - 1U < 6999) {
      param_4 = 7000;
    }
    local_62 = (ushort)param_1 & 0xfff;
    local_64 = (undefined2)param_3;
    local_1c = param_4;
    if (param_3 < 0x3d) {
      memcpy(auStack_58,param_2,param_3);
    }
    else {
      local_54 = param_2;
    }
    iVar1 = rpc_write_new(auStack_6c);
    if ((iVar1 == 0) && (param_3 < 0x3d)) {
      memcpy(param_2,auStack_58,param_3);
    }
  }
  else {
    iVar1 = -4;
  }
  return iVar1;
}
