// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sendmsg、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202e778
// 地址：0x4202e778
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

ssize_t FUN_4202e778(int param_1,int *param_2,int param_3,size_t param_4,int *param_5,int param_6,
                    int *param_7)

{
  int *piVar1;
  ssize_t sVar2;
  iovec local_3c;
  int *local_34;
  int *local_30;
  msghdr local_2c;

  local_3c.iov_base = (void *)(*param_2 + param_3);
  if (param_5 == (int *)0x0) {
    local_2c.msg_namelen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_2c.msg_controllen = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_2c.msg_flags = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_2c.msg_iovlen = 1;
    local_34 = param_5;
    local_30 = param_5;
  }
  else {
    local_2c.msg_namelen = *(socklen_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_2c.msg_controllen = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_2c.msg_flags = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_34 = (int *)(*param_5 + param_6);
    if (local_34 == (int *)0x0) {
      local_2c.msg_iovlen = 1;
    }
    else {
      local_2c.msg_iovlen = 2;
    }
    local_30 = param_7;
  }
  local_2c.msg_name = (void *)0x0;
  local_2c.msg_iov = &local_3c;
  local_3c.iov_len = param_4;
  local_2c.msg_control = (void *)local_2c.msg_namelen;
  do {
    sVar2 = sendmsg(param_1,&local_2c,0x4000);
    if (-1 < sVar2) {
      return sVar2;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return sVar2;
}
