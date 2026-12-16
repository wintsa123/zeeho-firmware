// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、memmove、strcasecmp、sprintf，使用字符串 "ffffffffffffffffffffffffffffffffffffffff"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000122c8
// 地址：0x122c8
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

void FUN_000122c8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  sVar1 = strlen((char *)(param_1 + 2));
  if (sVar1 == 0x18) {
    memmove((void *)((int)param_1 + 0x11),param_1 + 4,0x11);
    *(undefined1 *)(param_1 + 4) = 0x2d;
  }
  iVar2 = strcasecmp((char *)(param_1 + 2),"ffffffffffffffffffffffffffffffffffffffff");
  if (iVar2 == 0) {
    sprintf((char *)(param_1 + 10),"%08x",*param_1,param_4);
    return;
  }
  return;
}
