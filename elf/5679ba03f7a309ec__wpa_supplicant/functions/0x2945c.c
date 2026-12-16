// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000208cc、FUN_000208e8、FUN_000204c8、strlen、FUN_0002941a，使用字符串 "SAE: SSID"，根据条件分支处理。
// 名称：FUN_0002945c
// 地址：0x2945c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0002945c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,char *param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  char *local_2c;
  undefined4 local_28;
  size_t local_24;

  local_28 = param_5;
  local_30 = param_4;
  FUN_000208cc(2,"SAE: SSID",param_2,param_3);
  FUN_000208e8(2,"SAE: password",param_4,param_5);
  if (param_6 == (char *)0x0) {
    uVar2 = 1;
  }
  else {
    FUN_000204c8(2,"SAE: password identifier: %s",param_6);
    local_2c = param_6;
    local_24 = strlen(param_6);
    uVar2 = 2;
  }
  iVar1 = FUN_0002941a(param_1,param_2,param_3,uVar2,&local_30,&local_28,param_7);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_000208a8(2,"SAE: pwd-seed",param_7,param_1);
    uVar2 = 0;
  }
  return uVar2;
}
