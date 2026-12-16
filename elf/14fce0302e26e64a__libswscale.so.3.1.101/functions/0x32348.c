// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032348
// 地址：0x32348
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00032348(undefined1 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;

  if (0 < param_6) {
    param_5 = param_5 >> 1;
    puVar5 = param_1 + param_9 + 2;
    iVar7 = 0;
    iVar6 = param_7 + 1 + param_2;
    param_2 = param_2 + 1;
    do {
      if (0 < param_5) {
        puVar4 = (undefined1 *)(param_3 + -1);
        puVar3 = (undefined1 *)(param_4 + -1);
        iVar2 = 0;
        puVar1 = param_1;
        do {
          *(undefined1 *)(param_2 + -1 + iVar2 * 2) = *puVar1;
          puVar4 = puVar4 + 1;
          *puVar4 = puVar1[1];
          *(undefined1 *)(param_2 + iVar2 * 2) = puVar1[2];
          iVar2 = iVar2 + 1;
          puVar3 = puVar3 + 1;
          *puVar3 = puVar1[3];
          puVar1 = puVar1 + 4;
        } while (param_5 != iVar2);
        iVar2 = 0;
        do {
          *(undefined1 *)(param_7 + -1 + param_2 + iVar2 * 2) = puVar5[iVar2 * 4 + -2];
          *(undefined1 *)(iVar6 + iVar2 * 2) = puVar5[iVar2 * 4];
          iVar2 = iVar2 + 1;
        } while (param_5 != iVar2);
      }
      iVar7 = iVar7 + 2;
      param_3 = param_3 + param_8;
      param_4 = param_4 + param_8;
      param_1 = param_1 + param_9 * 2;
      puVar5 = puVar5 + param_9 * 2;
      iVar6 = iVar6 + param_7 * 2;
      param_2 = param_2 + param_7 * 2;
    } while (iVar7 < param_6);
  }
  return;
}
