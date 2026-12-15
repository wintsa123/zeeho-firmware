// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a6064，操作全局量 LAB_000a60da，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a60b4
// 地址：0xa60b4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 FUN_000a60b4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;

  puVar4 = *(undefined8 **)(param_1 + 8);
  if (*(uint *)(param_1 + 0xc) < 8) {
    iVar1 = FUN_000a6064();
    uVar3 = 0;
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_000a60da;
    iVar1 = *(int *)(param_1 + 0x10);
    uVar5 = *puVar4;
  }
  else {
    *(undefined8 **)(param_1 + 8) = puVar4 + 1;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) - 8;
    iVar1 = *(int *)(param_1 + 0x10);
    uVar5 = *puVar4;
  }
  if (iVar1 == 0) {
    return uVar5;
  }
  uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
  uVar2 = (uint)uVar5;
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
LAB_000a60da:
  return CONCAT44(uVar2,uVar3);
}
