// 功能：实现 MID_DISP_SetBrightness：设置、写入或发送数据；调用 __android_log_print、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。
// 名称：MID_DISP_SetBrightness
// 地址：0x127d8
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetBrightness(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;

  local_14 = 0x1c;
  local_10 = param_1 & 0xff;
  local_c = param_2;
  __android_log_print(3,"DispMiddleware","Brightness = 0x%x\n",param_1,param_1);
  iVar1 = IPC_FunctionCall(9,&local_14,0xc);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
