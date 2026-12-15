// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a6398，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a9f88
// 地址：0xa9f88
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a9f88(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int extraout_r3;
  undefined8 uVar2;

  if ((param_1 == 0) ||
     (uVar2 = FUN_000a6398(param_1 + 0x2b0,param_2,param_3,param_1,param_4), (int)uVar2 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
    *(undefined4 *)((ulonglong)uVar2 >> 0x20) = *(undefined4 *)(extraout_r3 + 0x2b0);
  }
  return uVar1;
}
