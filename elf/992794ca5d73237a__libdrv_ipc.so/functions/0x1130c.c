// 功能：实现 IPC_FunctionCall：处理相关业务逻辑；调用 memcpy、rpc_write、fprintf，使用字符串 "%s error cmd=%d len=%d ret=%d "，根据条件分支处理，返回处理结果。
// 名称：IPC_FunctionCall
// 地址：0x1130c
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

int IPC_FunctionCall(uint param_1,void *param_2,size_t param_3)

{
  int param5;
  undefined1 auStack_68 [8];
  undefined2 local_60;
  ushort local_5e;
  undefined1 auStack_54 [4];
  void *local_50;

  if ((param_1 < 0x1000) && (param_3 < 0x1001)) {
    local_5e = (ushort)param_1 & 0xfff;
    local_60 = (undefined2)param_3;
    if (param_3 < 0x3d) {
      memcpy(auStack_54,param_2,param_3);
    }
    else {
      local_50 = param_2;
    }
    param5 = rpc_write(auStack_68);
    if (param5 == 0) {
      if (param_3 < 0x3d) {
        memcpy(param_2,auStack_54,param_3);
      }
    }
    else {
      fprintf(stderr,"%s error cmd=%d len=%d ret=%d\n","IPC_FunctionCall",param_1,param_3,param5);
    }
  }
  else {
    param5 = -4;
    fprintf(stderr,"%s error cmd=%d len=%d\n","IPC_FunctionCall",param_1,param_3);
  }
  return param5;
}
