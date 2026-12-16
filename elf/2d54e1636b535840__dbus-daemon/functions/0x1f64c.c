// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003096c、FUN_00035630、thunk_FUN_00031c7c、FUN_0002f488、FUN_0001509c，使用字符串 "Couldn\'t read from reload pipe. "，并访问全局量 DAT_000597c8，根据条件分支处理。
// 名称：FUN_0001f64c
// 地址：0x1f64c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f64c(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  char *local_20 [5];

  while (iVar2 = FUN_0003096c(local_20), iVar2 == 0) {
    FUN_00035630();
  }
  if ((0 < DAT_000597c8) && (iVar2 = thunk_FUN_00031c7c(DAT_000597c8,local_20,1), iVar2 != 1)) {
    FUN_0002f488("Couldn\'t read from reload pipe.\n");
    uVar3 = FUN_0001509c(DAT_000597d0);
    FUN_000354d8(uVar3,param_1);
    FUN_0002e754(param_1);
    FUN_0002eaa4(param_1);
    thunk_FUN_00032730(DAT_000597c8,0);
    DAT_000597c8 = 0xffffffff;
    thunk_FUN_00032730(DAT_000597cc,0);
    DAT_000597cc = 0xffffffff;
    return 1;
  }
  if (local_20[0] == (char *)0x0) {
    FUN_000309b0(local_20);
    FUN_00023f68(auStack_30);
    return 1;
  }
  cVar1 = *local_20[0];
  FUN_000309b0(local_20);
  FUN_00023f68(auStack_30);
  if (cVar1 == 'q') {
    iVar2 = FUN_0001509c(DAT_000597d0);
    if (iVar2 != 0) {
      FUN_00035620();
      return 1;
    }
  }
  else if ((cVar1 == 'r') && (iVar2 = FUN_00015884(DAT_000597d0,auStack_30), iVar2 == 0)) {
    FUN_0002f488("Unable to reload configuration: %s\n",local_2c);
    FUN_00023fb4(auStack_30);
  }
  return 1;
}
