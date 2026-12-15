// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getaddrinfo、memcpy、fprintf、freeaddrinfo，使用字符串 "getaddrinfo error %d for %s"，根据条件分支处理。
// 名称：FUN_00014714
// 地址：0x14714
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_00014714(char *param_1,void *param_2)

{
  size_t __n;
  addrinfo *local_10;
  int local_c;

  local_10 = (addrinfo *)0x0;
  local_c = getaddrinfo(param_1,(char *)0x0,(addrinfo *)0x0,&local_10);
  if (local_c == 0) {
    if (local_10->ai_addr->sa_family == 10) {
      __n = 0x1c;
    }
    else {
      __n = 0x10;
    }
    memcpy(param_2,local_10->ai_addr,__n);
  }
  else {
    fprintf(stderr,"getaddrinfo error %d for %s",local_c,param_1);
  }
  if (local_10 != (addrinfo *)0x0) {
    freeaddrinfo(local_10);
  }
  return;
}
