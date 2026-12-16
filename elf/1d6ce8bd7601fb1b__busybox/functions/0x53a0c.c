// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052344、FUN_00053460、FUN_000955b4，操作全局量 DAT_000d9b20、DAT_000d9b78，根据条件分支处理，包含循环遍历。
// 名称：FUN_00053a0c
// 地址：0x53a0c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_00053a0c(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;

  iVar1 = FUN_00052344();
  if (iVar1 == 0xd) {
    DAT_000d9b20 = 3;
  }
  else {
    DAT_000d9b78 = 1;
  }
  puVar2 = (undefined4 *)FUN_00053460();
  iVar3 = FUN_00052344();
  puVar4 = puVar2;
  if (iVar3 == 8) {
    puVar4 = (undefined4 *)FUN_000955b4(0xc);
    *puVar4 = 1;
    puVar5 = (undefined4 *)FUN_000955b4(8);
    puVar4[2] = puVar5;
    puVar5[1] = puVar2;
    do {
      puVar2 = (undefined4 *)FUN_000955b4(8);
      DAT_000d9b20 = 7;
      uVar6 = FUN_00053460();
      puVar2[1] = uVar6;
      *puVar5 = puVar2;
      iVar3 = FUN_00052344();
      puVar5 = puVar2;
    } while (iVar3 == 8);
    *puVar2 = 0;
  }
  DAT_000d9b78 = 1;
  puVar2 = puVar4;
  if (iVar1 == 0xd) {
    puVar2 = (undefined4 *)FUN_000955b4(8);
    *puVar2 = 0x1a;
    puVar2[1] = puVar4;
  }
  return puVar2;
}
