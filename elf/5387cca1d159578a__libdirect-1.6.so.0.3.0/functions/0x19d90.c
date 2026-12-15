// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、sprintf、dlopen、dlerror、direct_messages_dlerror，使用字符串 "/home/feng.yang/8269/8368-xu-prebuitsrc/prebu…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00019d90
// 地址：0x19d90
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00019d90(undefined4 *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  char *__s;
  char *param0;
  char *__s_00;
  undefined4 auStack_28 [2];

  __s = (char *)*param_1;
  if (*__s == '/') {
    sVar1 = 0;
    __s_00 = "";
  }
  else {
    __s_00 = (char *)direct_config[5];
    if (__s_00 == (char *)0x0) {
      sVar1 = 0x79;
      __s_00 =
      "/home/feng.yang/8269/8368-xu-prebuitsrc/prebuiltsrc/thirdparty/DirectFB-1.6.3/_install//usr/local/lib/directfb-1.6-0-pure"
      ;
    }
    else {
      sVar1 = strlen(__s_00);
    }
  }
  sVar2 = strlen(__s);
  sVar3 = strlen(param_2);
  iVar4 = -(sVar3 + sVar2 + sVar1 + 10 & 0xfffffff8);
  param0 = (char *)((int)auStack_28 + iVar4 + 8);
  *(char **)((int)auStack_28 + iVar4) = param_2;
  sprintf(param0,"%s/%s/%s",__s_00,__s,*(char **)((int)auStack_28 + iVar4));
  iVar4 = dlopen(param0,2);
  if ((iVar4 == 0) && (-1 < *direct_config << 0x1c)) {
    uVar5 = dlerror();
    direct_messages_dlerror(uVar5,"Direct/Modules: Unable to dlopen `%s\'!\n",param0);
  }
  return iVar4;
}
