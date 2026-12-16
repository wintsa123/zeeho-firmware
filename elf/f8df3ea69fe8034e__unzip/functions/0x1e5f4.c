// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018c68、FUN_0001a2f0、FUN_0001a2fc，操作全局量 DAT_000d1904、DAT_000d1906，根据条件分支处理，返回处理结果。
// 名称：FUN_0001e5f4
// 地址：0x1e5f4
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0001e5f4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_2c;
  undefined1 auStack_2a [2];
  undefined1 auStack_28 [2];
  undefined1 auStack_26 [4];
  undefined1 auStack_22 [4];
  undefined1 auStack_1e [4];
  undefined1 auStack_1a [4];
  undefined1 auStack_16 [2];
  undefined1 auStack_14 [4];

  iVar1 = FUN_00018c68(&local_2c,0x1a);
  if (iVar1 == 0) {
    return 0x33;
  }
  DAT_000d1904 = local_2c;
  DAT_000d1906 = FUN_0001a2f0(auStack_2a);
  DAT_000d1908 = FUN_0001a2f0(auStack_28);
  DAT_000d18fc = FUN_0001a2fc(auStack_26);
  DAT_000d1900 = FUN_0001a2fc(auStack_22);
  uVar2 = FUN_0001a2fc(auStack_1e);
  _DAT_000d18f4 = CONCAT44(DAT_000d18f8,uVar2);
  uVar2 = FUN_0001a2fc(auStack_1a);
  _DAT_000d18f4 = CONCAT44(uVar2,DAT_000d18f4);
  DAT_000d190a = FUN_0001a2f0(auStack_16);
  DAT_000d190c = FUN_0001a2f0(auStack_14);
  iVar1 = (uint)DAT_000d1906 << 0x1c;
  DAT_0004188c = iVar1;
  if (iVar1 >= 0) {
    DAT_0004188c = DAT_000d18f4;
  }
  if (iVar1 < 0) {
    DAT_000d1900 = *(undefined4 *)(DAT_000c18ac + 0xc);
    DAT_0004188c = *(int *)(DAT_000c18ac + 4);
    _DAT_000d18f4 = *(undefined8 *)(DAT_000c18ac + 4);
  }
  return 0;
}
