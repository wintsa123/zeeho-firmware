// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Angle_Diff、FUN_0001f248、FUN_0001f4e4，根据条件分支处理。
// 名称：FUN_0001f6f8
// 地址：0x1f6f8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0001f6f8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FT_Angle_Diff(*param_1,param_1[1]);
  if (iVar1 != 0) {
    iVar2 = FUN_0001f248(param_1,-(iVar1 >> 0x1f),param_2);
    if (iVar2 == 0) {
      FUN_0001f4e4(param_1,(iVar1 >> 0x1f) + 1,param_2);
      return;
    }
  }
  return;
}
