// 功能：实现 MID_DISP_SetDispSpanMode：设置、写入或发送数据；调用 __android_log_print、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。
// 名称：MID_DISP_SetDispSpanMode
// 地址：0x11cc0
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetDispSpanMode(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  local_24 = 0;
  uStack_20 = 0;
  local_1c = 0;
  __android_log_print(3,"DispMiddleware","Set span mode:=%d\n",param_2);
  local_24 = 0x35;
  uStack_20 = param_1;
  local_1c = param_2;
  iVar1 = IPC_FunctionCall(9,&local_24,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
