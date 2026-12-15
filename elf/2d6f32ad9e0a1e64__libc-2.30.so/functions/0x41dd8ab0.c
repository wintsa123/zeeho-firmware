// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dd8ab0
// 地址：0x41dd8ab0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined8
FUN_41dd8ab0(uint param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6,
            uint param_7,uint param_8,uint param_9,uint param_10,uint param_11,uint param_12)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;

  uVar2 = param_8 >> 2 | ((int)param_8 >> 0x1f) << 0x1e;
  iVar8 = uVar2 + 0x1db;
  uVar3 = param_1 >> 2 | param_2 << 0x1e;
  if ((param_8 & 3) == 0) {
    iVar8 = uVar2 + 0x1da;
  }
  iVar4 = uVar3 + 0x1db;
  if ((param_1 & 3) == 0) {
    iVar4 = uVar3 + 0x1da;
  }
  lVar1 = (ulonglong)(param_1 - param_8) * 0x16d;
  uVar11 = (uint)lVar1;
  uVar2 = param_3 + uVar11;
  iVar10 = iVar8 / 0x19 + (iVar8 % 0x19 >> 0x1f);
  iVar12 = iVar4 / 0x19 + (iVar4 % 0x19 >> 0x1f);
  uVar9 = ((iVar4 - iVar8) - (iVar12 - iVar10)) + ((iVar12 >> 2) - (iVar10 >> 2));
  uVar3 = uVar2 - param_9;
  uVar5 = uVar3 + uVar9;
  uVar6 = uVar5 * 0x18 + param_5;
  uVar7 = uVar6 - param_10;
  iVar8 = ((((((((param_4 +
                 ((param_2 - ((int)param_8 >> 0x1f)) - (uint)(param_1 < param_8)) * 0x16d +
                 (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(param_3,uVar11)) -
                ((int)param_9 >> 0x1f)) - (uint)(uVar2 < param_9)) +
              ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar3,uVar9)) * 3 + (uint)CARRY4(uVar5,uVar5) +
             (uint)CARRY4(uVar5,uVar5 * 2)) * 8 | uVar5 * 3 >> 0x1d) +
           ((int)param_5 >> 0x1f) + (uint)CARRY4(uVar5 * 0x18,param_5)) - ((int)param_10 >> 0x1f)) -
          (uint)(uVar6 < param_10);
  uVar2 = uVar7 * 0x3c + param_6;
  uVar3 = uVar2 - param_11;
  iVar8 = ((((((iVar8 * 0x10 | uVar7 >> 0x1c) - iVar8) - (uint)(uVar7 * 0x10 < uVar7)) * 2 +
            (uint)CARRY4(uVar7 * 0xf,uVar7 * 0xf)) * 2 + (uint)CARRY4(uVar7 * 0x1e,uVar7 * 0x1e) +
           ((int)param_6 >> 0x1f) + (uint)CARRY4(uVar7 * 0x3c,param_6)) - ((int)param_11 >> 0x1f)) -
          (uint)(uVar2 < param_11);
  uVar2 = uVar3 * 0x3c + param_7;
  return CONCAT44(((((((iVar8 * 0x10 | uVar3 >> 0x1c) - iVar8) - (uint)(uVar3 * 0x10 < uVar3)) * 2 +
                    (uint)CARRY4(uVar3 * 0xf,uVar3 * 0xf)) * 2 +
                    (uint)CARRY4(uVar3 * 0x1e,uVar3 * 0x1e) +
                   ((int)param_7 >> 0x1f) + (uint)CARRY4(uVar3 * 0x3c,param_7)) -
                  ((int)param_12 >> 0x1f)) - (uint)(uVar2 < param_12),uVar2 - param_12);
}
