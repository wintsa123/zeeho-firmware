// 功能：实现 MID_DISP_Set_OSD_Window_Scaling：设置、写入或发送数据；调用 __android_log_print、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理。
// 名称：MID_DISP_Set_OSD_Window_Scaling
// 地址：0x13f18
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_Set_OSD_Window_Scaling
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_30 = 0x60;
  uStack_1c = param_5;
  uStack_2c = param_1;
  local_28 = param_2;
  uStack_24 = param_3;
  local_20 = param_4;
  __android_log_print(3,"DispMiddleware","win_id = %x\n",param_1);
  __android_log_print(3,"DispMiddleware","startX = %d\n",param_2);
  __android_log_print(3,"DispMiddleware","startY = %d\n",param_3);
  __android_log_print(3,"DispMiddleware","output_act_W = %d\n",param_4);
  __android_log_print(3,"DispMiddleware","output_act_H = %d\n",param_5);
  iVar1 = IPC_FunctionCall(9,&local_30,0x18);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
