// 功能：实现 gethostent：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_0008cfb4，使用字符串 "gethostent"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：gethostent
// 地址：0x8e0a0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * gethostent(void)

{
  hostent *phVar1;
  hostent *phVar2;
  char *local_c;

  local_c = "gethostent";
  if (DAT_0015ea00 == '\0') {
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    phVar2 = (hostent *)(*DAT_0015b40c)();
    phVar1 = (hostent *)0x0;
    if (phVar2 != (hostent *)0x0) {
      FUN_0008cfb4(&local_c,phVar2);
      return phVar2;
    }
  }
  else {
    phVar1 = (hostent *)(*DAT_0015b40c)();
  }
  return phVar1;
}
