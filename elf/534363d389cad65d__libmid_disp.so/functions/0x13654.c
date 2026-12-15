// 功能：实现 MID_DISP_Set_DisplayModeBgc：设置、写入或发送数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理。
// 名称：MID_DISP_Set_DisplayModeBgc
// 地址：0x13654
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_Set_DisplayModeBgc
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_1c = 0x4a;
  uStack_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  local_c = param_4;
  iVar1 = IPC_FunctionCall(9,&local_1c,0x14);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
