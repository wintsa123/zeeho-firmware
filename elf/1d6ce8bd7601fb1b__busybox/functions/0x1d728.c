// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085074、FUN_0008a2ac、FUN_0009ecdc、FUN_000806e4、FUN_000971dc，操作全局量 DAT_000d9a90，根据条件分支处理。
// 名称：FUN_0001d728
// 地址：0x1d728
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001d728(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  uint local_68;

  if ((param_1 != 0) && (iVar1 = FUN_00085074(param_1,0x241,0x1b6), -1 < iVar1)) {
    iVar2 = FUN_0008a2ac(iVar1,auStack_78);
    if ((iVar2 == 0) && ((local_68 & 0xf000) == 0x8000)) {
      DAT_000d9a90 = 1;
      uVar3 = FUN_0009ecdc();
      puVar4 = (undefined1 *)FUN_000806e4(uVar3,auStack_88,0xe);
      *puVar4 = 10;
      FUN_000971dc(iVar1,auStack_88,puVar4 + (1 - (int)auStack_88));
    }
    else {
      DAT_000d9a90 = 0;
    }
    FUN_0009ea74(iVar1);
  }
  return;
}
