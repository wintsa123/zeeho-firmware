// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098c02、FUN_0008bedc、FUN_0009d462，操作全局量 LAB_000ac7e8_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e824
// 地址：0x1e824
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0001e824(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_198 [130];
  undefined1 auStack_116 [262];

  iVar5 = 3;
  FUN_00098c02(auStack_198);
  iVar4 = 0;
  puVar3 = auStack_116;
  do {
    iVar1 = FUN_0008bedc(puVar3,&LAB_000ac7e8_1);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = FUN_0009d462();
    }
    iVar5 = iVar5 + -1;
    puVar3 = (undefined1 *)0x0;
    iVar4 = iVar2 + iVar4 * 0x100;
  } while (iVar5 != 0);
  return iVar4;
}
