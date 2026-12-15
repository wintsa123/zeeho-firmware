// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000834e8、FUN_0009e05c、FUN_0008603c、FUN_0009c61e、FUN_0009e398，操作全局量 DAT_000d9c74、DAT_000d9d6c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00083840
// 地址：0x83840
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00083840(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if ((param_1 == (int *)0x0) || ((*param_1 != 0xfeed && (*param_1 != 0xf00d)))) {
    puVar1 = (undefined4 *)FUN_000834e8();
    *puVar1 = 0x16;
    return 0xffffffff;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_0009e05c(&DAT_000d9c74);
  puVar1 = DAT_000d9d6c;
  DAT_000d9d68 = DAT_000d9d68 + -1;
  if (DAT_000d9d68 < 1) {
    DAT_000d9d64 = 0;
    DAT_000d9d68 = 0;
    DAT_000d9d6c = (undefined4 *)0x0;
    DAT_000d9d70 = 0;
    while (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)puVar1[2];
      if (*(int *)(puVar1[1] + 0x1c) != 0) {
        FUN_0008603c();
      }
      FUN_0008603c(puVar1[1]);
      FUN_0008603c(*puVar1);
      FUN_0008603c(puVar1);
      puVar1 = puVar2;
    }
    FUN_0008603c(param_1);
    if (DAT_000d9d48 != 0) {
      FUN_0009c61e();
    }
    DAT_000d9d48 = 0;
    FUN_0009e398(&DAT_000d9c74);
  }
  else {
    FUN_0009e398(&DAT_000d9c74);
    FUN_0008603c(param_1);
  }
  return 0;
}
