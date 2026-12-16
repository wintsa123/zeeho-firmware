// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_414ee6b8，操作全局量 DAT_415e1530、DAT_415e1538，根据条件分支处理，包含循环遍历。
// 名称：FUN_414f0714
// 地址：0x414f0714
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414f0714(int param_1,byte param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar4;
  undefined1 *puVar3;
  uint uVar5;

  if (param_1 == 0) {
    iVar1 = 1;
  }
  else if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x70);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x6c) == 0) {
        if (param_3 < 8) {
          uVar5 = *(uint *)(param_1 + 0x24);
          *(uint *)(param_1 + 0x24) = param_3 + uVar5;
          uVar2 = 0;
          if ((CARRY4(param_3,uVar5)) &&
             (iVar1 = *(int *)(param_1 + 0x20) + 1, *(int *)(param_1 + 0x20) = iVar1, iVar1 == 0)) {
            uVar2 = 2;
          }
          *(undefined4 *)(param_1 + 0x70) = uVar2;
          FUN_414ee6b8(param_1,param_2 & (&DAT_415e1530)[param_3] | (&DAT_415e1538)[param_3]);
          puVar4 = (undefined1 *)(param_1 + 0x2a);
          do {
            puVar3 = puVar4 + 1;
            *puVar4 = 0;
            puVar4 = puVar3;
          } while ((undefined1 *)(param_1 + 0x6a) != puVar3);
          *(undefined4 *)(param_1 + 0x20) = 0;
          *(undefined4 *)(param_1 + 0x24) = 0;
          *(undefined4 *)(param_1 + 0x6c) = 1;
          return *(int *)(param_1 + 0x70);
        }
        iVar1 = 4;
      }
      else {
        iVar1 = 3;
      }
      *(int *)(param_1 + 0x70) = iVar1;
    }
  }
  return iVar1;
}
