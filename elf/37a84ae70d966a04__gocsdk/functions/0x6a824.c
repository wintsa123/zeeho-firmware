// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006d27c、FUN_0006ae68，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006a824
// 地址：0x6a824
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0006a86c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0006a824(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;

  FUN_0006d27c(param_1 + 0x20);
  iVar2 = *(int *)(param_1 + 0x2c);
  if ((uint)(*(int *)(param_1 + 0x30) - iVar2) >> 3 != 0) {
    uVar3 = 0;
    do {
      iVar1 = uVar3 * 8;
      uVar3 = uVar3 + 1;
      uVar4 = *(undefined8 *)(iVar2 + iVar1);
      FUN_0006ae68((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),
                   (int)*(undefined8 *)(*(int *)(param_1 + 0x20) + iVar1),
                   *(undefined4 *)(param_1 + 0x14));
      iVar2 = *(int *)(param_1 + 0x2c);
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x30) - iVar2 >> 3));
  }
  return 0;
}
