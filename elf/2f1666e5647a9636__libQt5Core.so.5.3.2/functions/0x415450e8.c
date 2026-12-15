// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a236、FUN_415492fe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415450e8
// 地址：0x415450e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415450e8(int *param_1,int param_2)

{
  if (param_2 << 0x18 < 0) {
    FUN_4154a236(*(undefined4 *)(*param_1 + 0xc));
  }
  if (param_2 << 0x19 < 0) {
    FUN_4154a236(*(undefined4 *)(*param_1 + 8));
  }
  if (param_2 << 0x1a < 0) {
    FUN_4154a236(*(undefined4 *)(*param_1 + 4));
  }
  if (param_2 << 0x1b < 0) {
    FUN_4154a236(*(undefined4 *)*param_1);
  }
  if (*param_1 != 0) {
    FUN_415492fe();
    *param_1 = 0;
  }
  return;
}
