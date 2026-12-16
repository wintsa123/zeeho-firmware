// 功能：实现 socket_connect：初始化、分配或创建对象并建立所需关联；调用 __errno_location、gethostbyname、fprintf、socket、perror，使用字符串 "%s: unknown host \'%s\' "，并访问全局量 DAT_0003ab04，根据条件分支处理。
// 名称：socket_connect
// 地址：0x17da8
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int socket_connect(char *param_1,uint param_2)

{
  ushort uVar1;
  int *piVar2;
  hostent *phVar3;
  int __fd;
  int iVar4;
  undefined4 local_2c;
  sockaddr local_28;

  local_2c = 1;
  if (param_1 == (char *)0x0) {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
  }
  else {
    phVar3 = gethostbyname(param_1);
    if (phVar3 == (hostent *)0x0) {
      if (1 < DAT_0003ab04) {
        fprintf(stderr,"%s: unknown host \'%s\'\n","socket_connect",param_1);
      }
    }
    else if (*phVar3->h_addr_list == (char *)0x0) {
      if (1 < DAT_0003ab04) {
        fprintf(stderr,"%s: gethostbyname returned NULL address!\n","socket_connect");
      }
    }
    else {
      __fd = socket(2,1,6);
      if (__fd < 0) {
        perror("socket()");
      }
      else {
        iVar4 = setsockopt(__fd,1,2,&local_2c,4);
        if (iVar4 != -1) {
          local_28.sa_data._6_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_28.sa_data._10_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uVar1 = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
          local_28.sa_data._2_4_ = *(undefined4 *)*phVar3->h_addr_list;
          local_28.sa_data[0] = (char)uVar1;
          local_28.sa_data[1] = (char)(uVar1 >> 8);
          local_28.sa_family = 2;
          iVar4 = connect(__fd,&local_28,0x10);
          if (iVar4 < 0) {
            perror("connect");
            socket_close(__fd);
            return -2;
          }
          return __fd;
        }
        perror("setsockopt()");
        socket_close(__fd);
      }
    }
  }
  return -1;
}
