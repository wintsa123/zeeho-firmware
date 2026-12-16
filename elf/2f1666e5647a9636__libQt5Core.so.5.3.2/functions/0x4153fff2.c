// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4153f8c0、FUN_4153f8ee、FUN_4154a05e、FUN_415492fe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4153fff2
// 地址：0x4153fff2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4153fff2(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (*(char *)((int)param_1 + 0x42) != '\0') {
    FUN_4153f8c0(param_1 + 0xc);
  }
  if (*(char *)((int)param_1 + 0x2e) != '\0') {
    FUN_4153f8ee(param_1 + 7);
  }
  FUN_4154a05e(param_1 + 4);
  FUN_4154a05e(param_1 + 0x11);
  iVar3 = *param_1;
  if (iVar3 != 0) {
    iVar1 = param_1[5];
    for (uVar2 = 0; (uVar2 & 0xffff) < (uint)(ushort)((short)iVar1 + 1); uVar2 = uVar2 + 1) {
      if (*(int *)(iVar3 + uVar2 * 4) != 0) {
        FUN_415492fe();
        *(undefined4 *)(iVar3 + uVar2 * 4) = 0;
      }
    }
    FUN_415492fe(iVar3);
  }
  FUN_415492fe(param_1);
  return 0;
}
