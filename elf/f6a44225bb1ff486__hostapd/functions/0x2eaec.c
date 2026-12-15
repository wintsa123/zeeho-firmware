// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032538、FUN_00033fae、FUN_0003247e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002eaec
// 地址：0x2eaec
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002eaec(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int local_10;
  undefined4 uStack_c;

  local_10 = param_3;
  uStack_c = param_4;
  FUN_00032538(0x2ec45,param_1,0,param_4,param_1,param_2);
  if (*(int *)(param_1 + 0x200) != 0) {
    FUN_00033fae(&local_10);
    uVar1 = *(int *)(*(int *)(param_1 + 0x200) + 0x5c) - local_10;
    FUN_0003247e((uVar1 & ~((int)uVar1 >> 0x1f)) + 1,0,0x2ec45,param_1,0);
  }
  return;
}
