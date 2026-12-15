// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getenv、strlen、snprintf、dlopen、dlsym，使用字符串 "TSLIB_PLUGINDIR"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010e84
// 地址：0x10e84
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

int FUN_00010e84(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char acStack_418 [1028];

  __s = getenv("TSLIB_PLUGINDIR");
  if (__s == (char *)0x0) {
    __s = "/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/tslib-1.11/_install//usr/local/lib/ts";
  }
  else {
    sVar1 = strlen(__s);
    if (0x3ff < sVar1) {
      return 0;
    }
  }
  snprintf(acStack_418,0x400,"%s/%s.so",__s,param_2);
  iVar2 = dlopen(acStack_418,2);
  if (iVar2 == 0) {
    return 0;
  }
  puVar3 = (undefined4 *)dlsym(iVar2,"mod_init");
  if ((puVar3 == (undefined4 *)0x0) || ((code *)*puVar3 == (code *)0x0)) {
    iVar4 = 0;
    dlclose(iVar2);
  }
  else {
    iVar4 = (*(code *)*puVar3)(param_1,param_3);
    if (iVar4 == 0) {
      dlclose(iVar2);
    }
    else {
      *(int *)(iVar4 + 8) = iVar2;
    }
  }
  return iVar4;
}
