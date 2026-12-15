// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42029fac、FUN_42029fb4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202a2d0
// 地址：0x4202a2d0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202a2d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  code *pcVar2;

  if ((*(int *)(*(int *)(param_1 + 4) + 0x18) == 0) ||
     ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0)) {
    return 0;
  }
  FUN_42029fac();
  pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x18);
  uVar1 = (*pcVar2)(param_1,param_2,extraout_r2,pcVar2,param_4);
  FUN_42029fb4(param_1);
  return uVar1;
}
