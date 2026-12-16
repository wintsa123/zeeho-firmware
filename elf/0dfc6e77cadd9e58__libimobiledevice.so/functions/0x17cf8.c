// 功能：实现 socket_create：初始化、分配或创建对象并建立所需关联；调用 socket、perror、setsockopt、bind、listen，使用字符串 "socket()"，根据条件分支处理，返回处理结果。
// 名称：socket_create
// 地址：0x17cf8
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int socket_create(uint param_1)

{
  int __fd;
  int iVar1;
  char *__s;
  undefined4 local_2c;
  sockaddr local_28;

  local_2c = 1;
  __fd = socket(2,1,6);
  if (__fd < 0) {
    perror("socket()");
  }
  else {
    iVar1 = setsockopt(__fd,1,2,&local_2c,4);
    if (iVar1 == -1) {
      __s = "setsockopt()";
    }
    else {
      local_28.sa_family = 2;
      local_28.sa_data._0_2_ = (ushort)((param_1 & 0xff) << 8) | (ushort)(param_1 >> 8) & 0xff;
      local_28.sa_data[6] = '\0';
      local_28.sa_data[7] = '\0';
      local_28.sa_data[8] = '\0';
      local_28.sa_data[9] = '\0';
      local_28.sa_data[10] = '\0';
      local_28.sa_data[0xb] = '\0';
      local_28.sa_data[0xc] = '\0';
      local_28.sa_data[0xd] = '\0';
      local_28.sa_data[2] = '\x7f';
      local_28.sa_data[3] = '\0';
      local_28.sa_data[4] = '\0';
      local_28.sa_data[5] = '\x01';
      iVar1 = bind(__fd,&local_28,0x10);
      if (-1 < iVar1) {
        iVar1 = listen(__fd,1);
        if (iVar1 == -1) {
          perror("listen()");
          socket_close(__fd);
          return -1;
        }
        return __fd;
      }
      __s = "bind()";
    }
    perror(__s);
    socket_close(__fd);
  }
  return -1;
}
