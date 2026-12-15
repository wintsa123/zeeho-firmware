// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41575e62、QListData::remove，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41575ea6
// 地址：0x41575ea6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41575ea6(QListData *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;

  puVar5 = *(uint **)param_1;
  uVar2 = puVar5[2];
  iVar6 = puVar5[3] - uVar2;
  if (0 < iVar6) {
    puVar1 = puVar5 + uVar2 + 4;
    do {
      puVar3 = puVar1;
      if (puVar5 + puVar5[3] + 4 == puVar3) {
        return 0;
      }
      puVar1 = puVar3 + 1;
    } while (*puVar3 != *param_2);
    iVar4 = (int)puVar3 - (int)(puVar5 + uVar2 + 4);
    if (iVar4 != -4) {
      if ((-1 < iVar4) && (iVar4 >> 2 < iVar6)) {
        if (1 < *puVar5) {
          FUN_41575e62(param_1);
        }
        QListData::remove(param_1,iVar4 >> 2);
      }
      return 1;
    }
  }
  return 0;
}
