// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b079c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ab79a
// 地址：0xab79a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000ab79a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;

  local_28 = 0x10;
  local_24 = 0x10;
  local_34 = param_1;
  local_30 = param_2;
  local_2c = param_3;
  local_20 = param_4;
  iVar1 = FUN_000b079c(3,&local_34,&local_28,&local_1c);
  if (iVar1 == 0) {
    *param_5 = local_1c;
    param_5[1] = uStack_18;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
