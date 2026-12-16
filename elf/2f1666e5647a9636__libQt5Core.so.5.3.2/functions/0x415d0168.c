// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415cfa9a、QString::toLatin1_helper、FUN_415d0ee4、FUN_415d0d10、FUN_415d0cfa，操作全局量 LAB_415d01c6，根据条件分支处理，包含循环遍历。
// 名称：FUN_415d0168
// 地址：0x415d0168
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d0168(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  QString aQStack_38 [4];
  int local_34;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined4 *local_28;

  FUN_415cfa9a();
  QString::toLatin1_helper(aQStack_38,(QString *)(param_2 + 4));
  FUN_415d0ee4(auStack_30,param_1 + 0xc);
  do {
    iVar1 = FUN_415d0d10(auStack_30);
    if (iVar1 == 0) {
LAB_415d01c6:
      FUN_415d0cfa(auStack_30);
      FUN_414d7bbc(aQStack_38);
      return;
    }
    uVar2 = *local_28;
    for (; local_2c != 0; local_2c = local_2c + -1) {
      FUN_415cedf2((QString *)&local_34,param_1,uVar2,0x20,aQStack_38);
      if (*(int *)(local_34 + 4) != 0) {
        QString::operator=((QString *)(param_2 + 0x10),(QString *)&local_34);
        FUN_414d7bdc((QString *)&local_34);
        goto LAB_415d01c6;
      }
      FUN_414d7bdc((QString *)&local_34);
    }
    local_28 = local_28 + 1;
  } while( true );
}
