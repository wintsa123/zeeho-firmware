// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0009c2be、FUN_000977ac、FUN_00091b56、FUN_0002c4f8，使用字符串 "Radlv"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0002c59c
// 地址：0x2c59c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002c59c(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_80 [16];
  uint local_70;

  FUN_000911d4(param_2,"Radlv");
  piVar2 = (int *)(param_2 + DAT_000d91f4 * 4);
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
    piVar2 = piVar2 + -1;
    *piVar2 = (int)&LAB_000ac7e8_1;
  }
  do {
    iVar3 = *piVar2;
    iVar1 = FUN_0009c2be(iVar3,auStack_80);
    if (iVar1 == -1) {
      FUN_000977ac("stat %s",iVar3);
    }
    else if (((local_70 & 0xf000) == 0x4000) && ((DAT_000d9a98 & 4) == 0)) {
      FUN_00091b56(iVar3,FUN_0002c62c + 1);
    }
    else {
      FUN_0002c4f8(iVar3);
    }
    piVar2 = piVar2 + 1;
  } while (*piVar2 != 0);
  return;
}
