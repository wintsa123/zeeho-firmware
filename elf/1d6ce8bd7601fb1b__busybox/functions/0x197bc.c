// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ca14，操作全局量 DAT_000d9a7c、DAT_000d9120，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000197bc
// 地址：0x197bc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000197bc(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  puVar1 = (undefined4 *)(DAT_000d9a7c + 0x24);
  if (param_1 == 0) {
    puVar1 = (undefined4 *)(DAT_000d9a7c + 0x28);
  }
  FUN_0009ca14(*puVar1,&DAT_000d9120);
  iVar2 = DAT_000d9a7c;
  uVar3 = *(uint *)(DAT_000d9a7c + 0x10);
  uVar4 = *(uint *)(DAT_000d9a7c + 4);
  *(undefined4 *)(DAT_000d9a7c + 0x14) = 0;
  uVar5 = uVar3 / uVar4;
  *(uint *)(iVar2 + 0xc) = uVar5;
  *(uint *)(iVar2 + 8) = uVar3 - uVar4 * uVar5;
  return;
}
