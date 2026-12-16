// 功能：内部函数：作为内部辅助例程执行数据处理；调用 prctl、socket、bind、close，使用字符串 "rtk_btsnoop_net"，并访问全局量 DAT_000361f4，根据条件分支处理。
// 名称：FUN_00020ecc
// 地址：0x20ecc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00020ecc(void)

{
  int __fd;
  int iVar1;
  sockaddr local_30;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;

  prctl(0xf,"rtk_btsnoop_net",0,0,0);
  __fd = socket(2,2,0x11);
  DAT_000361f4 = __fd;
  if (__fd != -1) {
    local_30.sa_data[6] = '\0';
    local_30.sa_data[7] = '\0';
    local_30.sa_data[8] = '\0';
    local_30.sa_data[9] = '\0';
    local_30.sa_data[10] = '\0';
    local_30.sa_data[0xb] = '\0';
    local_30.sa_data[0xc] = '\0';
    local_30.sa_data[0xd] = '\0';
    local_30.sa_family = 2;
    local_30.sa_data[0] = '\"';
    local_30.sa_data[1] = -0x58;
    local_18 = 0;
    local_30.sa_data[2] = -0x40;
    local_30.sa_data[3] = -0x58;
    local_30.sa_data[4] = '\n';
    local_30.sa_data[5] = -0x1e;
    local_20 = 0x205f0002;
    local_1c = 0x30aa8c0;
    iVar1 = bind(__fd,&local_30,0x10);
    if (iVar1 == -1) {
      close(__fd);
      DAT_000361f4 = iVar1;
      return 0;
    }
  }
  return 0;
}
