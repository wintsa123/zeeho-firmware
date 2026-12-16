// 功能：实现 PE_VPP_SetSrcWin：设置、写入或发送数据；调用 IPC_FunctionCall、printf，使用字符串 "[VPP][ERR][%s:%d]%s"，根据条件分支处理。
// 名称：PE_VPP_SetSrcWin
// 地址：0x14fd8
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4
PE_VPP_SetSrcWin(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_2c = 0x101f;
  local_28 = 0xff;
  local_c = param_5;
  local_24 = 0;
  uStack_20 = 0x24;
  local_1c = param_1;
  uStack_18 = param_2;
  local_14 = param_3;
  uStack_10 = param_4;
  iVar1 = IPC_FunctionCall(8,&local_2c);
  if (iVar1 < 0) {
    printf("[VPP][ERR][%s:%d]%s","PE_VPP_SetSrcWin",0x71,"call ipc function failed.");
    local_28 = 8;
  }
  return local_28;
}
