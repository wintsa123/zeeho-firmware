// 功能：实现 debugserver_client_send：设置、写入或发送数据；调用 debug_info_real、service_send，使用字符串 "debugserver_client_send"，并访问全局量 DAT_000287f8，根据条件分支处理。
// 名称：debugserver_client_send
// 地址：0x22650
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int debugserver_client_send(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int local_1c [2];

  local_1c[0] = 0;
  if (((param_1 == (undefined4 *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar2 = param_3;
    debug_info_real("debugserver_client_send","src/debugserver.c",0x77,"sending %d bytes",param_3);
    iVar1 = service_send(*param_1,param_2,param_3,local_1c);
    if (iVar1 + 4U < 5) {
      iVar1 = (int)*(short *)(&DAT_000287f8 + (iVar1 + 4U) * 2);
    }
    else {
      iVar1 = -0x100;
    }
    if (local_1c[0] < 1) {
      debug_info_real("debugserver_client_send","src/debugserver.c",0x7a,
                      "ERROR: sending to device failed.",iVar2);
    }
    if (param_4 != (int *)0x0) {
      *param_4 = local_1c[0];
    }
  }
  return iVar1;
}
