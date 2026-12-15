// 功能：实现 getdomainname：处理相关业务逻辑；调用 uname、strlen、memcpy，根据条件分支处理，返回处理结果。
// 名称：getdomainname
// 地址：0x41e03fd8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getdomainname(char *__name,size_t __len)

{
  int iVar1;
  size_t sVar2;
  uint __n;
  utsname uStack_198;

  iVar1 = uname(&uStack_198);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    sVar2 = strlen(uStack_198.domainname);
    __n = sVar2 + 1;
    if (__len <= sVar2 + 1) {
      __n = __len;
    }
    memcpy(__name,uStack_198.domainname,__n);
    iVar1 = 0;
  }
  return iVar1;
}
