// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getaddrinfo、gai_strerror、av_log、memcpy、freeaddrinfo，使用字符串 "udp_resolve_host: %s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009b19c
// 地址：0x9b19c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0009b19c(int param_1,short *param_2,size_t param_3,int param_4,int param_5,int param_6)

{
  addrinfo *__ai;
  char *pcVar1;
  int __ecode;
  int *piVar2;
  int __optname;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  addrinfo *paVar7;
  int iVar8;
  addrinfo *local_1a0 [25];
  addrinfo local_13c [4];
  undefined1 auStack_b8 [148];

  if (0 < param_5) {
    iVar3 = 0;
    puVar4 = (undefined4 *)(param_4 + -4);
    pcVar6 = (char *)0x0;
    paVar7 = *(addrinfo **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (param_6 == 0) {
      __optname = 0x2b;
    }
    else {
      __optname = 0x2e;
    }
    do {
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
      pcVar1 = (char *)*puVar4;
      if (*param_2 == 2) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0x29;
      }
      local_1a0[0] = (addrinfo *)0x0;
      if ((pcVar1 != (char *)0x0) && (*pcVar1 == '?' || *pcVar1 == '\0')) {
        pcVar1 = (char *)0x0;
      }
      local_13c[0].ai_family = 0;
      local_13c[0].ai_socktype = 2;
      local_13c[0].ai_flags = 0;
      local_13c[0].ai_protocol = iVar8;
      local_13c[0].ai_addrlen = (socklen_t)pcVar6;
      local_13c[0].ai_addr = (sockaddr *)paVar7;
      local_13c[0].ai_canonname = pcVar6;
      local_13c[0].ai_next = paVar7;
      __ecode = getaddrinfo(pcVar1,"0",local_13c,local_1a0);
      __ai = local_1a0[0];
      if (__ecode != 0) {
        local_1a0[0] = (addrinfo *)0x0;
        pcVar1 = gai_strerror(__ecode);
        av_log(0,0x10,"udp_resolve_host: %s\n",pcVar1);
        __ai = local_1a0[0];
      }
      if (__ai == (addrinfo *)0x0) {
        return -2;
      }
      local_13c[0].ai_flags = 0;
      local_1a0[0] = __ai;
      memcpy(&local_13c[0].ai_family,param_2,param_3);
      memcpy(auStack_b8,__ai->ai_addr,__ai->ai_addrlen);
      freeaddrinfo(__ai);
      iVar5 = setsockopt(param_1,iVar5,__optname,local_13c,0x104);
      if (iVar5 < 0) {
        if (param_6 == 0) {
          piVar2 = __errno_location();
          av_strerror(-*piVar2,local_1a0,100);
          av_log(0,0x10,"%s: %s\n","setsockopt(MCAST_BLOCK_SOURCE)",local_1a0);
        }
        else {
          piVar2 = __errno_location();
          av_strerror(-*piVar2,local_1a0,100);
          av_log(0,0x10,"%s: %s\n","setsockopt(MCAST_JOIN_SOURCE_GROUP)",local_1a0);
        }
        return -*piVar2;
      }
    } while (param_5 != iVar3);
  }
  return 0;
}
