// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00019e60，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021928
// 地址：0x21928
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00021928(undefined4 param_1,int param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;

  uVar6 = *param_3;
  if (param_4 == 0) {
    uVar7 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18;
    uVar6 = *(uint *)(param_2 + 0x4c) >> 0x18;
    uVar1 = *(uint *)(param_2 + 0x2c);
    uVar3 = ((ushort)param_3[1] & 0xff) << 8 | (uint)(ushort)((ushort)param_3[1] >> 8);
    uVar5 = *(ushort *)((int)param_3 + 6) << 8 | *(ushort *)((int)param_3 + 6) >> 8;
    uVar2 = uVar3 + (uVar7 << uVar6);
    uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
    iVar4 = (0 << uVar6 | uVar7 << (uVar6 - 0x20 & 0xff) | uVar7 >> (0x20 - uVar6 & 0xff)) +
            (uint)CARRY4(uVar3,uVar7 << uVar6);
  }
  else {
    uVar3 = *(uint *)(param_2 + 0x4c);
    uVar7 = uVar6 << (uVar3 & 0xff);
    uVar5 = *(ushort *)((int)param_3 + 6);
    uVar2 = (ushort)param_3[1] + uVar7;
    uVar1 = *(uint *)(param_2 + 0x2c);
    iVar4 = (0 << (uVar3 & 0xff) | uVar6 << (uVar3 - 0x20 & 0xff) | uVar6 >> (0x20 - uVar3 & 0xff))
            + (uint)CARRY4((uint)(ushort)param_3[1],uVar7);
  }
  FUN_00019e60(param_1,uVar1,uVar2 << (uVar1 & 0xff),
               iVar4 << (uVar1 & 0xff) | uVar2 << (uVar1 - 0x20 & 0xff) |
               uVar2 >> (0x20 - uVar1 & 0xff),(uint)uVar5 << (uVar1 & 0xff),
               0 << (uVar1 & 0xff) | (uint)uVar5 << (uVar1 - 0x20 & 0xff) |
               (uint)(uVar5 >> (0x20 - uVar1 & 0xff)));
  return;
}
