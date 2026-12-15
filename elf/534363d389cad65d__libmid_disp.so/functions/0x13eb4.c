// 功能：实现 MID_DISP_SetColortemp：设置、写入或发送数据；调用 __android_log_print、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理。
// 名称：MID_DISP_SetColortemp
// 地址：0x13eb4
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetColortemp
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_38 = 0x5f;
  uStack_24 = param_5;
  local_20 = param_6;
  uStack_1c = param_7;
  uStack_34 = param_1;
  local_30 = param_2;
  uStack_2c = param_3;
  local_28 = param_4;
  __android_log_print(3,"DispMiddleware",
                      "Color temperature:enable = %d, R_gain = %d, G_gain = %d, B_gain = %d, R_offset = %d, G_offset = %d, B_offset = %d\n"
                      ,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  iVar1 = IPC_FunctionCall(9,&local_38,0x20);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","Color temperature IPC fails\n");
  }
  return iVar1 != 0;
}
