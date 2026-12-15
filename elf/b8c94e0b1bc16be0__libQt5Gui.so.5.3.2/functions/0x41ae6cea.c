// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_41ad7e00，操作全局量 DAT_41bfa920、DAT_41bfa924，根据条件分支处理，包含循环遍历。
// 名称：FUN_41ae6cea
// 地址：0x41ae6cea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ae6cea(void)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  if (DAT_41bfa920 == '\0') {
    iVar2 = 0;
    puVar4 = &DAT_41bfa924;
    do {
      pvVar1 = operator_new(0x2c);
      iVar3 = iVar2 + 1;
      FUN_41ad7e00(pvVar1,iVar2);
      *puVar4 = pvVar1;
      iVar2 = iVar3;
      puVar4 = puVar4 + 1;
    } while (iVar3 != 0x16);
    DAT_41bfa920 = '\x01';
  }
  return;
}
