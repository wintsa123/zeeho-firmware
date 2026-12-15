// 功能：实现 socket_loopback_server：处理相关业务逻辑；调用 socket、setsockopt、bind、listen、close，根据条件分支处理，返回处理结果。
// 名称：socket_loopback_server
// 地址：0x42184514
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int socket_loopback_server(uint param_1,int param_2)

{
  int __fd;
  int iVar1;
  undefined4 local_2c;
  sockaddr local_28;

  local_28.sa_data._0_2_ = (ushort)((param_1 & 0xff) << 8) | (ushort)(param_1 >> 8) & 0xff;
  local_28.sa_data[6] = '\0';
  local_28.sa_data[7] = '\0';
  local_28.sa_data[8] = '\0';
  local_28.sa_data[9] = '\0';
  local_28.sa_data[10] = '\0';
  local_28.sa_data[0xb] = '\0';
  local_28.sa_data[0xc] = '\0';
  local_28.sa_data[0xd] = '\0';
  local_28.sa_family = 2;
  local_28.sa_data[2] = '\x7f';
  local_28.sa_data[3] = '\0';
  local_28.sa_data[4] = '\0';
  local_28.sa_data[5] = '\x01';
  __fd = socket(2,param_2,0);
  if (-1 < __fd) {
    local_2c = 1;
    setsockopt(__fd,1,2,&local_2c,4);
    iVar1 = bind(__fd,&local_28,0x10);
    if (-1 < iVar1) {
      if (param_2 != 1) {
        return __fd;
      }
      iVar1 = listen(__fd,4);
      if (-1 < iVar1) {
        return __fd;
      }
    }
    close(__fd);
  }
  return -1;
}
