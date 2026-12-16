// 功能：QEventDispatcherUNIX：注册 SocketNotifier。
// 名称：registerSocketNotifier
// 地址：0x415b8fd8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIX::registerSocketNotifier(QSocketNotifier*) */

void __thiscall
QEventDispatcherUNIX::registerSocketNotifier(QEventDispatcherUNIX *this,QSocketNotifier *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *local_40;
  char local_3c [8];
  char *local_34;
  char *pcStack_30;
  char *local_2c;

  uVar1 = QSocketNotifier::socket(param_1);
  iVar2 = QSocketNotifier::type(param_1);
  iVar6 = *(int *)(this + 4);
  local_40 = operator_new(0xc);
  iVar7 = iVar2 * 0x210 + 0x58 + iVar6;
  *local_40 = param_1;
  local_40[1] = uVar1;
  local_40[2] = iVar2 * 0x210 + 0x1e8 + iVar6;
  iVar5 = 0;
  while ((iVar5 < *(int *)(iVar7 + 4) &&
         (uVar4 = *(uint *)(*(int *)(*(int *)(iVar7 + 8) + iVar5 * 4) + 4), (int)uVar1 <= (int)uVar4
         ))) {
    if (uVar4 == uVar1) {
      local_3c[0] = '\x01';
      local_3c[1] = '\0';
      local_3c[2] = '\0';
      local_3c[3] = '\0';
      local_3c[4] = -0x3a;
      local_3c[5] = '\x01';
      local_3c[6] = '\0';
      local_3c[7] = '\0';
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qeventdispatcher_unix.cpp"
      ;
      pcStack_30 = "virtual void QEventDispatcherUNIX::registerSocketNotifier(QSocketNotifier*)";
      local_2c = "default";
      QMessageLogger::warning
                (local_3c,
                 "QSocketNotifier: Multiple socket notifiers for same socket %d and type %s",uVar1,
                 (&PTR_DAT_41783548)[iVar2]);
    }
    iVar5 = iVar5 + 1;
  }
  FUN_415b969a(iVar7,iVar5,&local_40);
  uVar4 = uVar1;
  if ((int)uVar1 < 0) {
    uVar4 = uVar1 + 0x1f;
  }
  uVar3 = uVar1 & 0x1f;
  if (-1 < (int)-uVar1) {
    uVar3 = -(-uVar1 & 0x1f);
  }
  iVar2 = iVar6 + (iVar2 * 0x84 + ((int)uVar4 >> 5)) * 4;
  *(uint *)(iVar2 + 0x168) = *(uint *)(iVar2 + 0x168) | 1 << (uVar3 & 0xff);
  if (*(int *)(iVar6 + 0x50) < (int)uVar1) {
    *(uint *)(iVar6 + 0x50) = uVar1;
  }
  else {
    *(int *)(iVar6 + 0x50) = *(int *)(iVar6 + 0x50);
  }
  return;
}
