// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、socket、dcgettext、warnx、setsockopt，使用字符串 "cannot open UNIX socket"，并访问全局量 DAT_000470fc，根据条件分支处理。
// 名称：FUN_0003c5ac
// 地址：0x3c5ac
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003c5ac(void)

{
  int __fd;
  int iVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_84;
  sockaddr asStack_80 [7];

  memcpy(asStack_80,&DAT_000470fc,0x6e);
  local_84 = 1;
  __fd = socket(1,0x80801,0);
  if (__fd < 0) {
    dcgettext(0,"cannot open UNIX socket",5);
    warnx();
    return __fd;
  }
  iVar1 = setsockopt(__fd,1,0x10,&local_84,4);
  if (iVar1 < 0) {
    dcgettext(0,"cannot set option for UNIX socket",5);
    warnx();
    close(__fd);
    iVar1 = -1;
  }
  else {
    sVar2 = strlen(asStack_80[0].sa_data + 1);
    iVar3 = connect(__fd,asStack_80,sVar2 + 3);
    iVar1 = __fd;
    if (iVar3 < 0) {
      piVar4 = __errno_location();
      if (*piVar4 != 0x6f) {
        dcgettext(0,"cannot connect on UNIX socket",5);
        warnx();
      }
      iVar1 = -1;
      close(__fd);
    }
  }
  return iVar1;
}
