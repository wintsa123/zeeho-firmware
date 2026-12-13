// 功能：功能未能确认；可见对 plist_free 的调用。
// 名称：mobileactivation_activate
// 地址：0x213e0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 mobileactivation_activate(int param_1,int param_2)

{
  undefined4 uVar1;
  uint local_c;

  local_c = (uint)(param_2 == 0);
  if (param_1 == 0) {
    local_c = 1;
  }
  if (local_c == 0) {
    uVar1 = FUN_000211a0(param_1,"HandleActivationInfoRequest",param_2,&local_c);
    plist_free(local_c);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
