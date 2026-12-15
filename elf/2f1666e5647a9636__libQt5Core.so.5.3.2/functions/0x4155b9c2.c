// 功能：QProcess：启动 Detached。
// 名称：startDetached
// 地址：0x4155b9c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::startDetached(QString const&) */

undefined4 QProcess::startDetached(QString *param_1)

{
  undefined4 uVar1;
  int local_24;
  undefined4 local_20;
  undefined4 *local_1c [2];

  FUN_4155b288(&local_24,param_1);
  if (*(int *)(local_24 + 0xc) == *(int *)(local_24 + 8)) {
    uVar1 = 0;
  }
  else {
    FUN_414e7c44(local_1c,&local_24);
    local_20 = *local_1c[0];
    FUN_414d5462();
    FUN_4155d0da(&local_24);
    local_1c[0] = (undefined4 *)QArrayData::shared_null;
    uVar1 = FUN_41579596(&local_20,&local_24,local_1c,0);
    FUN_414d7bdc(local_1c);
    FUN_414d7bdc(&local_20);
  }
  FUN_414dac86(&local_24);
  return uVar1;
}
