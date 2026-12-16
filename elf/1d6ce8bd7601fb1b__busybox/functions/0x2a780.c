// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025fdc、FUN_00025fc0、FUN_0002a478，操作全局量 DAT_000d9a80，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a780
// 地址：0x2a780
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0002a780(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar1 = DAT_000d9a80;
  uVar6 = *(undefined4 *)(DAT_000d9a80 + -0x58);
  uVar7 = *(undefined4 *)(DAT_000d9a80 + -0x54);
  iVar2 = FUN_00025fdc(0x10700);
  uVar3 = FUN_00025fc0(0x200);
  *(undefined4 *)(iVar1 + -0x54) = uVar3;
  uVar3 = FUN_00025fc0(0x200);
  *(undefined4 *)(iVar1 + -0x58) = uVar3;
  FUN_0002a478();
  iVar4 = FUN_00025fdc(0x10200);
  iVar5 = *(int *)(iVar1 + -0x54);
  *(undefined4 *)(iVar4 + 8) = param_1;
  *(int *)(iVar4 + 0x10) = iVar2;
  *(int *)(iVar5 + 0x10) = iVar4;
  iVar4 = *(int *)(iVar1 + -0x58);
  uVar3 = *(undefined4 *)(*(int *)(iVar1 + -0x5c) + 4);
  *(undefined4 *)(iVar2 + 0xc) = uVar3;
  *(undefined4 *)(iVar4 + 0x10) = uVar3;
  *(undefined4 *)(iVar1 + -0x58) = uVar6;
  *(undefined4 *)(iVar1 + -0x54) = uVar7;
  return iVar2;
}
