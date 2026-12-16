// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、sprintf、__xstat、FUN_00013a78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00012344
// 地址：0x12344
// 组件：flash_erase
// 反编译器：Ghidra 12.2

bool FUN_00012344(int param_1,undefined4 param_2)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  stat sStack_70;

  if ((int)((uint)*(byte *)(param_1 + 0x34) << 0x1f) < 0) {
    __s = *(char **)(param_1 + 4);
    sVar2 = strlen(__s);
    iVar1 = -(sVar2 + 0x11 & 0xfffffff8);
    sprintf((char *)((int)&sStack_70 + iVar1),__s,param_2);
    iVar1 = __xstat(3,(char *)((int)&sStack_70 + iVar1),&sStack_70);
    return iVar1 == 0;
  }
  iVar1 = FUN_00013a78(param_2);
  return iVar1 == 1;
}
