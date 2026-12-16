// 功能：PBAP 客户端建立连接：按 PSM（L2CAP ERTM）或 RFCOMM 通道参数调用 GOEP 建连，保存应用参数并置状态 2。
// 名称：lib_pbap_client_connect
// 地址：0x706fc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

char lib_pbap_client_connect
               (undefined4 param_1,int param_2,int param_3,undefined1 param_4,undefined4 param_5)

{
  char cVar1;

  if (DAT_001722a0 != 0) {
    return 'U';
  }
  if (param_3 == 0) {
    if (param_2 == 0) {
      return 'Q';
    }
    cVar1 = goep_client_create_connection(0x6fbb1,param_1,0,param_2,&DAT_001722a4,0);
  }
  else {
    cVar1 = goep_client_create_connection(0x6fbb1,param_1,param_3,0,&DAT_001722a4,&DAT_000d76b4);
  }
  if (cVar1 == '\0') {
    DAT_001722b0 = param_4;
    DAT_001722cc = param_5;
    DAT_001722a0 = 2;
    return '\0';
  }
  return cVar1;
}
