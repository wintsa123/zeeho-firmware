// 功能：QWindowSystemInterfacePrivate：读取 WindowSystemEvent。
// 名称：getWindowSystemEvent
// 地址：0x41ad98b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterfacePrivate::getWindowSystemEvent() */

undefined4 QWindowSystemInterfacePrivate::getWindowSystemEvent(void)

{
  int in_r2;
  undefined4 *in_r3;
  uint *puVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [4];
  int local_20;
  undefined4 *local_1c;

  local_20 = in_r2;
  local_1c = in_r3;
  FUN_41ad9c3a(auStack_24,0x41bfa76c);
  if (((uint *)windowSystemEventQueue)[3] == ((uint *)windowSystemEventQueue)[2]) {
    uVar2 = 0;
  }
  else {
    FUN_41ada694(&local_1c,&windowSystemEventQueue);
    uVar2 = *local_1c;
    FUN_41ada694(&local_20,&windowSystemEventQueue);
    if (1 < *(uint *)windowSystemEventQueue) {
      puVar1 = (uint *)windowSystemEventQueue + ((uint *)windowSystemEventQueue)[2] + 4;
      FUN_41ada694(&local_1c,&windowSystemEventQueue);
      local_20 = (int)local_1c + (local_20 - (int)puVar1);
    }
    QListData::erase((void **)&windowSystemEventQueue);
  }
  FUN_41ad82a4(auStack_24);
  return uVar2;
}
