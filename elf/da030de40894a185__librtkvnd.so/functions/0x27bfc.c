// 功能：内部函数：作为内部辅助例程执行数据处理；调用 prctl、socket、__errno_location、strerror、bw_debug，使用字符串 "rtk_btsnoop_net"，并访问全局量 DAT_00041d08，根据条件分支处理。
// 名称：FUN_00027bfc
// 地址：0x27bfc
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00027bfc(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  sockaddr local_28;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;

  prctl(0xf,"rtk_btsnoop_net",0,0,0);
  DAT_00041d08 = socket(2,2,0x11);
  uVar1 = stdout;
  if (DAT_00041d08 == -1) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    bw_debug(uVar1,"%s socket creation failed: %s","rtk_listen_fn_",pcVar4);
  }
  else {
    local_28.sa_family = 2;
    local_28.sa_data[0] = '\"';
    local_28.sa_data[1] = -0x58;
    local_28.sa_data[6] = '\0';
    local_28.sa_data[7] = '\0';
    local_28.sa_data[8] = '\0';
    local_28.sa_data[9] = '\0';
    local_28.sa_data[10] = '\0';
    local_28.sa_data[0xb] = '\0';
    local_28.sa_data[0xc] = '\0';
    local_28.sa_data[0xd] = '\0';
    local_28.sa_data[2] = -0x40;
    local_28.sa_data[3] = -0x58;
    local_28.sa_data[4] = '\n';
    local_28.sa_data[5] = -0x1e;
    local_10 = 0;
    local_18 = 0x205f0002;
    local_14 = 0x30aa8c0;
    iVar2 = bind(DAT_00041d08,&local_28,0x10);
    uVar1 = stdout;
    if (iVar2 != -1) {
      return 0;
    }
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    bw_debug(uVar1,"%s unable to bind listen socket: %s","rtk_listen_fn_",pcVar4);
  }
  if (DAT_00041d08 == -1) {
    return 0;
  }
  close(DAT_00041d08);
  DAT_00041d08 = 0xffffffff;
  return 0;
}
