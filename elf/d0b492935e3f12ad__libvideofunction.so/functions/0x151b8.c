// 功能：实现 PE_VPP_Close：清理、释放相关资源或注销对象；调用 IPC_FunctionCall、printf，使用字符串 "[VPP][ERR][%s:%d]%s"，根据条件分支处理，返回处理结果。
// 名称：PE_VPP_Close
// 地址：0x151b8
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 PE_VPP_Close(undefined4 param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = 0x101c;
  local_18 = 0xff;
  local_14 = 0;
  iVar1 = IPC_FunctionCall(8,&local_1c,0x14,0,param_1);
  if (iVar1 < 0) {
    printf("[VPP][ERR][%s:%d]%s","PE_VPP_Close",0xde,"call ipc function failed.");
    local_18 = 8;
  }
  return local_18;
}
