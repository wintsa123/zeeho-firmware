// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gethostbyname、memcpy、socket、connect、close，根据条件分支处理，返回处理结果。
// 名称：FUN_0001ecf8
// 地址：0x1ecf8
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001ecf8(char *param_1,uint param_2,int param_3)

{
  hostent *phVar1;
  int __fd;
  int iVar2;
  sockaddr local_20;

  phVar1 = gethostbyname(param_1);
  if (phVar1 != (hostent *)0x0) {
    local_20.sa_data._0_2_ = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
    local_20.sa_data[2] = '\0';
    local_20.sa_data[3] = '\0';
    local_20.sa_data[4] = '\0';
    local_20.sa_data[5] = '\0';
    local_20.sa_data[6] = '\0';
    local_20.sa_data[7] = '\0';
    local_20.sa_data[8] = '\0';
    local_20.sa_data[9] = '\0';
    local_20.sa_data[10] = '\0';
    local_20.sa_data[0xb] = '\0';
    local_20.sa_data[0xc] = '\0';
    local_20.sa_data[0xd] = '\0';
    local_20.sa_family = (sa_family_t)phVar1->h_addrtype;
    memcpy(local_20.sa_data + 2,*phVar1->h_addr_list,phVar1->h_length);
    __fd = socket(phVar1->h_addrtype,param_3,0);
    if (-1 < __fd) {
      iVar2 = connect(__fd,&local_20,0x10);
      if (iVar2 < 0) {
        close(__fd);
        return -1;
      }
      return __fd;
    }
  }
  return -1;
}
