// 功能：实现 MID_DISP_SetSrcWin：设置、写入或发送数据；调用 __android_log_print、Start、Res、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。
// 名称：MID_DISP_SetSrcWin
// 地址：0x11eac
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetSrcWin(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 local_24;
  undefined2 local_23;
  undefined1 local_21;

  local_24 = (undefined1)param_1;
  local_23 = 0;
  local_21 = 0;
  local_38 = 6;
  uStack_28 = param_5;
  local_34 = param_2;
  uStack_30 = param_3;
  uStack_2c = param_4;
  __android_log_print(3,"DispMiddleware","bSrcPlaneMask:=0x%x\n",param_1);
  __android_log_print(3,"DispMiddleware","Start (%d, %d), Res (%d, %d)\n",param_2,param_3,param_4,
                      param_5);
  iVar1 = IPC_FunctionCall(9,&local_38,0x18);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
