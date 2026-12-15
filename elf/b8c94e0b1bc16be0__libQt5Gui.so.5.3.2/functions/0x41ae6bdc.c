// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ae6b7a、QListData::remove，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41ae6bdc
// 地址：0x41ae6bdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41ae6bdc(int *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;

  puVar2 = (uint *)*param_1;
  uVar3 = puVar2[2];
  iVar6 = puVar2[3] - uVar3;
  if (0 < iVar6) {
    puVar1 = puVar2 + uVar3 + 4;
    do {
      puVar4 = puVar1;
      if (puVar2 + puVar2[3] + 4 == puVar4) {
        return 0;
      }
      puVar1 = puVar4 + 1;
    } while (*puVar4 != *param_2);
    iVar5 = (int)puVar4 - (int)(puVar2 + uVar3 + 4);
    if (iVar5 != -4) {
      if ((-1 < iVar5) && (iVar5 >> 2 < iVar6)) {
        if (1 < *puVar2) {
          FUN_41ae6b7a(param_1,puVar2[1]);
        }
        QListData::remove((int)param_1);
      }
      return 1;
    }
  }
  return 0;
}
