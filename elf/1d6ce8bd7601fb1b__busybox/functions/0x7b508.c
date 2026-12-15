// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007b4ac、FUN_0007b478，操作全局量 DAT_000d9a80，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007b508
// 地址：0x7b508
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007b508(int param_1,int param_2,int param_3,int param_4,undefined1 param_5,
                 undefined1 param_6,undefined1 param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_r2;

  uVar2 = FUN_0007b4ac(param_5,param_6,param_7);
  do {
    piVar1 = DAT_000d9a80;
    iVar4 = param_3 - param_1;
    iVar3 = *DAT_000d9a80 + DAT_000d9a80[0x3e] * param_2 + DAT_000d9a80[0x44] * param_1;
    do {
      iVar3 = FUN_0007b478(iVar3,uVar2,iVar4);
      iVar4 = extraout_r2 + -1;
      iVar3 = iVar3 + piVar1[0x44];
    } while (-1 < iVar4);
    param_2 = param_2 + 1;
  } while (-1 < param_4 - param_2);
  return;
}
