// 功能：实现 gcoOS_WaitForSend：设置、写入或发送数据；调用 select、getsockopt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：gcoOS_WaitForSend
// 地址：0x35da8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_WaitForSend(undefined4 param_1,uint param_2,__time_t param_3,__suseconds_t param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  __suseconds_t *p_Var4;
  uint uVar5;
  int local_a8 [2];
  timeval local_a0;
  fd_set local_98;

  p_Var4 = &local_a0.tv_usec;
  do {
    p_Var4 = p_Var4 + 1;
    *p_Var4 = 0;
  } while (p_Var4 != local_98.fds_bits + 0x1f);
  uVar3 = param_2 & 0x1f;
  uVar5 = param_2 + 0x1f & (int)param_2 >> 0x20;
  if (p_Var4 < local_98.fds_bits + 0x1f) {
    uVar5 = param_2;
  }
  if (-1 < (int)-param_2) {
    uVar3 = -(-param_2 & 0x1f);
  }
  local_98.fds_bits[(int)uVar5 >> 5] = 1 << (uVar3 & 0xff) | local_98.fds_bits[(int)uVar5 >> 5];
  local_a0.tv_sec = param_3;
  local_a0.tv_usec = param_4;
  iVar1 = select(param_2 + 1,(fd_set *)0x0,&local_98,(fd_set *)0x0,&local_a0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff1;
  }
  else if (iVar1 == -1) {
    uVar2 = 0xfffffff9;
  }
  else {
    local_a8[0] = 0;
    local_a8[1] = 4;
    getsockopt(param_2,1,4,local_a8,(socklen_t *)(local_a8 + 1));
    uVar2 = 0;
    if (local_a8[0] != 0) {
      uVar2 = 0xfffffff9;
    }
  }
  return uVar2;
}
