// 功能：实现 PE_VPP_DispFbGetAnchor：查询、读取或获取所需数据；调用 IPC_FunctionCall、printf，使用字符串 "[VPP][ERR][%s:%d]%s"，根据条件分支处理，读写参数对象字段。
// 名称：PE_VPP_DispFbGetAnchor
// 地址：0x15148
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4
PE_VPP_DispFbGetAnchor
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_38 = 0x101b;
  local_34 = 0xff;
  local_30 = 0;
  uStack_2c = 0x28;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_28 = param_1;
  uStack_24 = param_2;
  iVar1 = IPC_FunctionCall(8,&local_38);
  if (iVar1 < 0) {
    printf("[VPP][ERR][%s:%d]%s","PE_VPP_DispFbGetAnchor",199,"call ipc function failed.");
    local_34 = 8;
  }
  else {
    *param_3 = local_20;
    *param_4 = local_1c;
    *param_5 = local_18;
    *param_6 = local_14;
  }
  return local_34;
}
