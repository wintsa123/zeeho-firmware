// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014b74、FUN_000145d8、CONCAT24，操作全局量 LAB_00014bf8、DAT_000e2278，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014be8
// 地址：0x14be8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00014be8(void)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;

  uVar4 = FUN_00014b74();
LAB_00014bf8:
  do {
    uVar4 = FUN_000145d8((int)uVar4,(int)(uVar4 >> 0x20));
    while (puVar3 = DAT_000e2278, (undefined4 **)DAT_000e2278 != &DAT_000e2278) {
      while( true ) {
        uVar1 = *(ushort *)(puVar3 + 4);
        DAT_000e2278 = (undefined4 *)*puVar3;
        uVar2 = *(undefined2 *)((int)puVar3 + 0x12);
        uVar4 = (ulonglong)CONCAT24(uVar2,DAT_000e2278);
        DAT_000e2278[1] = &DAT_000e2278;
        *puVar3 = 0;
        puVar3[1] = 0;
        *(undefined2 *)((int)puVar3 + 0x12) = 0;
        if (-1 < (int)((uint)uVar1 << 0x16)) break;
        *(ushort *)(puVar3 + 4) = uVar1 & 0xfdff;
        uVar4 = (*(code *)puVar3[5])(puVar3[2],uVar2,puVar3[6]);
        puVar3 = DAT_000e2278;
        if ((undefined4 **)DAT_000e2278 == &DAT_000e2278) goto LAB_00014bf8;
      }
    }
  } while( true );
}
