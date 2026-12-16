// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，操作全局量 DAT_000c5e24，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005a360
// 地址：0x5a360
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0005a360(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;

  uVar2 = param_1[1];
  puVar3 = &DAT_000c5e24;
  iVar5 = 0;
  do {
    uVar1 = 8 - uVar2;
    uVar4 = 0;
    if ((int)uVar1 < 1) {
      uVar1 = *param_1;
    }
    else {
      if (uVar1 != 0x20) {
        puVar3 = (undefined4 *)*param_1;
      }
      uVar4 = 0;
      if (uVar1 != 0x20) {
        uVar4 = (int)puVar3 << (uVar1 & 0xff);
      }
      uVar1 = FUN_00099df8(param_1 + 2);
      uVar2 = param_1[1] + 0x20;
      *param_1 = uVar1;
    }
    uVar2 = uVar2 - 8;
    param_1[1] = uVar2;
    puVar3 = (undefined4 *)((uVar1 >> (uVar2 & 0xff) | uVar4) & 0xff);
    iVar5 = iVar5 + (int)puVar3;
  } while (puVar3 == (undefined4 *)0xff);
  return iVar5 * 8;
}
