// 功能：实现 user2netname：处理相关业务逻辑；调用 getdomainname、strncpy、strlen、sprintf，使用字符串 "%s.%d@%s"，根据条件分支处理，返回处理结果。
// 名称：user2netname
// 地址：0x41e254f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int user2netname(char *param_1,uid_t param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  char acStack_110 [255];
  undefined1 local_11;

  if (param_3 == (char *)0x0) {
    iVar2 = getdomainname(acStack_110,0x100);
    if (iVar2 < 0) {
      return 0;
    }
  }
  else {
    strncpy(acStack_110,param_3,0xff);
    local_11 = 0;
  }
  sVar1 = strlen(acStack_110);
  if (0xff < sVar1 + 0x12) {
    return 0;
  }
  sprintf(param_1,"%s.%d@%s","unix",param_2,acStack_110);
  sVar1 = strlen(param_1);
  cVar3 = param_1[sVar1 - 1];
  bVar4 = cVar3 == '.';
  if (bVar4) {
    cVar3 = '\0';
  }
  if (bVar4) {
    param_1[sVar1 - 1] = cVar3;
  }
  return 1;
}
