// 功能：BlueToothServerToApplicationEventHandler：读取 CallbackBp。
// 名称：getCallbackBp
// 地址：0x463f2
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothServerToApplicationEventHandler::getCallbackBp(unsigned int) */

uint spbt::BlueToothServerToApplicationEventHandler::getCallbackBp(uint param_1)

{
  int in_r1;
  uint in_r2;
  uint uVar1;
  bool bVar2;
  int local_1c [2];

  local_1c[0] = *(int *)(in_r1 + 0x14);
  uVar1 = 0;
  if ((*(uint *)(in_r1 + 0x1c) == 0) || (*(uint *)(in_r1 + 0x1c) <= in_r2)) {
    *(undefined4 *)param_1 = 0;
  }
  else {
    while (bVar2 = uVar1 != in_r2, uVar1 = uVar1 + 1, bVar2) {
      FUN_000463c4(local_1c);
    }
    android::sp<spbt::IBlueToothCallback>::sp
              ((sp<spbt::IBlueToothCallback> *)param_1,(sp *)(local_1c[0] + 0x14));
  }
  return param_1;
}
