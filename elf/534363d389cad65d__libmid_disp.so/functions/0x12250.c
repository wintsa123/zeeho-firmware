// 功能：实现 MID_DISP_SetSrcWin_and_SetDispWin：设置、写入或发送数据；调用 __android_log_print、Start、Res、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理。
// 名称：MID_DISP_SetSrcWin_and_SetDispWin
// 地址：0x12250
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetSrcWin_and_SetDispWin
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined1 uStack_2c;
  undefined3 uStack_2b;

  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_54 = 0xf;
  local_50 = 0;
  local_40 = param_6;
  local_30 = 0;
  _uStack_2c = CONCAT31((int3)((uint)uStack_4c >> 8),(char)param_1);
  local_38 = 0;
  uStack_3c = uStack_4c;
  uStack_34 = uStack_4c;
  __android_log_print(3,"DispMiddleware","bSrcPlaneMask:=0x%x\n",param_1);
  __android_log_print(3,"DispMiddleware","SRC:Start (%d, %d), Res (%d, %d)\n",param_2,param_3,
                      param_4,param_5);
  __android_log_print(3,"DispMiddleware","DISP:Start (%d, %d), Res (%d, %d)\n",param_7,param_8,
                      param_9,param_10);
  uStack_44 = param_5;
  uStack_3c = param_7;
  local_38 = param_8;
  uStack_34 = param_9;
  local_30 = param_10;
  local_50 = param_2;
  uStack_4c = param_3;
  uStack_48 = param_4;
  iVar1 = IPC_FunctionCall(9,&local_54,0x2c);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
