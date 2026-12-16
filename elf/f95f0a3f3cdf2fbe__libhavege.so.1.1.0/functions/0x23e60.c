// 功能：实现 cmd_listen：初始化、分配或创建对象并建立所需关联；调用 memcpy、socket、fprintf、setsockopt、close，使用字符串 "%s: can not open UNIX socket "，并访问全局量 DAT_00025130，根据条件分支处理。
// 名称：cmd_listen
// 地址：0x23e60
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

int cmd_listen(undefined4 *param_1)

{
  int __fd;
  int iVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_8c;
  sockaddr asStack_88 [7];

  memcpy(asStack_88,&DAT_00025130,0x6e);
  local_8c = 1;
  __fd = socket(1,0x80801,0);
  if (__fd < 0) {
    fprintf(stderr,"%s: can not open UNIX socket\n",(char *)*param_1);
    return __fd;
  }
  iVar1 = setsockopt(__fd,1,0x10,&local_8c,4);
  if (iVar1 < 0) {
    iVar1 = -1;
    close(__fd);
    fprintf(stderr,"%s: can not set option for UNIX socket\n",(char *)*param_1);
  }
  else {
    sVar2 = strlen(asStack_88[0].sa_data + 1);
    iVar1 = bind(__fd,asStack_88,sVar2 + 3);
    if (iVar1 < 0) {
      close(__fd);
      piVar4 = __errno_location();
      if (*piVar4 == 0x62) {
        iVar1 = -2;
      }
      else {
        iVar1 = -1;
        fprintf(stderr,"%s: can not bind a name to UNIX socket\n",(char *)*param_1);
      }
    }
    else {
      iVar3 = listen(__fd,0x80);
      iVar1 = __fd;
      if (iVar3 < 0) {
        iVar1 = -1;
        close(__fd);
        fprintf(stderr,"%s: can not listen on UNIX socket\n",(char *)*param_1);
      }
    }
  }
  return iVar1;
}
