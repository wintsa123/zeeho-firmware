// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00071328、FUN_00080d04、FUN_000902a6、FUN_000901c4、FUN_00080cf0，操作全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000731a8
// 地址：0x731a8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000731a8(void)

{
  short sVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 in_r3;

  FUN_00071328();
  puVar2 = DAT_000d9a80;
  uVar4 = FUN_00080d04(*(undefined2 *)(DAT_000d9a80[10] + 4),1,0,DAT_000d9a80[10],in_r3);
  *puVar2 = uVar4;
  FUN_000902a6();
  FUN_000901c4(puVar2[10] + 4,0);
  FUN_00080cf0(uVar4,(undefined4 *)puVar2[10] + 1,*(undefined4 *)puVar2[10]);
  FUN_00080cdc(uVar4,1);
  FUN_0009902c(uVar4,puVar2[10] + 4);
  sVar1 = *(short *)(puVar2[10] + 4);
  if ((sVar1 == 10) || (sVar1 == 2)) {
    uVar3 = *(undefined2 *)(puVar2[10] + 6);
  }
  else {
    uVar3 = 0xffff;
  }
  FUN_00099510(uVar3);
  return;
}
