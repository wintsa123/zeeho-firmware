// 功能：实现 PE_VPP_AjustChroma：处理相关业务逻辑；调用 IPC_FunctionCall、printf，使用字符串 "[VPP][ERR][%s:%d]%s"，根据条件分支处理。
// 名称：PE_VPP_AjustChroma
// 地址：0x152ac
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4
PE_VPP_AjustChroma(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                  undefined1 param_5)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined1 local_a;

  local_24 = 0x1021;
  local_20 = 0xff;
  local_1c = 0;
  uStack_18 = 0x1c;
  local_a = param_5;
  local_14 = param_1;
  local_10 = param_2;
  local_e = param_3;
  local_c = param_4;
  iVar1 = IPC_FunctionCall(8,&local_24);
  if (iVar1 < 0) {
    printf("[VPP][ERR][%s:%d]%s","PE_VPP_AjustChroma",0x11e,"call ipc function failed.");
    local_20 = 8;
  }
  return local_20;
}
