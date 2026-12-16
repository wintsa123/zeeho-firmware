// 功能：实现 companion_proxy_stop_listening_for_devices：清理、释放相关资源或注销对象；调用 FUN_00022bbc、FUN_00022bb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：companion_proxy_stop_listening_for_devices
// 地址：0x219d4
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 companion_proxy_stop_listening_for_devices(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = *param_1;
  *param_1 = 0;
  if (param_1[1] == 0) {
    *param_1 = uVar1;
    return 0;
  }
  FUN_00022bbc();
  FUN_00022bb8(param_1[1]);
  param_1[1] = 0;
  *param_1 = uVar1;
  return 0;
}
