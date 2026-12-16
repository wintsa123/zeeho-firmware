// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ff30、FUN_000301fc，读写参数对象字段。
// 名称：FUN_00030214
// 地址：0x30214
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00030214(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_4;
  iVar1 = FUN_0002ff30();
  iVar2 = FUN_000301fc(param_2);
  *param_4 = (((iVar3 + 3U & 0xfffffffc) - 1) + iVar2 & -iVar2) + iVar1;
  return;
}
