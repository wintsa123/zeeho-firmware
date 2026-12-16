// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e61a、FUN_0008c138、FUN_0008ba80、FUN_0009d99a、FUN_000867d8，操作全局量 DAT_000d9e08、DAT_000da658，根据条件分支处理。
// 名称：FUN_000869d8
// 地址：0x869d8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000869d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_1c;

  local_1c = param_2;
  FUN_0009e61a(1,&local_1c,param_3,param_4,param_1);
  FUN_0008c138(&DAT_000d9e08);
  if (param_1 == 0) {
    DAT_000da658 = 0;
  }
  else {
    iVar1 = FUN_0008ba80(param_1,0x1f);
    FUN_0009d99a(&DAT_000da658,param_1,iVar1);
    (&DAT_000da658)[iVar1] = 0;
  }
  DAT_000d91f8 = param_3;
  DAT_000d9e0c = param_2;
  if ((param_2 << 0x1c < 0) && (DAT_000d91fc < 0)) {
    FUN_000867d8();
  }
  FUN_0008c208(&DAT_000d9e08);
  FUN_0009e61a(local_1c,0);
  return;
}
