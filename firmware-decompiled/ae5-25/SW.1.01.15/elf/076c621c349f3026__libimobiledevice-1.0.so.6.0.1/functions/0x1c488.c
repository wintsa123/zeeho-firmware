// 功能：功能未能确认；可见对 instproxy_status_get_current_list、plist_array_get_item 的调用。
// 名称：FUN_0001c488
// 地址：0x1c488
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void FUN_0001c488(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  int local_2c;
  uint local_28;
  uint local_24;

  uVar3 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  instproxy_status_get_current_list(param_2,0,0,&local_28,&local_2c);
  if (local_28 != 0 || local_24 != 0) {
    uVar4 = 0;
    if (local_2c == 0) {
      return;
    }
    uVar1 = local_24;
    if (local_24 == 0) {
      uVar1 = local_28;
    }
    if (uVar1 != 0) {
      do {
        plist_array_get_item(local_2c,uVar3);
        uVar5 = *param_3;
        uVar2 = plist_copy();
        plist_array_append_item(uVar5,uVar2);
        bVar6 = 0xfffffffe < uVar3;
        uVar3 = uVar3 + 1;
        uVar4 = uVar4 + bVar6;
        if (local_2c == 0) {
          return;
        }
        bVar6 = local_24 <= uVar4;
        if (uVar4 == local_24) {
          bVar6 = local_28 <= uVar3;
        }
      } while (!bVar6);
    }
  }
  if (local_2c != 0) {
    plist_free();
  }
  return;
}
