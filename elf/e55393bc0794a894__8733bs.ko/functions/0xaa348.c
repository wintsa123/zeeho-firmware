// 功能：实现 MgntQuery_NssTxRate：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：MgntQuery_NssTxRate
// 地址：0xaa348
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 MgntQuery_NssTxRate(short param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;

  uVar1 = param_1 - 0xaa;
  bVar4 = 8 < uVar1;
  bVar3 = uVar1 == 9;
  if (9 < uVar1) {
    bVar4 = 6 < (ushort)(param_1 - 0x88U);
    bVar3 = (ushort)(param_1 - 0x88U) == 7;
  }
  if (!bVar4 || bVar3) {
    return 1;
  }
  uVar1 = param_1 - 0xb4;
  bVar4 = 8 < uVar1;
  bVar3 = uVar1 == 9;
  if (9 < uVar1) {
    bVar4 = 6 < (ushort)(param_1 - 0x90U);
    bVar3 = (ushort)(param_1 - 0x90U) == 7;
  }
  if (!bVar4 || bVar3) {
    return 2;
  }
  uVar1 = param_1 - 0xbe;
  bVar4 = 8 < uVar1;
  bVar3 = uVar1 == 9;
  if (9 < uVar1) {
    bVar4 = 6 < (ushort)(param_1 - 0x98U);
    bVar3 = (ushort)(param_1 - 0x98U) == 7;
  }
  if (!bVar4 || bVar3) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
