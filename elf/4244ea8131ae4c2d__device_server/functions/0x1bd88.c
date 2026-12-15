// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_0001ec76、android::Mutex::lock、FUN_0001b4b8、FUN_00020b90、android::Mutex::Autolock::~Autolock，使用字符串 "/tmp/usb_module_parameters_dir_link/apple_dev…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bd88
// 地址：0x1bd88
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bd88(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int extraout_r2;
  uint uVar2;
  int iVar3;
  Mutex *local_1c;
  int iStack_18;

  iVar3 = param_1;
  local_1c = (Mutex *)param_2;
  iStack_18 = param_3;
  iVar1 = FUN_0001ec76(*(undefined4 *)(param_1 + 0x30));
  if (iVar1 == 0x4f) {
    local_1c = (Mutex *)(param_1 + 0x54);
    android::Mutex::lock(local_1c);
    if ((param_2 & 1) != 0) {
      FUN_0001b4b8("/tmp/usb_module_parameters_dir_link/apple_dev_default_mode",param_3);
      if (param_3 == 0) {
        uVar2 = *(uint *)(param_1 + 0x50) & 0xfffffffe;
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x50) | 1;
      }
      *(uint *)(param_1 + 0x50) = uVar2;
    }
    iVar1 = param_2 << 0x1e;
    if (iVar1 < 0) {
      FUN_0001b4b8("/tmp/usb_module_parameters_dir_link/android_default_mode",param_3);
      if (param_3 == 0) {
        uVar2 = *(uint *)(param_1 + 0x50) & 0xfffffffd;
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x50) | 2;
      }
      *(uint *)(param_1 + 0x50) = uVar2;
      FUN_00020b90(*(undefined4 *)(param_1 + 0x2c),param_3);
      iVar1 = extraout_r2;
    }
    if ((int)(param_2 << 0x1d) < 0) {
      FUN_0001b4b8("/tmp/usb_module_parameters_dir_link/android_interface_check",param_3,iVar1,
                   param_2 << 0x1d,iVar3);
      if (param_3 == 0) {
        uVar2 = *(uint *)(param_1 + 0x50) & 0xfffffffb;
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x50) | 4;
      }
      *(uint *)(param_1 + 0x50) = uVar2;
    }
    android::Mutex::Autolock::~Autolock((Autolock *)&local_1c);
  }
  return 0;
}
