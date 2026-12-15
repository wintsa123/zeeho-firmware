// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e61a、FUN_0008c138、FUN_00086808、FUN_0008c208，操作全局量 DAT_000d9200、DAT_000d9e08，根据条件分支处理。
// 名称：FUN_00086a58
// 地址：0x86a58
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00086a58(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;

  iVar1 = (DAT_000d9200 >> (param_1 & 7)) << 0x1f;
  if ((iVar1 < 0) && ((param_1 & 0xfffffc00) == 0)) {
    local_1c = param_2;
    uStack_18 = param_3;
    FUN_0009e61a(1,&local_1c,param_1 & 7,iVar1,param_1);
    FUN_0008c138(&DAT_000d9e08);
    FUN_00086808(param_1,param_2,param_3);
    FUN_0008c208(&DAT_000d9e08);
    FUN_0009e61a(local_1c,0);
  }
  return;
}
