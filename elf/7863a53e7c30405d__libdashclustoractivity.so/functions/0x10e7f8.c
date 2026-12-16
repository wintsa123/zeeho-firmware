// 功能：FnClickDialog::changeAutoLight：读取 IPC setItem2 的自动大灯开关位，按原值调用 autoLightOn 或 autoLightOff 刷新样式，并把取反后的状态写回 ipc_set_setItem2。
// 名称：changeAutoLight
// 地址：0x10e7f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::changeAutoLight() */

void __thiscall FnClickDialog::changeAutoLight(FnClickDialog *this)

{
  undefined4 local_20;
  char local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  IpcModule::get_ipc_setItem2();
  if (local_1c != '\0') {
    autoLightOn();
  }
  else {
    autoLightOff();
  }
  IpcModule::ipc_set_setItem2
            (*(undefined4 *)(this + 0x18),local_20,local_1c == '\0',uStack_18,local_14);
  return;
}
