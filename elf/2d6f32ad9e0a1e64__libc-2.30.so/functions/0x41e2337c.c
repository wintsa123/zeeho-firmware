// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、poll、setsockopt、recvmsg，操作全局量 LAB_41e2341a、DAT_41e6417c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e2337c
// 地址：0x41e2337c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ssize_t FUN_41e2337c(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  ssize_t sVar2;
  int __fd;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_50;
  pollfd local_4c;
  iovec local_44;
  msghdr local_3c;

  __fd = *param_1;
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    local_4c.events = 1;
    local_4c.fd = __fd;
    iVar1 = poll(&local_4c,1,35000);
    if (iVar1 == -1) {
      if (*(int *)((undefined *)0x8 + iVar3) != 4) goto LAB_41e2341a;
    }
    else if ((iVar1 == 0) || ((local_4c.revents & 0x38U) != 0)) goto LAB_41e2341a;
  } while (-1 < (int)((uint)(ushort)local_4c.revents << 0x1f));
  local_3c.msg_control = &DAT_41e6417c;
  local_3c.msg_iov = &local_44;
  local_3c.msg_iovlen = 1;
  local_50 = 1;
  local_3c.msg_name = (void *)0x0;
  local_3c.msg_namelen = 0;
  local_3c.msg_controllen = 0x1c;
  local_3c.msg_flags = 0;
  local_44.iov_base = param_2;
  local_44.iov_len = param_3;
  iVar3 = setsockopt(__fd,1,0x10,&local_50,4);
  if (iVar3 == 0) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    do {
      sVar2 = recvmsg(__fd,&local_3c,0);
      if (-1 < sVar2) {
        if ((-1 < local_3c.msg_flags << 0x1c) && (sVar2 != 0)) {
          return sVar2;
        }
        break;
      }
    } while (*(int *)((undefined *)0x8 + iVar3) == 4);
  }
LAB_41e2341a:
  *(undefined4 *)param_1[0xb] = 0;
  return -1;
}
