// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、FUN_00054886、FUN_000548e4，使用字符串 "Device Discoverability Request TX callback: s…"，根据条件分支处理。
// 名称：FUN_00060950
// 地址：0x60950
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00060950(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00054846(param_1,"Device Discoverability Request TX callback: success=%d",param_2);
  if (param_2 == 0) {
    FUN_00054886(param_1,2);
    FUN_000548e4(param_1,0,100000,param_4);
    return;
  }
  FUN_00054846(param_1,"GO acknowledged Device Discoverability Request - wait for response");
  return;
}
