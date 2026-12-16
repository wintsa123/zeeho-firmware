// 功能：内部函数：作为内部辅助例程执行数据处理；调用 socket、connect、close，根据条件分支处理，返回处理结果。
// 名称：FUN_0001ec2c
// 地址：0x1ec2c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001ec2c(uint param_1,int param_2)

{
  int __fd;
  int iVar1;
  int iVar2;
  sockaddr local_18;

  local_18.sa_data._0_2_ = (ushort)((param_1 & 0xff) << 8) | (ushort)(param_1 >> 8) & 0xff;
  local_18.sa_family = 2;
  local_18.sa_data[6] = '\0';
  local_18.sa_data[7] = '\0';
  local_18.sa_data[8] = '\0';
  local_18.sa_data[9] = '\0';
  local_18.sa_data[10] = '\0';
  local_18.sa_data[0xb] = '\0';
  local_18.sa_data[0xc] = '\0';
  local_18.sa_data[0xd] = '\0';
  local_18.sa_data[2] = '\x7f';
  local_18.sa_data[3] = '\0';
  local_18.sa_data[4] = '\0';
  local_18.sa_data[5] = '\x01';
  __fd = socket(2,param_2,0);
  if (__fd < 0) {
    iVar2 = -1;
  }
  else {
    iVar1 = connect(__fd,&local_18,0x10);
    iVar2 = __fd;
    if (iVar1 < 0) {
      iVar2 = -1;
      close(__fd);
    }
  }
  return iVar2;
}
