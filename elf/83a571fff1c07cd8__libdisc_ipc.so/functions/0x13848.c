// 功能：实现 DI_IF_Servo_GetVersion：查询、读取或获取所需数据；调用 IPC_FunctionCall、strncpy，根据条件分支处理。
// 名称：DI_IF_Servo_GetVersion
// 地址：0x13848
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

void DI_IF_Servo_GetVersion(char *param_1)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_20 = 0;
  local_24 = 0x100c;
  local_10 = 0;
  uStack_c = uStack_1c;
  iVar1 = IPC_FunctionCall(0x15,&local_24,0x1c);
  if (-1 < iVar1) {
    strncpy(param_1,(char *)&uStack_1c,0x14);
  }
  return;
}
