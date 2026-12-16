// 功能：实现 EXhalbtcoutsrc_PreLoadFirmware：查询、读取或获取所需数据；调用 FUN_000a651c，根据条件分支处理，读写参数对象字段。
// 名称：EXhalbtcoutsrc_PreLoadFirmware
// 地址：0xa895a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_PreLoadFirmware(int param_1)

{
  int iVar1;

  iVar1 = FUN_000a651c();
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x31c) = *(int *)(param_1 + 0x31c) + 1;
  }
  return;
}
