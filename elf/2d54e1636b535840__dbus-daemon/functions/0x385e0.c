// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000307cc、FUN_00023c74，使用字符串 "client"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000385e0
// 地址：0x385e0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000385e0(int param_1)

{
  int iVar1;
  code *pcVar2;

  *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfb;
  thunk_FUN_000307cc(param_1 + 0x30,0);
  FUN_00023c74(*(undefined4 *)(param_1 + 0x44));
  FUN_00023c74(*(undefined4 *)(param_1 + 0x48));
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    if (*(char **)(param_1 + 4) == "client") {
      pcVar2 = *(code **)(iVar1 + 0x24);
    }
    else {
      pcVar2 = *(code **)(iVar1 + 0x10);
    }
    (*pcVar2)(param_1);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return;
}
