// 功能：实现 PE_VPP_PutFrame：设置、写入或发送数据；调用 memcpy、IPC_FunctionCall、printf，使用字符串 "[VPP][ERR][%s:%d]%s"，根据条件分支处理，返回处理结果。
// 名称：PE_VPP_PutFrame
// 地址：0x15034
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 PE_VPP_PutFrame(undefined4 param_1,void *param_2)

{
  int iVar1;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined1 auStack_88 [128];

  local_9c = 0x1018;
  local_98 = 0xff;
  local_94 = 0;
  uStack_90 = 0x94;
  local_8c = param_1;
  memcpy(auStack_88,param_2,0x80);
  iVar1 = IPC_FunctionCall(8,&local_9c,0x94);
  if (iVar1 < 0) {
    printf("[VPP][ERR][%s:%d]%s","PE_VPP_PutFrame",0x85,"call ipc function failed.");
    local_98 = 8;
  }
  return local_98;
}
