// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084db4、FUN_00098612、FUN_0008cc08、FUN_0009e874、FUN_00084f14，使用字符串 "TZ"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001c228
// 地址：0x1c228
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c228(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int unaff_r4;

  if (param_2 != 0) {
    unaff_r4 = FUN_00084db4("TZ");
    FUN_00098612("TZ=UTC0");
    FUN_0008cc08();
  }
  uVar1 = FUN_0009e874(param_1);
  if (param_2 != 0) {
    FUN_00084f14("TZ");
    if (unaff_r4 != 0) {
      FUN_00098612(unaff_r4 + -3);
    }
    FUN_0008cc08();
  }
  return uVar1;
}
