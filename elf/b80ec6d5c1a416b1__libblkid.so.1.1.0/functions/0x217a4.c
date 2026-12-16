// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、SBORROW4、FUN_00019e60，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000217a4
// 地址：0x217a4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000217a4(undefined4 param_1,int param_2,uint *param_3,undefined4 param_4,uint param_5,
            int param_6,uint param_7,int param_8)

{
  undefined4 uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;

  uVar5 = param_5 + param_7;
  uVar3 = *(ushort *)((int)param_3 + 6);
  iVar8 = param_6 + (uint)CARRY4(param_5,param_7);
  if (param_8 == 0) {
    uVar4 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
    uVar2 = *(uint *)(param_2 + 0x2c) >> 0x18;
    uVar6 = 0 << uVar2 | uVar4 << (uVar2 - 0x20 & 0xff) | uVar4 >> (0x20 - uVar2 & 0xff);
    bVar9 = uVar4 << uVar2 < uVar5;
    if ((int)((uVar6 - iVar8) - (uint)bVar9) < 0 !=
        (SBORROW4(uVar6,iVar8) != SBORROW4(uVar6 - iVar8,(uint)bVar9))) {
      return 0;
    }
    uVar5 = *param_3;
    uVar4 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    uVar5 = *(uint *)(param_2 + 0x4c) >> 0x18;
    uVar6 = uVar4 << uVar5;
    uVar3 = (ushort)param_3[1] << 8 | (ushort)param_3[1] >> 8;
    uVar7 = uVar6 << uVar2;
    uVar5 = (0 << uVar5 | uVar4 << (uVar5 - 0x20 & 0xff) | uVar4 >> (0x20 - uVar5 & 0xff)) << uVar2
            | uVar6 << (uVar2 - 0x20 & 0xff) | uVar6 >> (0x20 - uVar2 & 0xff);
  }
  else {
    uVar2 = *(uint *)(param_2 + 0x2c);
    uVar4 = 0 << (uVar2 & 0xff) | (uint)uVar3 << (uVar2 - 0x20 & 0xff) |
            (uint)(uVar3 >> (0x20 - uVar2 & 0xff));
    bVar9 = (uint)uVar3 << (uVar2 & 0xff) < uVar5;
    if ((int)((uVar4 - iVar8) - (uint)bVar9) < 0 !=
        (SBORROW4(uVar4,iVar8) != SBORROW4(uVar4 - iVar8,(uint)bVar9))) {
      return 0;
    }
    uVar5 = *(uint *)(param_2 + 0x4c);
    uVar4 = *param_3;
    uVar3 = (ushort)param_3[1];
    uVar6 = uVar4 << (uVar5 & 0xff);
    uVar7 = uVar6 << (uVar2 & 0xff);
    uVar5 = (0 << (uVar5 & 0xff) | uVar4 << (uVar5 - 0x20 & 0xff) | uVar4 >> (0x20 - uVar5 & 0xff))
            << (uVar2 & 0xff) | uVar6 << (uVar2 - 0x20 & 0xff) | uVar6 >> (0x20 - uVar2 & 0xff);
  }
  uVar4 = (uint)uVar3 << (uVar2 & 0xff);
  uVar1 = FUN_00019e60(param_1,0,uVar4 + param_5 + uVar7,
                       (0 << (uVar2 & 0xff) | (uint)uVar3 << (uVar2 - 0x20 & 0xff) |
                       (uint)(uVar3 >> (0x20 - uVar2 & 0xff))) +
                       param_6 + uVar5 + CARRY4(param_5,uVar7) + (uint)CARRY4(uVar4,param_5 + uVar7)
                      );
  return uVar1;
}
