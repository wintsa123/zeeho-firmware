// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41bd15ac、DAT_41bd15b0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41b77680
// 地址：0x41b77680
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b77680(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = 0;
  do {
    if ((&DAT_41bd15ac)[iVar2 * 2] == param_1) {
      param_1 = (&DAT_41bd15b0)[iVar2 * 2];
      break;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x24);
  iVar2 = 0;
  puVar1 = &DAT_41bef364;
  do {
    if (puVar1[1] == param_1) {
      return (&DAT_41bef364)[iVar2 * 10];
    }
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 10;
  } while (iVar2 != 0x77);
  return 0x1e;
}
