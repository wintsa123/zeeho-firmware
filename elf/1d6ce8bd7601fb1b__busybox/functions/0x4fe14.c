// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ce5c、thunk_FUN_0008f50c、FUN_0001e040、FUN_0009bf2c、FUN_0004fd64，操作全局量 DAT_000d9a80、DAT_000d9090，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004fe14
// 地址：0x4fe14
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004fe14(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar1 = DAT_000d9a80;
  if ((*DAT_000d9a80 == 0) || ((undefined *)param_1[4] != &DAT_000d9090)) {
    do {
      iVar4 = FUN_0009ce5c(param_1[4]);
    } while (iVar4 == 0);
  }
  else {
    iVar4 = DAT_000d9a80[2];
    if (DAT_000d9a80[0x11] == 0) {
      iVar4 = DAT_000d9a80[1];
    }
    while( true ) {
      piVar2 = DAT_000d9a80;
      if (DAT_000d9a80[0x12] != 0) {
        thunk_FUN_0008f50c(10);
        piVar2[0x12] = 0;
      }
      iVar3 = FUN_0001e040(piVar2[3],iVar4,piVar2 + 0x72,0x3ff,param_4);
      if (iVar3 == 0) {
        FUN_0009bf2c(2);
      }
      FUN_0004fd64();
      if ((iVar3 != 0) && (piVar2[0x12] == 0)) break;
      FUN_0009f062(1,&DAT_000b06c4,2);
      piVar2[0x16] = 0x82;
    }
    if (iVar3 < 0) {
      *param_1 = 0;
      param_1[1] = -1;
    }
    else {
      *param_1 = (int)piVar2 + 0x1c9;
    }
    piVar1[0x11] = 1;
  }
  return;
}
