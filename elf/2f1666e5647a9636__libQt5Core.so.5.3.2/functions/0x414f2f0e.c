// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dabe4、QDate::shortMonthName、FUN_414d7bdc，操作全局量 DAT_41782be0，根据条件分支处理，包含循环遍历。
// 名称：FUN_414f2f0e
// 地址：0x414f2f0e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414f2f0e(QString *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QString *local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  iVar2 = 0;
  puVar3 = &DAT_41782be0;
  local_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  do {
    FUN_414dabe4((QString *)&local_20,*puVar3);
    iVar2 = iVar2 + 1;
    iVar1 = QString::operator==(param_1,local_20,uStack_1c);
    if (iVar1 != 0) {
      return iVar2;
    }
    puVar3 = puVar3 + 1;
  } while (iVar2 != 0xc);
  iVar2 = 1;
  do {
    QDate::shortMonthName((QDate *)&local_20,iVar2,0);
    iVar1 = operator==(param_1,(QString *)&local_20);
    FUN_414d7bdc((QString *)&local_20);
    if (iVar1 != 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xd);
  return -1;
}
