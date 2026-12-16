// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c5700，根据条件分支处理。
// 名称：FUN_000abe54
// 地址：0xabe54
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000abe54(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_1 == 0xff) {
    param_1 = 1;
    uVar1 = 0x989c;
  }
  else if (param_1 == 0xfe) {
    param_1 = 0xd;
    uVar1 = 0x9f68;
  }
  else {
    uVar1 = 0;
  }
  FUN_000c5700(uVar1,param_1,param_2,2,param_3,param_2,param_3);
  return;
}
