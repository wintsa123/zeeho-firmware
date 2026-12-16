// 功能：实现 gethostbyname2：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_0008cfb4，使用字符串 "gethostbyname2"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：gethostbyname2
// 地址：0x8e110
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

hostent * gethostbyname2(char *__name,int __af)

{
  hostent *phVar1;
  hostent *phVar2;
  char *local_14;

  local_14 = "gethostbyname2";
  if (DAT_0015ea00 == '\0') {
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    phVar2 = (hostent *)(*DAT_0015b410)(__name,__af);
    phVar1 = (hostent *)0x0;
    if (phVar2 != (hostent *)0x0) {
      FUN_0008cfb4(&local_14,phVar2);
      return phVar2;
    }
  }
  else {
    phVar1 = (hostent *)(*DAT_0015b410)();
  }
  return phVar1;
}
