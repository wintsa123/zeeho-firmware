// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e806、FUN_0009905c、FUN_000806a8，读写参数对象字段。
// 名称：FUN_00095498
// 地址：0x95498
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095498(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  FUN_0009e806(&local_1c,0);
  iVar1 = local_18;
  local_18 = local_18 * 1000;
  iVar3 = (int)local_1c >> 0x1f;
  bVar4 = 0xfffffff5 < local_1c;
  iVar2 = local_1c + 10;
  local_1c = local_1c + 10;
  local_14 = FUN_0009905c(iVar3 + 0x40000000 + (uint)bVar4,iVar1,iVar2);
  local_10 = FUN_0009905c(local_1c);
  local_c = FUN_0009905c(local_18);
  *param_1 = 0x40;
  FUN_000806a8(param_1 + 1,&local_14);
  return;
}
