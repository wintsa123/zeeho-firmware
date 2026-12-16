// 功能：实现 ParseDNSServers：解析输入并执行相应处理流程；调用 fopen、fgets、sscanf、strncasecmp、inet_aton，使用字符串 "%10s %15s"，根据条件分支处理，包含循环遍历。
// 名称：ParseDNSServers
// 地址：0x1478f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ParseDNSServers(undefined4 param_1,char *param_2)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  int iVar3;
  in_addr local_15c;
  char acStack_158 [12];
  char acStack_14c [16];
  undefined4 local_13c;
  in_addr_t iStack_138;
  char acStack_128 [255];
  undefined1 local_29;

  __stream = fopen(param_2,"r");
  if (__stream == (FILE *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = 0;
    while( true ) {
      pcVar1 = fgets(acStack_128,0x100,__stream);
      if (pcVar1 == (char *)0x0) break;
      local_29 = 0;
      iVar2 = sscanf(acStack_128,"%10s %15s",acStack_158,acStack_14c);
      if (iVar2 == 2) {
        iVar2 = strncasecmp(acStack_158,"nameserver",10);
        if (iVar2 == 0) {
          iVar2 = inet_aton(acStack_14c,&local_15c);
          if (iVar2 != 0) {
            iVar3 = iVar3 + 1;
            local_13c = 4;
            iStack_138 = local_15c.s_addr;
            mDNS_AddDNSServer(param_1,0,0,&local_13c,0x3500,0,0);
          }
        }
      }
    }
    fclose(__stream);
    iVar3 = -(uint)(iVar3 == 0);
  }
  return iVar3;
}
