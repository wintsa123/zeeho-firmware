// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad7834、FUN_41ad8012、operator_delete，操作全局量 DAT_41bfa920、DAT_41bfa924，根据条件分支处理，包含循环遍历。
// 名称：FUN_41ae6e28
// 地址：0x41ae6e28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ae6e28(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;

  if (DAT_41bfa920 != '\0') {
    iVar3 = 0x16;
    puVar2 = &DAT_41bfa924;
    do {
      iVar1 = FUN_41ad7834(*puVar2);
      if ((iVar1 == 0) && (pvVar4 = (void *)*puVar2, pvVar4 != (void *)0x0)) {
        FUN_41ad8012(pvVar4);
        operator_delete(pvVar4);
      }
      iVar3 = iVar3 + -1;
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    } while (iVar3 != 0);
    DAT_41bfa920 = '\0';
  }
  return;
}
