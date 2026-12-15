// 功能：实现 mobileactivation_deactivate：处理相关业务逻辑；调用 FUN_000211a0、plist_free，使用字符串 "DeactivateRequest"，根据条件分支处理，返回处理结果。
// 名称：mobileactivation_deactivate
// 地址：0x214ac
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 mobileactivation_deactivate(int param_1)

{
  undefined4 uVar1;
  undefined4 local_c;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    local_c = 0;
    uVar1 = FUN_000211a0(param_1,"DeactivateRequest",0,&local_c);
    plist_free(local_c);
  }
  return uVar1;
}
