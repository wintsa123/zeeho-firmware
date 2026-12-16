// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a30c、FUN_000850cc，操作全局量 LAB_0008a2f2，根据条件分支处理。
// 名称：FUN_000989f4
// 地址：0x989f4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000989f4(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;

  puVar1 = (undefined4 *)(undefined1 *)0x0;
  if (param_2 == (undefined4 *)0x0) {
LAB_0008a2f2:
    FUN_0008a30c(0xffffff9c,param_1,puVar1,0);
  }
  else {
    if ((uint)param_2[1] < 1000000) {
      local_20 = *param_2;
      local_1c = param_2[1] * 1000;
      if ((uint)param_2[3] < 1000000) {
        local_18 = param_2[2];
        local_14 = param_2[3] * 1000;
        puVar1 = &local_20;
        goto LAB_0008a2f2;
      }
    }
    FUN_000850cc(0xffffffea,param_1);
  }
  return;
}
