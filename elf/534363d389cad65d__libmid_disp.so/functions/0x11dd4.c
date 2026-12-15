// 功能：实现 MID_DISP_SetDispAspect：设置、写入或发送数据；调用 __android_log_print、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。
// 名称：MID_DISP_SetDispAspect
// 地址：0x11dd4
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetDispAspect(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined2 uStack_1a;

  local_24 = 0;
  uStack_20 = 0;
  local_1c = 0;
  local_1b = 0;
  uStack_1a = 0;
  __android_log_print(3,"DispMiddleware","bExpMode=0x%x\n",param_1,param_1);
  __android_log_print(3,"DispMiddleware","bAspectRatio=0x%x\n",param_2);
  __android_log_print(3,"DispMiddleware","dAspectRatioExt=0x%x\n",param_3);
  local_1b = (undefined1)param_2;
  local_24 = 4;
  local_1c = (undefined1)param_1;
  uStack_20 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_24,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
