// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c724，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00069b50
// 地址：0x69b50
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00069b50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;

  if (*(int *)(param_1 + 0x432c) == 0) {
    return 0;
  }
  if (0 < *(short *)(param_1 + 0x4332)) {
    sVar1 = *(short *)(param_1 + 0x4320);
    if (*(short *)(param_1 + 0x4322) <= sVar1) {
      return 10;
    }
    sVar1 = FUN_0007c724((short)(*(short *)(param_1 + 0x3724) - sVar1) * 9,
                         (int)*(short *)(param_1 + 0x4324),(short *)(param_1 + 0x4324),sVar1,param_4
                        );
    if (0 < (short)(9 - sVar1)) {
      return (int)(short)(9 - sVar1);
    }
  }
  return 1;
}
