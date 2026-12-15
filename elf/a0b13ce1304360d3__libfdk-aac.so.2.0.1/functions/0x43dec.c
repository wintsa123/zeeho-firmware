// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7d4。
// 名称：FUN_00043dec
// 地址：0x43dec
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00043dec(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (0 < param_2) {
    iVar4 = *(int *)(param_3 + 0xc);
    iVar9 = 0;
    do {
      if (0 < iVar4) {
        iVar6 = 0;
        iVar5 = 0;
        iVar1 = param_3;
        do {
          iVar2 = *(int *)(iVar1 + 0x18);
          iVar1 = iVar1 + 0x18;
          if (0 < iVar2) {
            iVar8 = *param_1 + iVar6 * 4;
            iVar6 = iVar6 + iVar2;
            iVar7 = *(int *)(*param_1 + iVar5 * 4);
            uVar3 = 1;
            if (iVar2 != 1) {
              uVar3 = *(undefined4 *)(iVar8 + 0x24);
            }
            *(undefined4 *)(iVar7 + 2000) = *(undefined4 *)(iVar8 + 0x20);
            if (iVar2 != 1) {
              *(undefined4 *)(iVar7 + 0x7d4) = uVar3;
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != iVar4);
      }
      iVar9 = iVar9 + 1;
      param_1 = param_1 + 1;
    } while (param_2 != iVar9);
  }
  return 0;
}
