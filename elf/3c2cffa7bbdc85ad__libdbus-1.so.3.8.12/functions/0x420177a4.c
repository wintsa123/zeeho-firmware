// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d4dc、FUN_4202d858、FUN_4201693c、FUN_4202d520，使用字符串 "server"，并访问全局量 DAT_42048d40，根据条件分支处理。
// 名称：FUN_420177a4
// 地址：0x420177a4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_420177a4(undefined4 param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = FUN_4202d4dc(&local_28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_4202d858(param_1,0,&local_28);
  if ((iVar1 == 0) || (iVar1 = FUN_4201693c(0x94), iVar1 == 0)) {
    FUN_4202d520(&local_28);
    return 0;
  }
  *(char **)(iVar1 + 4) = "server";
  *(undefined **)(iVar1 + 0x28) = &DAT_42048d40;
  *(undefined4 *)(iVar1 + 0x84) = local_28;
  *(undefined4 *)(iVar1 + 0x88) = uStack_24;
  *(undefined4 *)(iVar1 + 0x8c) = uStack_20;
  *(undefined4 *)(iVar1 + 0x90) = uStack_1c;
  *(undefined4 *)(iVar1 + 0x7c) = 0;
  *(undefined4 *)(iVar1 + 0x80) = 6;
  return iVar1;
}
