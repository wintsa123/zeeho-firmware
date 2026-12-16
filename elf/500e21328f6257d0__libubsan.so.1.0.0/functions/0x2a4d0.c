// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022d48、FUN_000205c4，操作全局量 DAT_004c3124、DAT_004c3120，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a4d0
// 地址：0x2a4d0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002a4d0(void)

{
  undefined1 *puVar1;
  undefined1 *extraout_r3;
  undefined4 *puVar2;
  bool bVar3;

  if (DAT_004c3124 != (code *)0x0) {
    (*DAT_004c3124)();
  }
  puVar2 = &DAT_004c3120;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)();
    }
    bVar3 = puVar2 != &DAT_004c3110;
    puVar2 = puVar2 + -1;
  } while (bVar3);
  puVar1 = &DAT_000c2aa8;
  if (DAT_000c2b44 != '\0') {
    FUN_00022d48();
    puVar1 = extraout_r3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000205c4(*(undefined4 *)(puVar1 + 0x98));
}
