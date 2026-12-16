// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415ce6a8、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历。
// 名称：FUN_415ce6b8
// 地址：0x415ce6b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415ce6b8(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;

  if ((*(int *)*param_1 != 0) != param_2) {
    if (param_2 == 0) {
      FUN_415ce6a8();
    }
    puVar3 = (uint *)*param_1;
    if (puVar3 != (uint *)QListData::shared_null) {
      if (param_2 == 0) {
        do {
          ExclusiveAccess(puVar3);
          uVar2 = *puVar3 ^ 1;
          bVar4 = uVar2 == 0;
          if (bVar4) {
            bVar1 = (bool)hasExclusiveAccess(puVar3);
            uVar2 = 1;
            if (bVar1) {
              uVar2 = 0;
              *puVar3 = 0;
            }
          }
        } while (bVar4 && uVar2 == 1);
      }
      else {
        do {
          ExclusiveAccess(puVar3);
          uVar2 = *puVar3;
          bVar4 = uVar2 == 0;
          if (bVar4) {
            bVar1 = (bool)hasExclusiveAccess(puVar3);
            uVar2 = 1;
            if (bVar1) {
              uVar2 = 0;
              *puVar3 = 1;
            }
          }
        } while (bVar4 && uVar2 == 1);
      }
    }
  }
  return;
}
