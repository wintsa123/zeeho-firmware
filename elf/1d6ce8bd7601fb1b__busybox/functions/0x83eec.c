// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008502c、FUN_0009e05c、FUN_0009e398，使用字符串 "xdrs != NULL"，并访问全局量 DAT_000d9c14，根据条件分支处理。
// 名称：FUN_00083eec
// 地址：0x83eec
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00083eec(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    FUN_0008502c("xdrs != NULL","auth_none.c",0x73,"authnone_marshal");
  }
  FUN_0009e05c(&DAT_000d9c14);
  if (DAT_000d9d74 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_2 + 4) + 0xc))
                      (param_2,DAT_000d9d74 + 0x28,*(undefined4 *)(DAT_000d9d74 + 0x3c));
  }
  FUN_0009e398(&DAT_000d9c14);
  return uVar1;
}
