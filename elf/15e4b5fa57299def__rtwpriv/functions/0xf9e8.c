// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a24、FUN_0000f8aa、FUN_00020a0e、FUN_00009138，操作全局量 DAT_0003da8c、DAT_0003e4d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000f9e8
// 地址：0xf9e8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000f9e8(byte *param_1,uint param_2,undefined *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;

  if (param_3 == (undefined *)0x0) {
    param_3 = &DAT_0003da8c;
  }
  if (param_3 == (undefined *)0x0) {
    param_3 = &DAT_0003e4d4;
  }
  if (param_1 == (byte *)0x0) {
    iVar2 = FUN_00020a24(1,param_3);
    return iVar2;
  }
  if (param_2 == 0) {
    *param_1 = 0;
    FUN_00020a24(1,param_3);
  }
  iVar2 = FUN_0000f8aa(param_3);
  if (iVar2 == 0) {
    iVar2 = FUN_00020a0e(0x54,param_3);
    return iVar2;
  }
  if ((param_2 & 0xffffff80) == 0) {
    *param_1 = (byte)param_2;
    return 1;
  }
  if ((param_2 & 0xfffff800) == 0) {
    iVar2 = 2;
    bVar5 = 0xc0;
  }
  else if (param_2 >> 0x10 == 0) {
    iVar2 = 3;
    bVar5 = 0xe0;
  }
  else {
    if ((param_2 & 0xffe00000) != 0) {
      puVar3 = (undefined4 *)FUN_00009138();
      *puVar3 = 0x54;
      return -1;
    }
    iVar2 = 4;
    bVar5 = 0xf0;
  }
  iVar4 = iVar2 + -1;
  do {
    bVar1 = (byte)param_2;
    param_2 = param_2 >> 6;
    param_1[iVar4] = bVar1 & 0x3f | 0x80;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *param_1 = bVar5 | (byte)param_2;
  return iVar2;
}
