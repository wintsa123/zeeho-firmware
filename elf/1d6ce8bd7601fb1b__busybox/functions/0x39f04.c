// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00093588，操作全局量 DAT_000d9a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039f04
// 地址：0x39f04
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00039f04(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = DAT_000d9a80;
  uVar4 = *(uint *)(DAT_000d9a80 + -4);
  uVar3 = uVar4 + param_2;
  uVar2 = param_1 << (uVar4 & 0xff) | *(uint *)(DAT_000d9a80 + -8);
  if (0x1f < uVar3) {
    uVar3 = uVar3 - 0x20;
    uVar2 = param_1 >> (0x20 - uVar4 & 0xff);
    FUN_00093588();
  }
  *(uint *)(iVar1 + -8) = uVar2;
  *(uint *)(iVar1 + -4) = uVar3;
  return;
}
