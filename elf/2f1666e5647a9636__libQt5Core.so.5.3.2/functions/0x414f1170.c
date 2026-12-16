// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_ldivmod、CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414f1170
// 地址：0x414f1170
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

longlong FUN_414f1170(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  longlong lVar13;

  if ((int)param_1 < 0) {
    param_1 = param_1 + 1;
  }
  if (0xe - param_2 < 0) {
    iVar1 = 0xb;
  }
  else {
    iVar1 = 0;
  }
  uVar4 = ((0xe - param_2) - iVar1) / 0xc;
  uVar7 = (param_1 + 0x12c0) - uVar4;
  iVar8 = ((((int)param_1 >> 0x1f) + (uint)(0xffffed3f < param_1)) - ((int)uVar4 >> 0x1f)) -
          (uint)(param_1 + 0x12c0 < uVar4);
  iVar1 = (uVar4 * 0xc + param_2 + -3) * 0x99 + 2;
  if (iVar1 < 0) {
    iVar3 = 4;
  }
  else {
    iVar3 = 0;
  }
  uVar4 = param_3 + (iVar1 - iVar3) / 5;
  uVar9 = (uint)((ulonglong)uVar7 * 0x16d);
  uVar10 = uVar9 + uVar4;
  if (iVar8 < 0) {
    uVar6 = 3;
  }
  else {
    uVar6 = 0;
  }
  uVar5 = uVar7 - uVar6;
  iVar1 = iVar8 - (uint)(uVar7 < uVar6);
  if (iVar1 < 0) {
    bVar11 = 0xfffffffc < uVar5;
    uVar5 = uVar5 + 3;
    iVar1 = iVar1 + (uint)bVar11;
  }
  uVar6 = uVar5 >> 2 | iVar1 << 0x1e;
  uVar5 = uVar6 + uVar10;
  if (iVar8 < 0) {
    uVar2 = 99;
  }
  else {
    uVar2 = 0;
  }
  uVar12 = __aeabi_ldivmod(uVar7 - uVar2,iVar8 - (uint)(uVar7 < uVar2),100,0,param_4);
  if (iVar8 < 0) {
    uVar2 = 399;
  }
  else {
    uVar2 = 0;
  }
  lVar13 = __aeabi_ldivmod(uVar7 - uVar2,iVar8 - (uint)(uVar7 < uVar2),400,0,param_4);
  return lVar13 + CONCAT44((((iVar1 >> 2) +
                            iVar8 * 0x16d + (int)((ulonglong)uVar7 * 0x16d >> 0x20) +
                            ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar9,uVar4) +
                            (uint)CARRY4(uVar6,uVar10)) - (int)((ulonglong)uVar12 >> 0x20)) -
                           (uint)(uVar5 < (uint)uVar12),uVar5 - (uint)uVar12) + -0x7d2d;
}
