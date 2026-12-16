// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN_00014a74、FUN_000126dc、checksum、FUN_00014344，使用字符串 "\'%s\' has invalid checksum (%#hx != %#hx)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013410
// 地址：0x13410
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4 FUN_00013410(int param_1,int param_2,short param_3,int param_4,int param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  int extraout_r3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  int iStack_32c;
  undefined1 auStack_328 [772];

  iVar3 = *(int *)(param_1 + 4);
  uVar2 = 1;
  uVar7 = (1 << *(sbyte *)(iVar3 + 0x6c)) << *(sbyte *)(iVar3 + 0x6d);
  lVar1 = (ulonglong)*(uint *)(iVar3 + 0x5c) * (ulonglong)uVar7;
  uVar4 = (uint)lVar1;
  uVar9 = VectorShiftRight(CONCAT44(uVar7,uVar7),0x20);
  iStack_32c = (int)((ulonglong)uVar9 >> 0x20);
  uVar5 = *(uint *)(iVar3 + 0x5c) * iStack_32c + (int)((ulonglong)lVar1 >> 0x20);
  if (*(short *)(param_4 + 2) != param_3) {
    FUN_00014a74(param_2,auStack_328);
    FUN_000126dc("\'%s\' has invalid checksum (%#hx != %#hx)",auStack_328,param_3,
                 *(undefined2 *)(param_4 + 2));
    iVar3 = FUN_00014344(param_1);
    uVar2 = 0;
    if (iVar3 != 0) {
      uVar2 = FUN_00014448(param_1,param_2);
    }
  }
  uVar9 = *(undefined8 *)(param_5 + 8);
  uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
  bVar8 = uVar6 <= *(uint *)(param_2 + 0x34);
  if (*(uint *)(param_2 + 0x34) == uVar6) {
    bVar8 = (uint)uVar9 <= *(uint *)(param_2 + 0x30);
  }
  if (!bVar8) {
    FUN_00014a74(param_2,auStack_328);
    uVar2 = 0;
    uVar9 = *(undefined8 *)(param_5 + 8);
    FUN_000126dc("\'%s\' has valid size (%llu) greater than size (%llu)",auStack_328,(int)uVar9,
                 (int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)(param_2 + 0x30),
                 *(undefined4 *)(param_2 + 0x34));
  }
  if ((*(int *)(param_2 + 0x34) == 0 && *(int *)(param_2 + 0x30) == 0) &&
     (*(int *)(param_2 + 0x28) != 0)) {
    FUN_00014a74(param_2,auStack_328);
    FUN_000126dc("\'%s\' is empty but start cluster is %#x",auStack_328,
                 *(undefined4 *)(param_2 + 0x28));
    uVar2 = 0;
  }
  if ((*(int *)(param_2 + 0x34) != 0 || *(int *)(param_2 + 0x30) != 0) &&
     ((*(uint *)(param_2 + 0x28) < 2 ||
      (*(uint *)(*(int *)(param_1 + 4) + 0x5c) <= *(uint *)(param_2 + 0x28) - 2)))) {
    FUN_00014a74(param_2,auStack_328);
    FUN_000126dc("\'%s\' points to invalid cluster %#x",auStack_328,*(undefined4 *)(param_2 + 0x28))
    ;
    uVar2 = 0;
  }
  bVar8 = *(uint *)(param_2 + 0x34) <= uVar5;
  if (uVar5 == *(uint *)(param_2 + 0x34)) {
    bVar8 = *(uint *)(param_2 + 0x30) <= uVar4;
  }
  if (!bVar8) {
    FUN_00014a74(param_2,auStack_328);
    uVar2 = 0;
    FUN_000126dc("\'%s\' is larger than clusters heap: %llu > %llu",auStack_328,
                 *(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),uVar4,uVar5);
  }
  if ((*(int *)(param_2 + 0x34) == 0 && *(int *)(param_2 + 0x30) == 0) &&
     ((int)((uint)*(byte *)(param_2 + 0x2f) << 0x1f) < 0)) {
    FUN_00014a74(param_2,auStack_328);
    FUN_000126dc("\'%s\' is empty but marked as contiguous (%#hx)",auStack_328,
                 *(undefined2 *)(param_2 + 0x2c));
    uVar2 = 0;
  }
  if (((int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1b) < 0) &&
     (FUN_00015138(*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),uVar7,
                   (int)uVar7 >> 0x1f), extraout_r3 != 0 || extraout_r2 != 0)) {
    FUN_00014a74(param_2,auStack_328);
    uVar2 = 0;
    FUN_000126dc("\'%s\' directory size %llu is not divisible by %d",auStack_328,
                 *(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),uVar7);
  }
  return uVar2;
}
