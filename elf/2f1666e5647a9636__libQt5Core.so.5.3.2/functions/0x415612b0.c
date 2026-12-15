// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::split、FUN_41513156、FUN_414dac86、FUN_414d7bdc，操作全局量 LAB_41561356，根据条件分支处理，包含循环遍历。
// 名称：FUN_415612b0
// 地址：0x415612b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415612b0(int *param_1,undefined4 param_2,QString *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_2c;
  int local_28;
  int aiStack_24 [2];

  (**(code **)(*param_1 + 8))(&local_2c,param_1);
  uVar3 = 0;
  if (*(int *)(local_2c + 4) != 0) {
    QString::split(&local_28,&local_2c,0x2f,1,1);
    QString::split(aiStack_24,param_2,0x2f,1,1);
    iVar1 = FUN_41513156(aiStack_24);
    iVar2 = FUN_41513156(&local_28);
    if (iVar1 <= iVar2) {
      iVar1 = 0;
      while ((iVar2 = FUN_41513156(aiStack_24), iVar1 < iVar2 &&
             (iVar2 = operator==((QString *)(local_28 + 0x10 + (*(int *)(local_28 + 8) + iVar1) * 4)
                                 ,(QString *)
                                  (aiStack_24[0] + 0x10 + (*(int *)(aiStack_24[0] + 8) + iVar1) * 4)
                                ), iVar2 != 0))) {
        iVar1 = iVar1 + 1;
      }
      iVar2 = FUN_41513156(aiStack_24);
      if (iVar2 == iVar1) {
        if ((param_3 != (QString *)0x0) && (iVar2 = FUN_41513156(&local_28), iVar1 < iVar2)) {
          QString::operator=(param_3,(QString *)
                                     (local_28 + 0x10 + (iVar1 + *(int *)(local_28 + 8)) * 4));
        }
        uVar3 = 1;
        FUN_414dac86(aiStack_24);
        FUN_414dac86(&local_28);
        goto LAB_41561356;
      }
    }
    uVar3 = 0;
    FUN_414dac86(aiStack_24);
    FUN_414dac86(&local_28);
  }
LAB_41561356:
  FUN_414d7bdc(&local_2c);
  return uVar3;
}
