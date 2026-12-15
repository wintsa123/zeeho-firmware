// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_00097514、FUN_0008b864，使用字符串 "auto"，并访问全局量 DAT_000a750b，根据条件分支处理。
// 名称：FUN_0002b71c
// 地址：0x2b71c
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0002b71c(undefined4 param_1,undefined4 param_2,char *param_3,undefined1 *param_4,int param_5
                )

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;

  iVar1 = FUN_000976be(0x1c);
  uVar2 = FUN_00097514(param_1);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  uVar2 = FUN_00097514(param_2);
  *(undefined4 *)(iVar1 + 8) = uVar2;
  iVar3 = FUN_0008b864(param_3,0x2c);
  if (iVar3 != 0) {
    param_3 = "auto";
  }
  uVar2 = FUN_00097514(param_3);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  puVar4 = &DAT_000a750b;
  if (param_4 != (undefined1 *)0x0) {
    puVar4 = param_4;
  }
  uVar2 = FUN_00097514(puVar4);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  iVar3 = _DAT_000d9264;
  if (param_5 < 0) {
    param_5 = 1;
  }
  *(int *)(iVar1 + 0x14) = param_5;
  if (iVar3 == 0) {
    _DAT_000d9264 = iVar1;
  }
  else {
    *DAT_000d9268 = iVar1;
  }
  DAT_000d9268 = (int *)iVar1;
  return iVar1;
}
