// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 __errno_location、memset、getsockopt、perror、gettimeofday，使用字符串 "getsockopt"，并访问全局量 LAB_0007f964，根据条件分支处理。
// 名称：FUN_0007f8a4
// 地址：0x7f8a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ssize_t FUN_0007f8a4(BIO *param_1,void *param_2,size_t param_3)

{
  ulong *puVar1;
  int iVar2;
  _func_745 *p_Var3;
  _func_745 *p_Var4;
  sockaddr *__addr;
  ssize_t sVar5;
  bio_st *pbVar6;
  void *__fd;
  socklen_t local_b0 [2];
  timeval local_a8;
  _func_745 *local_a0;
  int local_9c;
  undefined1 auStack_98 [116];

  pbVar6 = param_1->next_bio;
  local_b0[0] = 0x70;
  if (param_2 == (void *)0x0) {
    return 0;
  }
  puVar1 = (ulong *)__errno_location();
  *puVar1 = 0;
  memset(auStack_98,0,0x70);
  if ((0 < pbVar6[1].ex_data.dummy) || (0 < (int)pbVar6[2].method)) {
    local_b0[1] = 8;
    iVar2 = getsockopt((int)param_1->ptr,1,0x14,&pbVar6[2].callback,local_b0 + 1);
    if (iVar2 < 0) {
      perror("getsockopt");
    }
    gettimeofday(&local_a8,(__timezone_ptr_t)0x0);
    p_Var3 = (_func_745 *)pbVar6[1].ex_data.dummy;
    if ((int)pbVar6[2].method < local_a8.tv_usec) {
      local_9c = 1000000 - local_a8.tv_usec;
      p_Var3 = p_Var3 + -1;
    }
    else {
      local_9c = -local_a8.tv_usec;
    }
    local_9c = (int)&(pbVar6[2].method)->type + local_9c;
    local_a0 = p_Var3;
    if (local_a8.tv_sec <= (int)p_Var3) {
      local_a0 = p_Var3 + -local_a8.tv_sec;
    }
    p_Var4 = pbVar6[2].callback;
    if ((int)p_Var3 < local_a8.tv_sec) {
      local_a0 = (_func_745 *)0x0;
      local_9c = 1;
    }
    if (p_Var4 == (_func_745 *)0x0) {
      if (pbVar6[2].cb_arg != (char *)0x0) {
LAB_0007f964:
        if ((local_a0 != p_Var4) || ((int)pbVar6[2].cb_arg < local_9c)) goto LAB_0007f970;
      }
    }
    else if ((int)p_Var4 <= (int)local_a0) goto LAB_0007f964;
    iVar2 = setsockopt((int)param_1->ptr,1,0x14,&local_a0,8);
    if (iVar2 < 0) {
      perror("setsockopt");
    }
  }
LAB_0007f970:
  __fd = param_1->ptr;
  if (pbVar6[2].init == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 2;
  }
  __addr = (sockaddr *)FUN_0007879c(auStack_98);
  sVar5 = recvfrom((int)__fd,param_2,param_3,iVar2,__addr,local_b0);
  if (pbVar6[1].num_read == 0) {
    if (-1 < sVar5) {
      BIO_ctrl(param_1,0x2c,0,auStack_98);
      BIO_clear_flags(param_1,0xf);
      goto LAB_0007f9da;
    }
    BIO_clear_flags(param_1,0xf);
  }
  else {
    BIO_clear_flags(param_1,0xf);
    if (-1 < sVar5) goto LAB_0007f9da;
  }
  if ((sVar5 + 1U < 2) && (iVar2 = BIO_dgram_non_fatal_error(*puVar1), iVar2 != 0)) {
    BIO_set_flags(param_1,9);
    pbVar6[1].num_write = *puVar1;
  }
LAB_0007f9da:
  pbVar6 = param_1->next_bio;
  if (((0 < pbVar6[1].ex_data.dummy) || (0 < (int)pbVar6[2].method)) &&
     (iVar2 = setsockopt((int)param_1->ptr,1,0x14,&pbVar6[2].callback,8), iVar2 < 0)) {
    perror("setsockopt");
  }
  return sVar5;
}
