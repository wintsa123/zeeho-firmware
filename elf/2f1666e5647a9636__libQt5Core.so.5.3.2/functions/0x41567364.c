// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、FUN_41550428、FUN_414d7bdc、QString::lastIndexOf、QString::left，操作全局量 LAB_415673ba、DAT_4167f4a2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41567364
// 地址：0x41567364
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41567364(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined *puVar2;
  int local_2c;
  int iStack_28;
  int local_24 [2];

  local_2c = *(int *)(param_1 + 0x18);
  FUN_414d5462();
  if ((param_3 & 0x1000) != 0) {
    FUN_41550428(&iStack_28,param_1 + 0x18,0);
    iVar1 = local_2c;
    local_2c = iStack_28;
    iStack_28 = iVar1;
    FUN_414d7bdc(&iStack_28);
  }
  if ((int)(param_3 << 0x14) < 0) {
    iVar1 = QString::lastIndexOf((QString *)(param_1 + 0x18),0x2f,0xffffffff,1);
    if (iVar1 == -1) goto LAB_415673ba;
    QString::left((int)local_24);
    iVar1 = local_24[0];
    local_24[0] = local_2c;
    local_2c = iVar1;
    FUN_414d7bdc(local_24);
  }
  if ((int)(param_3 << 0x15) < 0) {
    while ((1 < *(int *)(local_2c + 4) &&
           (iVar1 = QString::endsWith((QString *)&local_2c,0x2f,1), iVar1 != 0))) {
      QString::chop((QString *)&local_2c,1);
    }
  }
  if ((param_4 == 0xff) || ((param_3 & 0xc00000) != 0)) {
    puVar2 = &DAT_4167f4a2;
  }
  else {
    puVar2 = &DAT_4167f4de;
  }
  FUN_41563d94(param_2,(QString *)&local_2c,param_3,puVar2);
LAB_415673ba:
  FUN_414d7bdc((QString *)&local_2c);
  return;
}
